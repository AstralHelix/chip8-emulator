#include "chip8.h"
#include <fstream>
#include <string>

bool Chip8::loadProgram(const std::string& path)
{
std::ifstream file(path, std::ios::binary | std::ios::ate);
if(!file) return false;

std::streamsize size = file.tellg();
file.seekg(0, std::ios::beg);

 if (size > 4096 - 0x200 || size <= 0 ) return false;

 if(!file.read(reinterpret_cast<char*>(&ram[0x200]), size)) return false;
 
 return true;
}