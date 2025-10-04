#include "Harl.hpp"
#include <iostream>

void Harl::debug()   { std::cout << "[ DEBUG ] Put some sauce on the fries!\n"; }
void Harl::info()    { std::cout << "[ INFO ] Run before I catch you!\n"; }
void Harl::warning() { std::cout << "[ WARNING ] I have an insane project, Niel will fund me!\n"; }
void Harl::error()   { std::cout << "[ ERROR ] I need to speak to the president!\n"; }

void Harl::complain(std::string level) {
    std::string levels[] = {"DEBUG", "INFO", "WARNING", "ERROR"};
    void (Harl::*funcs[])() = {&Harl::debug, &Harl::info, &Harl::warning, &Harl::error};

    for (int i = 0; i < 4; i++)
        if (level == levels[i])
            return (this->*funcs[i])();
    
    std::cout << "[ Probably complaining about insignificant problems ]\n";
}

