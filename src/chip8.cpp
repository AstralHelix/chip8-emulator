#include "chip8.h"
#include <fstream>
#include <string>
#include <cstdint>
#include <iostream>
#include <iomanip>

bool Chip8::loadProgram(const std::string& path)
{
std::ifstream file(path, std::ios::binary | std::ios::ate);
if(!file) return false;

std::streamsize size = file.tellg();
file.seekg(0, std::ios::beg);

 if (size > MEMORY_SIZE - PROGRAM_START || size <= 0 ) return false;

 if(!file.read(reinterpret_cast<char*>(&ram[PROGRAM_START]), size)) return false;
 
 return true;
}

void Chip8::cycle()
{
uint16_t opcode = fetch();
uint8_t f_nibble = (opcode & 0xF000) >> 12;
uint8_t x = (opcode & 0x0F00) >> 8;
uint8_t y = (opcode & 0x00F0) >> 4;
uint8_t n = (opcode & 0x000F);
uint8_t nn = (opcode & 0x00FF);
uint16_t nnn = (opcode & 0x0FFF);
switch(f_nibble)
{
    case 0x1:
        pc = nnn;
        break;
    case 0x6:
        v[x] = nn;
        break;
    case 0x7:
        v[x] += nn;
        break;
    case 0xA:
        i = nnn;
        break;
    default:
        std::cout << "default case for opcode: " << std::hex << std::uppercase << std::setw(4) << std::setfill('0')  << opcode << std::dec << std::endl;
        break;
}
}
uint16_t Chip8::fetch()
{
uint16_t opcode = (ram[pc] << 8) | ram[pc + 1];
pc += 2;

return opcode;

}
