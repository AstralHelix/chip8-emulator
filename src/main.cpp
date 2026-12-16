#include "chip8.h"
#include <iostream>
int main(){

Chip8 test;

if (!test.loadProgram("roms/ibm-logo.ch8")) {
    std::cerr << "Failed to load program\n";
    return 1;
}

std::cout << "Loaded OK\n";
return 0;
}