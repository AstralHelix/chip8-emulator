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
test.cycle();
test.cycle();
std::cout << "test i: " << std::hex << std::uppercase << std::setw(4) << std::setfill('0')  << test.i << std::dec << std::endl;
std::cout << "test pc: " << std::hex << std::uppercase << std::setw(4) << std::setfill('0')  << test.pc << std::dec << std::endl;

return 0;
}