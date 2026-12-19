    #pragma once

    #include <cstdint>
    #include <string>

    class Chip8{
    public:
        static constexpr uint16_t MEMORY_SIZE = 4096;
        
        static constexpr uint8_t DISPLAY_WIDTH = 64;
        static constexpr uint8_t DISPLAY_HEIGHT = 32;

        static constexpr uint16_t DISPLAY_SIZE = DISPLAY_WIDTH * DISPLAY_HEIGHT;
        
        
        static constexpr uint16_t PROGRAM_START = 0x200;
        static constexpr uint8_t REGISTER_COUNT = 16;
        static constexpr uint8_t STACK_COUNT = 16;
        static constexpr uint8_t KEYPAD_SIZE = 16;
        
        uint8_t ram[MEMORY_SIZE] = {}; 
        uint16_t i = 0;
        uint16_t pc = PROGRAM_START;
        uint8_t v[REGISTER_COUNT]= {};
        uint16_t stack[STACK_COUNT] = {};
        uint8_t sp = 0;
        uint8_t delay_timer = 0;
        uint8_t sound_timer = 0;
        uint8_t display[DISPLAY_SIZE] = {};
        uint8_t keypad[KEYPAD_SIZE] = {};
        
        bool loadProgram(const std::string& path);
        
        void cycle();
    private:    
        uint16_t fetch();
    };
