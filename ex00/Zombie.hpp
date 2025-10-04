#ifndef ZOMBIE_HPP
#define ZOMBIE_HPP

#include <string>

class Zombie {
private:
    std::string _name; // name zombie

public:
    Zombie(const std::string& name); // constructeur  
    ~Zombie(); // destructeur  
    void announce() const; // crie
};

Zombie* newZombie(const std::string& name);
void randomChump(const std::string& name);

#endif // ZOMBIE_HPP
