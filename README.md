# 📚 CPP Module 01 | 42 School

**Allocation mémoire, pointeurs, références et gestion avancée en C++98**  
Un module de 6 exercices pour maîtriser la mémoire dynamique et les références en C++

![C++](https://img.shields.io/badge/C++-98-blue?logo=cplusplus)
![42 School](https://img.shields.io/badge/42-School-000000?logo=42)
![Status](https://img.shields.io/badge/status-completed-success)
![License](https://img.shields.io/badge/license-MIT-green)
![Made with ❤️](https://img.shields.io/badge/made%20with-%E2%9D%A4%EF%B8%8F-red)

---

## 🎯 Objectif du Module

Maîtriser l'allocation mémoire dynamique, les pointeurs, les références et les pointeurs vers fonctions membres en C++98

[🚀 Démarrage rapide](#-installation--usage) • [📖 Exercices](#-table-des-matières) • [🎓 Concepts](#-concepts-clés)

---

## 📊 Aperçu du projet

| Métrique | Valeur |
|----------|--------|
| 📁 Exercices | 6 (Ex00 à Ex05) |
| 📝 Fichiers source | 20+ fichiers C++ |
| 🏗️ Classes | 6 (Zombie, Weapon, HumanA/B, Harl) |
| ⚡ Lignes de code | ~600 LOC |
| 🎯 Conformité | 100% C++98 |

---

## 📂 Table des matières

| Exercice | Description | Concepts clés | Difficulté |
|----------|-------------|---------------|------------|
| **Ex00** — BraiiiiiiinnnzzzZ | Allocation stack vs heap | `new`, `delete`, destructeurs | ⭐ |
| **Ex01** — Moar brainz! | Allocation de tableaux | `new[]`, `delete[]` | ⭐ |
| **Ex02** — HI THIS IS BRAIN | Pointeurs et références | `*`, `&`, adresses mémoire | ⭐⭐ |
| **Ex03** — Unnecessary violence | Références vs pointeurs | Classes, `&` vs `*` | ⭐⭐ |
| **Ex04** — Sed is for losers | Manipulation de fichiers | `ifstream`, `ofstream`, `find()` | ⭐⭐⭐ |
| **Ex05** — Harl | Pointeurs vers fonctions membres | `void (Class::*func)()` | ⭐⭐⭐ |

---

## 🚀 Installation & Usage

### 📋 Prérequis

- **Compilateur C++98** : `g++` ou `clang++`
- **Make** : Système de build
- **Terminal** : Interface en ligne de commande

### ⚡ Compilation rapide

```bash
# Clone le repository
git clone https://github.com/nassimfx/CPP-Module-01.git
cd CPP-Module-01

# Compile tous les exercices
for dir in ex0{0..5}; do
    echo "🔨 Compilation de $dir..."
    (cd $dir && make)
done
```

### 🎮 Test rapide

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

**🎯 Objectif** : Comprendre l'allocation mémoire sur le **stack** vs le **heap**

### 💡 Concept

Choisir entre allocation **automatique** (stack) et **dynamique** (heap) selon le cycle de vie nécessaire.

```cpp
// HEAP : survit hors du scope
Zombie* newZombie(std::string name) {
    return new Zombie(name);  // ⚠️ Nécessite delete
}

// STACK : détruit automatiquement
void randomChump(std::string name) {
    Zombie zombie(name);      // ✅ Destruction auto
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

### 🧠 Concepts appris

✅ Allocation dynamique avec `new`  
✅ Libération mémoire avec `delete`  
✅ Destructeurs pour cleanup automatique  
✅ Stack vs Heap : quand utiliser quoi ?

---

## 🧟‍♂️ Ex01 — Moar brainz!

**🎯 Objectif** : Allouer un **tableau d'objets** dynamiquement

### 💡 Concept

Créer plusieurs objets en **une seule allocation** avec `new[]`.

```cpp
Zombie* zombieHorde(int N, std::string name) {
    Zombie* horde = new Zombie[N];  // Allocation tableau
    for (int i = 0; i < N; i++)
        horde[i].setName(name);
    return horde;
}

// Dans main:
delete[] horde;  // ⚠️ delete[] pour tableaux !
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

### 🧠 Concepts appris

✅ Allocation de tableaux avec `new[]`  
✅ Libération avec `delete[]` (important !)  
✅ Constructeur par défaut nécessaire  
✅ Initialisation post-allocation

---

## 🧠 Ex02 — HI THIS IS BRAIN

**🎯 Objectif** : Démystifier les **références** en C++

### 💡 Concept

Les références sont des **alias** : même adresse, syntaxe différente.

```cpp
std::string str = "HI THIS IS BRAIN";
std::string* stringPTR = &str;  // Pointeur
std::string& stringREF = str;   // Référence

// Les 3 ont la MÊME adresse mémoire !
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

### 🧠 Concepts appris

✅ Pointeurs : `*ptr`, `&variable`  
✅ Références : `&ref` (alias permanent)  
✅ Différences syntaxiques  
✅ Manipulation d'adresses mémoire

---

## ⚔️ Ex03 — Unnecessary violence

**🎯 Objectif** : Comprendre **quand utiliser référence vs pointeur**

### 💡 Concept

| Type | Usage | Exemple |
|------|-------|---------|
| **Référence `&`** | Toujours valide | `HumanA` (toujours armé) |
| **Pointeur `*`** | Peut être NULL | `HumanB` (parfois armé) |

```cpp
class HumanA {
    Weapon& _weapon;  // ✅ Toujours initialisé
public:
    HumanA(std::string name, Weapon& weapon) : _weapon(weapon) {}
};

class HumanB {
    Weapon* _weapon;  // ⚠️ Peut être NULL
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

### 🧠 Concepts appris

✅ Références obligatoires dans constructeurs  
✅ Pointeurs pour valeurs optionnelles  
✅ Design patterns : choix du bon type  
✅ `const` références pour performance

---

## 📝 Ex04 — Sed is for losers

**🎯 Objectif** : Manipuler des **fichiers** et **chercher/remplacer** sans `replace()`

### 💡 Concept

Créer un `sed` C++ : ouvre un fichier, remplace toutes les occurrences, écrit dans `.replace`.

```cpp
std::ifstream in(filename);              // Lecture
std::ofstream out(filename + ".replace"); // Écriture

std::string content((std::istreambuf_iterator<char>(in)),
                     std::istreambuf_iterator<char>());

out << replace_all(content, s1, s2);
```

### 🚀 Usage

```bash
cd ex04
make
./sed_is_for_losers fichier.txt "Hello" "Bonjour"

# Crée fichier.txt.replace avec tous les "Hello" → "Bonjour"
```

### 🧠 Concepts appris

✅ `ifstream` / `ofstream` pour fichiers  
✅ `find()` pour rechercher dans strings  
✅ Algorithmes de remplacement  
✅ Gestion d'erreurs robuste

---

## 🗣️ Ex05 — Harl

**🎯 Objectif** : Utiliser des **pointeurs vers fonctions membres**

### 💡 Concept

Éviter les `if/else` en cascade avec un **tableau de pointeurs vers fonctions**.

```cpp
void Harl::complain(std::string level) {
    // Tableau de pointeurs vers fonctions membres
    void (Harl::*funcs[])() = {
        &Harl::debug,
        &Harl::info,
        &Harl::warning,
        &Harl::error
    };
    
    std::string levels[] = {"DEBUG", "INFO", "WARNING", "ERROR"};
    
    for (int i = 0; i < 4; i++)
        if (level == levels[i])
            return (this->*funcs[i])();  // Appel via pointeur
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

### 🧠 Concepts appris

✅ Pointeurs vers fonctions membres  
✅ Syntaxe : `void (Class::*func)()`  
✅ Appel : `(this->*func)()`  
✅ Architecture élégante sans `if/else`

---

## ⚙️ Stack Technique

| Composant | Version | Description |
|-----------|---------|-------------|
| **Langage** | C++98 | Standard ISO/IEC 14882:1998 |
| **Compilateur** | c++ | Flags: `-Wall -Wextra -Werror -std=c++98` |
| **Build System** | Make | Règles: `all`, `clean`, `fclean`, `re` |
| **Architecture** | POO | Classes, encapsulation, références |

---

## 📁 Organisation des fichiers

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

## 🎯 Concepts clés

### 🧠 Compétences acquises

| Concept | Description | Exercice |
|---------|-------------|----------|
| 💾 **new / delete** | Allocation dynamique | Ex00, Ex01 |
| 📦 **new[] / delete[]** | Tableaux dynamiques | Ex01 |
| 🔗 **Références** | Alias de variables | Ex02, Ex03 |
| 👉 **Pointeurs** | Adresses mémoire | Ex02, Ex03 |
| 📂 **Fichiers** | `ifstream`, `ofstream` | Ex04 |
| 🎯 **Pointeurs fonctions** | `(Class::*func)()` | Ex05 |

### 🚀 Progression d'apprentissage

1. **Ex00-01** : Bases - Allocation mémoire, stack vs heap
2. **Ex02-03** : Intermédiaire - Références vs pointeurs
3. **Ex04-05** : Avancé - Fichiers, pointeurs vers fonctions

---

## ✅ Standards de qualité respectés

🚫 **Pas de** `using namespace std;`  
🔒 **Include guards** sur tous les headers  
📝 **Séparation** déclaration (.hpp) / implémentation (.cpp)  
⚡ **Gestion mémoire** : pas de fuites (valgrind clean)  
🧹 **Code propre** : noms explicites, commentaires pertinents  

---

## 🎓 Conformité 42

✅ Norme C++98 strictement respectée  
✅ Flags de compilation : `-Wall -Wextra -Werror`  
✅ Structure des fichiers conforme  
✅ Gestion mémoire sans fuites  
✅ Makefile avec règles obligatoires  

---

## 📖 Ressources utiles

- [C++98 Reference](https://cplusplus.com/reference/) - Documentation officielle
- [Memory Management](https://www.learncpp.com/cpp-tutorial/dynamic-memory-allocation-with-new-and-delete/) - Allocation dynamique
- [References vs Pointers](https://www.geeksforgeeks.org/pointers-vs-references-cpp/) - Différences
- [File Streams](https://cplusplus.com/doc/tutorial/files/) - Manipulation de fichiers

---

**Développé avec ❤️ dans le cadre du cursus 42 School - Module 01 C++**

