# 📚 CPP Module 01 | 42 School

**Memory allocation, pointers, references and advanced management in C++98**  
A 6-exercise module to master dynamic memory and references in C++

![C++](https://img.shields.io/badge/C++-98-blue?logo=cplusplus)
![42 School](https://img.shields.io/badge/42-School-000000?logo=42)
![Status](https://img.shields.io/badge/status-completed-success)
![License](https://img.shields.io/badge/license-MIT-green)
![Made with ❤️](https://img.shields.io/badge/made%20with-%E2%9D%A4%EF%B8%8F-red)

---

## 🎯 Module Objective

Master dynamic memory allocation, pointers, references and pointers to member functions in C++98

[🚀 Quick Start](#-installation--usage) • [📖 Exercises](#-table-of-contents) • [🎓 Key Concepts](#-key-concepts)

---

## 📊 Project Overview

| Metric | Value |
|--------|-------|
| 📁 Exercises | 6 (Ex00 to Ex05) |
| 📝 Source Files | 20+ C++ files |
| 🏗️ Classes | 6 (Zombie, Weapon, HumanA/B, Harl) |
| ⚡ Lines of Code | ~600 LOC |
| 🎯 Compliance | 100% C++98 |

---

## 📂 Table of Contents

| Exercise | Description | Key Concepts | Difficulty |
|----------|-------------|--------------|------------|
| **Ex00** — BraiiiiiiinnnzzzZ | Stack vs heap allocation | `new`, `delete`, destructors | ⭐ |
| **Ex01** — Moar brainz! | Array allocation | `new[]`, `delete[]` | ⭐ |
| **Ex02** — HI THIS IS BRAIN | Pointers and references | `*`, `&`, memory addresses | ⭐⭐ |
| **Ex03** — Unnecessary violence | References vs pointers | Classes, `&` vs `*` | ⭐⭐ |
| **Ex04** — Sed is for losers | File manipulation | `ifstream`, `ofstream`, `find()` | ⭐⭐⭐ |
| **Ex05** — Harl | Pointers to member functions | `void (Class::*func)()` | ⭐⭐⭐ |

---

## 🚀 Installation & Usage

### 📋 Prerequisites

- **C++98 Compiler** : `g++` or `clang++`
- **Make** : Build system
- **Terminal** : Command line interface

### ⚡ Quick Compilation

```bash
# Clone the repository
git clone https://github.com/nassimfx/CPP-Module-01.git
cd CPP-Module-01

# Compile all exercises
for dir in ex0{0..5}; do
    echo "🔨 Compiling $dir..."
    (cd $dir && make)
done
```

### 🎮 Quick Test

```bash
# Test Ex00 - Zombies
cd ex00 && ./zombie

# Test Ex01 - Zombie Horde
cd ex01 && ./zombie_horde

# Test Ex02 - Brain
cd ex02 && ./brain

# Test Ex03 - Violence
cd ex03 && ./violence

# Test Ex04 - Sed
cd ex04 && ./sed_is_for_losers test.txt "old" "new"

# Test Ex05 - Harl
cd ex05 && ./harl
```

---

## 🧟 Ex00 — BraiiiiiiinnnzzzZ

**🎯 Objective** : Understand memory allocation on **stack** vs **heap**

### 💡 Concept

Choose between **automatic** (stack) and **dynamic** (heap) allocation based on required lifecycle.

```cpp
// HEAP: survives outside scope
Zombie* newZombie(std::string name) {
    return new Zombie(name);  // ⚠️ Requires delete
}

// STACK: automatically destroyed
void randomChump(std::string name) {
    Zombie zombie(name);      // ✅ Auto destruction
    zombie.announce();
}
```

### 🚀 Usage

```bash
cd ex00
make
./zombie

# Output:
# HeapZombie: BraiiiiiiinnnzzzZ...
# Zombie HeapZombie destroyed
# StackZombie: BraiiiiiiinnnzzzZ...
# Zombie StackZombie destroyed
```

### 🧠 Concepts Learned

✅ Dynamic allocation with `new`  
✅ Memory release with `delete`  
✅ Destructors for automatic cleanup  
✅ Stack vs Heap: when to use what?

---

## 🧟‍♂️ Ex01 — Moar brainz!

**🎯 Objective** : Dynamically allocate an **array of objects**

### 💡 Concept

Create multiple objects in **a single allocation** with `new[]`.

```cpp
Zombie* zombieHorde(int N, std::string name) {
    Zombie* horde = new Zombie[N];  // Array allocation
    for (int i = 0; i < N; i++)
        horde[i].setName(name);
    return horde;
}

// In main:
delete[] horde;  // ⚠️ delete[] for arrays!
```

### 🚀 Usage

```bash
cd ex01
make
./zombie_horde

# Output:
# Zombie 0: Boomer: BraiiiiiiinnnzzzZ...
# Zombie 1: Boomer: BraiiiiiiinnnzzzZ...
# ...
# Zombie Boomer destroyed (×5)
```

### 🧠 Concepts Learned

✅ Array allocation with `new[]`  
✅ Release with `delete[]` (important!)  
✅ Default constructor required  
✅ Post-allocation initialization

---

## 🧠 Ex02 — HI THIS IS BRAIN

**🎯 Objective** : Demystify **references** in C++

### 💡 Concept

References are **aliases**: same address, different syntax.

```cpp
std::string str = "HI THIS IS BRAIN";
std::string* stringPTR = &str;  // Pointer
std::string& stringREF = str;   // Reference

// All 3 have the SAME memory address!
std::cout << &str << std::endl;        // 0x7fff5fbff710
std::cout << stringPTR << std::endl;   // 0x7fff5fbff710
std::cout << &stringREF << std::endl;  // 0x7fff5fbff710
```

### 🚀 Usage

```bash
cd ex02
make
./brain
```

### 🧠 Concepts Learned

✅ Pointers: `*ptr`, `&variable`  
✅ References: `&ref` (permanent alias)  
✅ Syntactic differences  
✅ Memory address manipulation

---

## ⚔️ Ex03 — Unnecessary violence

**🎯 Objective** : Understand **when to use reference vs pointer**

### 💡 Concept

| Type | Usage | Example |
|------|-------|---------|
| **Reference `&`** | Always valid | `HumanA` (always armed) |
| **Pointer `*`** | Can be NULL | `HumanB` (sometimes armed) |

```cpp
class HumanA {
    Weapon& _weapon;  // ✅ Always initialized
public:
    HumanA(std::string name, Weapon& weapon) : _weapon(weapon) {}
};

class HumanB {
    Weapon* _weapon;  // ⚠️ Can be NULL
public:
    HumanB(std::string name) : _weapon(NULL) {}
    void setWeapon(Weapon& weapon) { _weapon = &weapon; }
};
```

### 🚀 Usage

```bash
cd ex03
make
./violence

# Output:
# Bob attacks with their crude spiked club
# Bob attacks with their some other type of club
# Jim attacks with their crude spiked club
```

### 🧠 Concepts Learned

✅ Mandatory references in constructors  
✅ Pointers for optional values  
✅ Design patterns: choosing the right type  
✅ `const` references for performance

---

## 📝 Ex04 — Sed is for losers

**🎯 Objective** : Manipulate **files** and **search/replace** without `replace()`

### 💡 Concept

Create a C++ `sed`: open a file, replace all occurrences, write to `.replace`.

```cpp
std::ifstream in(filename);              // Read
std::ofstream out(filename + ".replace"); // Write

std::string content((std::istreambuf_iterator<char>(in)),
                     std::istreambuf_iterator<char>());

out << replace_all(content, s1, s2);
```

### 🚀 Usage

```bash
cd ex04
make
./sed_is_for_losers file.txt "Hello" "Bonjour"

# Creates file.txt.replace with all "Hello" → "Bonjour"
```

### 🧠 Concepts Learned

✅ `ifstream` / `ofstream` for files  
✅ `find()` to search in strings  
✅ Replacement algorithms  
✅ Robust error handling

---

## 🗣️ Ex05 — Harl

**🎯 Objective** : Use **pointers to member functions**

### 💡 Concept

Avoid cascading `if/else` with an **array of function pointers**.

```cpp
void Harl::complain(std::string level) {
    // Array of pointers to member functions
    void (Harl::*funcs[])() = {
        &Harl::debug,
        &Harl::info,
        &Harl::warning,
        &Harl::error
    };
    
    std::string levels[] = {"DEBUG", "INFO", "WARNING", "ERROR"};
    
    for (int i = 0; i < 4; i++)
        if (level == levels[i])
            return (this->*funcs[i])();  // Call via pointer
}
```

### 🚀 Usage

```bash
cd ex05
make
./harl

# Output:
# [ DEBUG ] Put some sauce on the fries!
# [ INFO ] Run before I catch you!
# [ WARNING ] I have an insane project, Niel will fund me!
# [ ERROR ] I need to speak to the president!
```

### 🧠 Concepts Learned

✅ Pointers to member functions  
✅ Syntax: `void (Class::*func)()`  
✅ Call: `(this->*func)()`  
✅ Elegant architecture without `if/else`

---

## ⚙️ Technical Stack

| Component | Version | Description |
|-----------|---------|-------------|
| **Language** | C++98 | ISO/IEC 14882:1998 Standard |
| **Compiler** | c++ | Flags: `-Wall -Wextra -Werror -std=c++98` |
| **Build System** | Make | Rules: `all`, `clean`, `fclean`, `re` |
| **Architecture** | OOP | Classes, encapsulation, references |

---

## 📁 File Organization

```
CPP-Module-01/
├── ex00/
│   ├── Zombie.hpp/cpp
│   ├── newZombie.cpp
│   ├── randomChump.cpp
│   ├── main.cpp
│   └── Makefile
├── ex01/
│   ├── Zombie.hpp/cpp
│   ├── zombieHorde.cpp
│   ├── main.cpp
│   └── Makefile
├── ex02/
│   ├── main.cpp
│   └── Makefile
├── ex03/
│   ├── Weapon.hpp/cpp
│   ├── HumanA.hpp/cpp
│   ├── HumanB.hpp/cpp
│   ├── main.cpp
│   └── Makefile
├── ex04/
│   ├── main.cpp
│   └── Makefile
├── ex05/
│   ├── Harl.hpp/cpp
│   ├── main.cpp
│   └── Makefile
└── README.md
```

---

## 🎯 Key Concepts

### 🧠 Skills Acquired

| Concept | Description | Exercise |
|---------|-------------|----------|
| 💾 **new / delete** | Dynamic allocation | Ex00, Ex01 |
| 📦 **new[] / delete[]** | Dynamic arrays | Ex01 |
| 🔗 **References** | Variable aliases | Ex02, Ex03 |
| 👉 **Pointers** | Memory addresses | Ex02, Ex03 |
| 📂 **Files** | `ifstream`, `ofstream` | Ex04 |
| 🎯 **Function Pointers** | `(Class::*func)()` | Ex05 |

### 🚀 Learning Progression

1. **Ex00-01** : Basics - Memory allocation, stack vs heap
2. **Ex02-03** : Intermediate - References vs pointers
3. **Ex04-05** : Advanced - Files, pointers to functions

---

## ✅ Quality Standards Respected

🚫 **No** `using namespace std;`  
🔒 **Include guards** on all headers  
📝 **Separation** declaration (.hpp) / implementation (.cpp)  
⚡ **Memory management** : no leaks (valgrind clean)  
🧹 **Clean code** : explicit names, relevant comments  

---

## 🎓 42 Compliance

✅ C++98 standard strictly followed  
✅ Compilation flags: `-Wall -Wextra -Werror`  
✅ Compliant file structure  
✅ Memory management without leaks  
✅ Makefile with mandatory rules  

---

## 📖 Useful Resources

- [C++98 Reference](https://cplusplus.com/reference/) - Official documentation
- [Memory Management](https://www.learncpp.com/cpp-tutorial/dynamic-memory-allocation-with-new-and-delete/) - Dynamic allocation
- [References vs Pointers](https://www.geeksforgeeks.org/pointers-vs-references-cpp/) - Differences
- [File Streams](https://cplusplus.com/doc/tutorial/files/) - File manipulation

---

**Developed with ❤️ as part of the 42 School curriculum - C++ Module 01**
