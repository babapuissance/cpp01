#include "Zombie.hpp"
#include <iostream>

int main() {
    int hordeSize = 5;
    
    std::cout << "=== Creating a horde of " << hordeSize << " zombies ===" << std::endl;
    Zombie* horde = zombieHorde(hordeSize, "Boomer");
    
    std::cout << "\n=== Announcing all zombies ===" << std::endl;
    for (int i = 0; i < hordeSize; i++) {
        std::cout << "Zombie " << i << ": ";
        horde[i].announce();
    }
    
    std::cout << "\n=== Destroying the horde ===" << std::endl;
    delete[] horde;
    
    return 0;
}

