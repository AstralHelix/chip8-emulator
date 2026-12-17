#include "chip8.h"
#include <iostream>
#include <cstdint>
#include <iomanip>


int main(){

Chip8 test;

if (!test.loadProgram("roms/ibm-logo.ch8")) {
    std::cerr << "Failed to load program\n";
    return 1;
}
uint16_t test_hex = (test.ram[0x202] << 8) | test.ram[0x203];
std::cout << std::setw(4) << std::setfill('0') << std::uppercase << std::hex << test_hex << std::endl; 
return 0;
}