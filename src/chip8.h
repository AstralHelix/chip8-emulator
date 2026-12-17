#pragma once

#include <cstdint>
#include <string>

class Chip8{
public:
    uint8_t ram[4096] = {}; 
    uint16_t i = 0;
    uint16_t pc = 0x200;
    uint8_t v[16]= {};
    uint16_t stack[16] = {};
    uint8_t sp = 0;
    uint8_t delay_timer = 0;
    uint8_t sound_timer = 0;
    uint8_t display[64 * 32] = {};
    uint8_t keypad[16] = {};
    
    bool loadProgram(const std::string& path);
    
    void cycle();
private:    
    uint16_t fetch();
};
