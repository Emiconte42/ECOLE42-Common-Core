# 🧠 Pense-bêtes C++ (CPP00 → CPP05)

Légende : ❌ = ne marche pas ou bug · ✅ = correct · → = ce qui se passe

Comment lire ce fichier :
- **À chaque nouveau projet** : relis 📖, 🚀 et 🔎 (le haut).
- **Quand tu as un doute** : va à la fiche indiquée.

---

## 📖 Vocabulaire

```cpp
class Bureaucrat { ... };     → CLASSE : le plan, le moule.
                                Elle ne contient aucune donnée. Elle décrit.

Bureaucrat bob("Bob", 1);     → OBJET (= INSTANCE) : une vraie chose,
Bureaucrat tim("Tim", 150);     construite avec le plan.
                                Même plan, valeurs différentes.

_name, _grade                 → ATTRIBUTS : les données de CHAQUE objet.
                                bob._grade vaut 1, tim._grade vaut 150.

getGrade(), signForm()        → MÉTHODES : ce que l'objet sait faire.
                                bob.getGrade() → 1

Bureaucrat(...)               → CONSTRUCTEUR : appelé à la création de l'objet.
~Bureaucrat()                 → DESTRUCTEUR : appelé à sa disparition.

this                          → dans une méthode : l'adresse de l'objet
                                sur lequel on l'a appelée.
                                bob.getGrade() → dans getGrade, this = &bob
```

Image : la **classe** = la recette du gâteau. L'**objet** = un gâteau cuit.
Les **attributs** = ses ingrédients à lui. Les **méthodes** = ce qu'on peut faire avec.

⚠️ Un pointeur n'est **pas** un objet :
```cpp
AForm *rrf;      → rrf est une ADRESSE (au départ, elle ne pointe vers rien).
rrf = new RobotomyRequestForm("Bender");   → l'OBJET est créé, rrf pointe dessus.
*rrf             → l'objet lui-même (fiche 6).
```

---

## 🚀 Je commence un projet : checklist

**Étape 1 — Lire le sujet, crayon en main**
- Les **noms** (Bureaucrat, Form, Intern) → des **classes**.
- Ce qu'ils **ont** (un nom, une note) → des **attributs**.
- Ce qu'ils **font** (signer, exécuter) → des **méthodes**.
- Ce qui peut **échouer** (note trop haute) → des **exceptions** (fiche 20).

**Étape 2 — Les règles 42 (CPP00 → CPP08)**
- `c++ -Wall -Wextra -Werror -std=c++98`
- Interdit : `using namespace`, `friend`, `printf`/`malloc`/`free`.
- Pas de conteneurs STL (`vector`, `map`…) avant CPP08.
- Pas de code de fonction dans un `.hpp` (sauf templates).
- Protection d'inclusion dans chaque `.hpp` : `#ifndef X_HPP` / `#define X_HPP` / `#endif`.
- À partir de CPP02 : **forme canonique obligatoire** (fiche 11).
- Toujours relire la section « Règles générales » du sujet : elle peut changer.

**Étape 3 — Pour chaque classe, écrire le `.hpp` dans cet ordre**
1. Attributs en `private` (fiche 1).
2. Forme canonique : 4 fonctions (fiche 11).
3. Constructeur avec paramètres, si besoin.
4. Getters `const` (fiches 2, 13).
5. Méthodes du sujet.
6. Classes d'exception, dans la classe (fiche 20).
7. `operator<<` **après** la classe, si on doit afficher l'objet (fiche 12).

**Étape 4 — Les questions à se poser**

| Question | Si oui → | Fiche |
|---|---|---|
| Cet attribut ne change jamais ? | `const` + liste d'initialisation | 3 |
| Cette méthode ne modifie pas l'objet ? | `const` après la méthode | 2 |
| Ce paramètre est un objet ou une string ? | `const &` | 8 |
| Cette méthode peut échouer ? | `throw` + classe d'exception | 20, 21 |
| Ma classe fait un `new` ? | `delete` dans le destructeur + copie profonde | 4, 19 |
| « X **est un** Y » ? (un Robotomy est un Form) | héritage : `class X : public Y` | 14 |
| « X **a un** Y » ? (un Dog a un Brain) | attribut : `Y _y;` ou `Y *_y;` | 19 |
| La mère a une méthode `virtual` ? | destructeur `virtual` | 16, 17 |
| On ne doit jamais créer la mère seule ? | méthode `= 0` | 18 |
| Choisir une action selon un nom ? | tableau de pointeurs sur méthodes | 10 |

**Étape 5 — Le `main`**
- Objets sur la **pile** par défaut. `new` seulement si besoin (fiche 4).
- `try` / `catch` autour de ce qui peut lancer une exception (fiche 22).
- Teste les cas normaux **et** les cas d'erreur (note 0, note 151, nom inconnu).
- 1 `new` = 1 `delete`.

**Étape 6 — Avant de rendre**
- `make re` : aucun warning. Une erreur ? → section 🧯 tout en bas.
- `valgrind --leak-check=full ./prog` : 0 fuite.
- Chaque exercice compile **seul**, dans son dossier.

---

## 🔎 Je veux… → j'utilise…

| Je veux… | J'utilise… | Fiche |
|---|---|---|
| Lire une info d'un objet (pour comparer, calculer) | un getter `const` | 2, 13 |
| Afficher un objet en entier | `operator<<` | 12, 13 |
| Donner une valeur à un attribut `const` | la liste d'initialisation | 3 |
| Un objet qui disparaît à la fin du bloc | la pile : `Bureaucrat b;` | 4 |
| Un objet qui survit à la fonction qui le crée | `new` (+ `delete` plus tard) | 4 |
| Donner un objet à une fonction, sans copie | `const &` | 8 |
| J'ai un pointeur, la fonction veut un objet | `*ptr` | 6 |
| Appeler une méthode avec un pointeur | `ptr->methode()` | 7 |
| Une méthode qui n'a pas besoin d'objet | `static` | 9 |
| Choisir une méthode selon un nom, sans `if` en chaîne | tableau de pointeurs sur méthodes | 10 |
| Copier un objet | forme canonique | 11 |
| Copier une classe qui contient un `new` | copie profonde | 19 |
| Appeler la méthode de la fille via un pointeur de mère | `virtual` | 16 |
| Interdire de créer la classe mère | `= 0` (classe abstraite) | 18 |
| La fonction ne peut pas faire son travail | `throw` | 21 |
| Gérer cette erreur | `try` / `catch` | 22 |

---

## CPP00 — Les bases d'une classe

### 1. `.hpp` et `.cpp`
- `.hpp` = la **liste** (ce que la classe sait faire).
- `.cpp` = le **code** (comment elle le fait).

```cpp
// Bureaucrat.hpp
class Bureaucrat {
    private:
        int _grade;              // caché : seul Bureaucrat y touche
    public:
        int getGrade() const;    // visible de partout
};

// Bureaucrat.cpp
int Bureaucrat::getGrade() const { return _grade; }
```
→ `Bureaucrat::` dit « cette fonction appartient à Bureaucrat ».

### 2. `const` après une méthode
- Veut dire : « cette méthode **ne modifie pas** l'objet ».
- Tous les getters doivent être `const`.

```cpp
❌ int getGrade();
   void print(const Bureaucrat &b) { b.getGrade(); }
   → erreur de compilation : b est const, getGrade() ne promet rien.

✅ int getGrade() const;
   → ça compile.
```

### 3. Liste d'initialisation
- Remplit les attributs **avant** d'entrer dans les `{ }`.
- **Obligatoire** pour : un attribut `const`, une référence, le constructeur de la classe mère.

```cpp
// _name est : const std::string _name;

❌ Bureaucrat::Bureaucrat(const std::string &name) { _name = name; }
   → erreur : on ne peut pas modifier un const.

✅ Bureaucrat::Bureaucrat(const std::string &name) : _name(name) {}
   → _name reçoit sa valeur à sa création. OK.
```

---

## CPP01 — Mémoire, références, pointeurs

### 4. Pile ou `new` ?
- **Pile** = par défaut. L'objet meurt tout seul à la fin du `{ }`.
- **`new`** = l'objet doit **survivre** à la fonction qui le crée.
- Règle : 1 `new` = 1 `delete`. `new[]` → `delete[]`.

```cpp
❌ AForm *create() {
       ShrubberyCreationForm f("home");
       return &f;
   }
   → f meurt à la fin de create(). Le pointeur pointe vers du vide. Crash.

✅ AForm *create() {
       return new ShrubberyCreationForm("home");
   }
   → l'objet survit. Celui qui reçoit le pointeur fera le delete.

// main
AForm *f = create();
// ... utiliser f ...
delete f;            // sinon : fuite mémoire (valgrind râle)
```
```cpp
Zombie *horde = new Zombie[5];

❌ delete horde;     → ne détruit pas les 5 zombies correctement. Bug.
✅ delete[] horde;   → détruit les 5.
```

### 5. Référence `&` ou pointeur `*` ?
- **Référence** : jamais nulle, ne change jamais de cible. **Par défaut.**
- **Pointeur** : peut être `NULL`, peut changer de cible, obligatoire avec `new`.

```cpp
int a = 1, b = 2;

int &ref = a;    ref = b;   → copie la VALEUR de b dans a. a vaut 2.
                            ref reste un autre nom de a, pour toujours.
int *ptr = &a;   ptr = &b;  → ptr pointe maintenant sur b. a vaut toujours 1.

❌ int &ref;     → erreur : une référence doit être liée tout de suite.
✅ int *ptr = NULL;  → OK : un pointeur peut être vide.
```

### 6. Les symboles `*` et `&` : leur sens change selon la place
```
Avec un TYPE devant (déclaration) :
int *p = &a;     → p EST un pointeur
int &r = a;      → r EST une référence (un autre nom de a)

Devant une VARIABLE (utilisation) :
&a               → l'ADRESSE de a
*p               → l'OBJET au bout du pointeur p
```

Exemple réel : pourquoi `boss.executeForm(*rrf);` ?
```cpp
void executeForm(AForm const &form) const;  → attend un OBJET (par référence)
AForm *rrf = intern.makeForm(...);          → rrf est une ADRESSE

❌ boss.executeForm(rrf);
   → erreur de compilation : on donne une adresse, la fonction veut un objet.
✅ boss.executeForm(*rrf);
   → *rrf = l'objet au bout du pointeur. Pas de copie :
     la référence se lie directement à cet objet.
```
Même chose pour l'affichage :
```cpp
❌ std::cout << rrf;    → compile, mais affiche une adresse : 0x55d4a3c2e2b0
✅ std::cout << *rrf;   → appelle ton operator<< et affiche le formulaire
```

### 7. `.` ou `->` ?
```cpp
Bureaucrat boss("Boss", 1);   boss.getName();     → un objet : le point
AForm *rrf = ...;             rrf->getName();     → un pointeur : la flèche
                              (*rrf).getName();   → pareil, en plus long
```

### 8. Passer un paramètre
- Petit type (`int`, `bool`, `char`) → par **valeur**.
- Objet (`std::string`, une classe) → `const &`.
- Tu veux le **modifier** → `&` sans `const`.

```cpp
void f(std::string s);          → copie toute la string. Lent, inutile.
void f(const std::string &s);   → pas de copie, pas de modification. ✅
void f(std::string &s);         → pas de copie, f PEUT modifier s.

void up(int x)  { x++; }   int n = 1; up(n);  → n vaut toujours 1 (copie)
void up(int &x) { x++; }   int n = 1; up(n);  → n vaut 2
```

### 9. Méthode `static`
- La méthode n'a **pas besoin d'objet** (pas de `this`).
- `static` s'écrit **seulement dans le `.hpp`**.

```cpp
// .hpp
static AForm *createRobotomy(const std::string &target);

// .cpp
❌ static AForm *Intern::createRobotomy(...)  → erreur de compilation
✅ AForm *Intern::createRobotomy(...)         → OK

// Appel : pas besoin d'objet (si la méthode est public)
AForm *f = Intern::createRobotomy("Bender");
```

### 10. Tableau de pointeurs sur fonctions membres
- Remplace une suite de `if / else if` qui choisit **une méthode** selon une valeur.
- Le type du tableau doit correspondre **exactement** aux fonctions (retour + paramètres).

```cpp
// Les fonctions : AForm *createX(const std::string &target);

// Déclarer le tableau
AForm *(Intern::*tab[3])(const std::string &) = {
    &Intern::createShrubbery,
    &Intern::createRobotomy,
    &Intern::createPresidential
};

// Appeler la case i
AForm *f = (this->*tab[i])(target);
```

Comment lire `AForm *(Intern::*tab[3])(const std::string &)` :
```
tab[3]                   → tab est un tableau de 3 cases
Intern::*                → chaque case est un pointeur vers une méthode d'Intern
(const std::string &)    → cette méthode prend un const string &
AForm *                  → et elle retourne un AForm *
```

Plus lisible avec un `typedef` (un surnom pour le type) :
```cpp
typedef AForm *(Intern::*Creator)(const std::string &);
Creator tab[3] = { &Intern::createShrubbery, ... };
```

Les pièges :
```cpp
❌ &Intern::createShrubbery()
   → les () essaient d'APPELER la fonction (sans objet, sans target).
     Erreur de compilation.
✅ &Intern::createShrubbery
   → adresse de la fonction. Elle n'est pas exécutée.

❌ void (Intern::*tab[3])(const std::string &)
   → les fonctions retournent AForm*, pas void. Erreur de compilation.
✅ AForm *(Intern::*tab[3])(const std::string &)

❌ (this->*tab[i])();
   → il manque l'argument target.
✅ (this->*tab[i])(target);
```

Si les fonctions sont `static` → pas de `Intern::*`, pas de `this->*` :
```cpp
AForm *(*tab[3])(const std::string &) = { &Intern::createShrubbery, ... };
AForm *f = tab[i](target);
```

---

## CPP02 — Forme canonique et opérateurs

### 11. Forme canonique (4 fonctions)
```cpp
class A {
    public:
        A();                          // 1. constructeur par défaut
        A(const A &other);            // 2. constructeur de copie
        A &operator=(const A &other); // 3. opérateur d'affectation
        ~A();                         // 4. destructeur
};
```
Qui est appelé quand ?
```cpp
A a;         → 1. constructeur par défaut
A b(a);      → 2. constructeur de copie
A c = a;     → 2. constructeur de copie (c est NOUVEAU)
c = b;       → 3. operator= (c existe DÉJÀ)
}            → 4. destructeur (fin du bloc), pour c, b, a (ordre inverse)
```

`operator=` :
```cpp
A &A::operator=(const A &other) {
    if (this != &other)       // évite a = a
        _value = other._value;
    return *this;             // permet a = b = c
}
```

### 12. `operator<<`
- Toujours une **fonction libre** (hors de la classe).
- **Une seule** par type.

```cpp
// .hpp, APRÈS la classe
std::ostream &operator<<(std::ostream &o, const Bureaucrat &b);

// .cpp
std::ostream &operator<<(std::ostream &o, const Bureaucrat &b) {
    o << b.getName() << ", bureaucrat grade " << b.getGrade();
    return o;
}
```

```cpp
❌ std::ostream &operator<<(std::ostream &o, const AForm &f) {
       o << f;          → s'appelle elle-même à l'infini. Crash.
       return o;
   }
✅ o << f.getName();     → on affiche un attribut, pas l'objet entier.

❌ deux operator<< pour AForm (un dans AForm.cpp, un dans Intern.cpp)
   → erreur quand le Makefile assemble les .o : « multiple definition ».
```

Pourquoi chaque morceau de `std::ostream &operator<<(std::ostream &o, AForm const &form)` :
```
std::ostream &     (retour)  → renvoie cout, pour enchaîner : cout << a << b
std::ostream &o    (1er)     → cout lui-même. Par référence : cout ne se copie pas.
AForm const &form  (2e)      → l'objet à afficher. Pas de copie, pas de modification.
```

### 13. Getter ou `operator<<` ?
- **Getter** (`getName()`) : tu as besoin d'**une valeur** pour la **utiliser** (comparer, calculer, tester).
- **`operator<<`** : tu veux **afficher l'objet entier** d'un coup.
- `operator<<` est une fonction libre : il n'a pas accès au `private`. Il **utilise les getters**.

```cpp
if (form.getGradeToSign() < 5)       → getter : on a besoin du nombre
std::cout << form << std::endl;      → << : on affiche tout le formulaire

❌ std::cout << form.getName() << " " << form.getGradeToSign() << ...
   → recopié à chaque affichage. Long, et facile à oublier un morceau.
✅ std::cout << form;
   → écrit une seule fois dans operator<<, utilisé partout.
```

Pourquoi `std::string getName() const;` :
```
std::string   → renvoie une COPIE du nom : l'extérieur ne peut pas modifier _name
getName()     → pas de paramètre : on demande juste une info
const         → promet de ne pas modifier l'objet (fiche « const après une méthode »)
```

---

## CPP03 — Héritage

### 14. Héritage et ordre de construction
```cpp
class ScavTrap : public ClapTrap { ... };

ScavTrap::ScavTrap(std::string n) : ClapTrap(n) { ... }
//                                   ↑ on appelle le constructeur de la mère
```
```cpp
ScavTrap s("Bob");
→ 1. constructeur ClapTrap   (la mère d'abord)
→ 2. constructeur ScavTrap
... fin du bloc ...
→ 3. destructeur ScavTrap    (l'enfant d'abord)
→ 4. destructeur ClapTrap
```

### 15. `private` ou `protected` ?
```cpp
private:   → seule la classe y touche. Les filles NON.
protected: → la classe ET ses filles y touchent. L'extérieur NON.
```

---

## CPP04 — Polymorphisme

### 16. `virtual`
- Sans `virtual` : c'est le type du **pointeur** qui décide.
- Avec `virtual` : c'est le **vrai type** de l'objet qui décide.

```cpp
Animal *a = new Dog();

// Dans Animal : void makeSound();
a->makeSound();   → "son d'Animal"  ❌ pas ce qu'on veut

// Dans Animal : virtual void makeSound();
a->makeSound();   → "Wouf"          ✅
```

### 17. Destructeur `virtual`
```cpp
Animal *a = new Dog();
delete a;

❌ ~Animal();          → en pratique : seul ~Animal est appelé, ~Dog jamais.
                         Fuite mémoire. (Officiellement : comportement indéfini.)
✅ virtual ~Animal();  → ~Dog puis ~Animal. Tout est libéré.
```
Règle : une classe mère avec une méthode `virtual` → destructeur `virtual`.

### 18. Classe abstraite (`= 0`)
```cpp
class AForm {
    virtual void execute(const Bureaucrat &b) const = 0;  // virtuelle pure
};

❌ AForm f;                      → erreur : AForm est abstraite.
✅ AForm *f = new RobotomyRequestForm("Bender");
   → OK : on crée une fille, on la range dans un pointeur de mère.
```
Une fille qui n'écrit pas `execute()` devient abstraite elle aussi.

### 19. Copie superficielle ou profonde
- Ta classe contient un pointeur créé avec `new` → **copie profonde**.

```cpp
class Dog { Brain *_brain; };

❌ Dog::Dog(const Dog &o) : _brain(o._brain) {}
   → les 2 chiens partagent le MÊME cerveau.
     Le 1er chien détruit fait delete du cerveau.
     Le 2e refait delete du même cerveau. Crash (double free).

✅ Dog::Dog(const Dog &o) : _brain(new Brain(*o._brain)) {}
   → chaque chien a SON cerveau.
```
⚠️ Pareil dans `operator=` : le chien a déjà un cerveau, il faut le libérer d'abord.
```cpp
Dog &Dog::operator=(const Dog &o) {
    if (this != &o) {
        delete _brain;                  // jette l'ancien cerveau
        _brain = new Brain(*o._brain);  // fait une vraie copie
    }
    return *this;
}
```

---

## CPP05 — Exceptions

### 20. Classe d'exception
- Déclarée **dans** la classe qui la lance.

```cpp
class Bureaucrat {
    public:
        class GradeTooHighException : public std::exception {
            public:
                virtual const char *what() const throw();
        };
};

const char *Bureaucrat::GradeTooHighException::what() const throw() {
    return "Grade too high";
}
```

### 21. `return` ou `throw` ?
- `return` : le résultat est **normal** (trouvé, pas trouvé, vrai, faux).
- `throw` : la fonction **ne peut pas faire son travail**.
- Astuce : tu ne sais pas quoi retourner en cas d'erreur → c'est un `throw`.

```cpp
❌ Bureaucrat::Bureaucrat(int grade) {
       if (grade < 1)
           return;       → l'objet existe quand même, avec une note fausse.
   }
✅     if (grade < 1)
           throw GradeTooHighException();  → l'objet n'est jamais créé.
```

Piège classique dans une boucle :
```cpp
❌ for (int i = 0; i < 3; i++) {
       if (names[i] == name)
           return (this->*tab[i])(target);
       else
           throw FormNotFound();
   }
   → si name est le 2e, on lance l'exception dès i = 0.

✅ for (int i = 0; i < 3; i++) {
       if (names[i] == name)
           return (this->*tab[i])(target);
   }
   throw FormNotFound();   → on lance SEULEMENT si aucun nom n'a matché.
```

### 22. `try` / `catch`
- `throw` sort **tout de suite**. Le code qui suit n'est pas exécuté.
- On attrape **par référence**.

```cpp
try {
    Bureaucrat b("Bob", 0);       → throw ici
    std::cout << "jamais affiché";
}
catch (std::exception &e) {
    std::cout << e.what();        → "Grade too high"
}
```
```cpp
❌ catch (std::exception e)   → copie l'exception, perd le vrai message.
✅ catch (std::exception &e)  → garde le vrai type, bon what().
```
- Mets le `try` là où tu **sais quoi faire** de l'erreur (souvent dans le `main`).

---

## 🧯 Lire une erreur de compilation

### Méthode (pour ne pas bloquer)
1. **Lis seulement la PREMIÈRE erreur.** Les suivantes sont souvent causées par elle.
2. Cherche la ligne qui contient **`error:`**. Tout le reste, c'est de l'aide.
3. Lis l'adresse au début : **`Intern.cpp:60:88`** = fichier `Intern.cpp`, **ligne 60**, colonne 88.
4. Regarde où pointe le **`^`** sous le code : c'est l'endroit exact.
5. Corrige **une** erreur, recompile, recommence.

### Les morceaux d'un message
```
Intern.cpp: In member function ‘AForm* Intern::makeForm(...)’:
→ « dans quelle fonction » ça se passe. Juste du contexte.

Intern.cpp:60:88: error: no matching function for call to ‘Intern::createShrubbery()’
→ LA phrase importante. Fichier:ligne:colonne + le problème.

   60 |  ... &Intern::createShrubbery(), ...
      |      ~~~~~~~~~~~~~~~~~~~~~~~^~
→ ta ligne de code, avec ^ sous l'endroit fautif.

  • candidate 1: ‘static AForm* Intern::createShrubbery(const std::string&)’
  • candidate expects 1 argument, 0 provided
→ AIDE : « voici la fonction que j'ai trouvée, elle veut 1 argument,
  tu en donnes 0 ».

note: ...
→ AIDE aussi : une info en plus, jamais une erreur.

[-Werror=unused-parameter]
→ c'était un WARNING, transformé en erreur par -Werror.

cc1plus: all warnings being treated as errors
→ rappel de -Werror. Rien à corriger ici.
```

### Erreur au moment de compiler ou de lier ?
```
c++ ... -c Intern.cpp -o objs/Intern.o   puis   Intern.cpp:60: error: ...
→ COMPILATION : un problème dans UN fichier. Il y a un numéro de ligne.

/usr/bin/ld ... undefined reference to ...      ou   ld returned 1 exit status
→ ÉDITION DE LIENS (le Makefile assemble les .o) : problème ENTRE fichiers.
  Pas de numéro de ligne utile. Regarde le NOM de la fonction cité.
```

### Dictionnaire des erreurs (phrase → cause → solution)

| Le compilateur dit… | Ça veut dire… | Solution | Fiche |
|---|---|---|---|
| `no matching function for call to ‘X::f()’` + `candidate expects 1 argument, 0 provided` | mauvais nombre ou type d'arguments | compare ton appel avec le `candidate` | 10 |
| `too few arguments to function` | il manque un argument dans l'appel | ajoute l'argument | 10 |
| `expected primary-expression before ‘)’` | il manque quelque chose avant `)` : `return ();` est vide | mets une vraie valeur | — |
| `unused parameter ‘target’` | un paramètre n'est jamais utilisé | utilise-le, ou `(void)target;` | — |
| `unused variable ‘x’` | variable déclarée, jamais utilisée | supprime-la | — |
| `‘x’ was not declared in this scope` | nom inconnu à cet endroit : faute de frappe, ou `#include` manquant | vérifie l'orthographe et les includes | — |
| `‘string’ is not a member of ‘std’` | `#include <string>` manquant | le message te donne la solution ! | — |
| `has no member named ‘foo’` | la classe n'a pas cette méthode / cet attribut | faute de frappe, ou oubli dans le `.hpp` | 1 |
| `no declaration matches ‘void A::f()’` | fonction écrite dans le `.cpp` mais pas déclarée dans le `.hpp` (ou signature différente) | ajoute-la ou corrige-la dans le `.hpp` | 1 |
| `is private within this context` | tu touches un attribut `private` depuis l'extérieur | utilise un getter | 1, 13 |
| `passing ‘const A’ as ‘this’ argument discards qualifiers` | tu appelles une méthode **non `const`** sur un objet `const` | ajoute `const` après la méthode | 2 |
| `assignment of read-only member` / `uninitialized const member` | tu modifies un attribut `const` dans les `{ }` | liste d'initialisation | 3 |
| `invalid initialization of reference of type ‘const A&’ from expression of type ‘A*’` | tu donnes un pointeur, la fonction veut un objet | ajoute `*` : `f(*ptr)` | 6 |
| `request for member ‘g’ in ‘p’, which is of pointer type (maybe you meant to use ‘->’ ?)` | `.` sur un pointeur | utilise `->` | 7 |
| `cannot declare member function ‘static …’ to have static linkage` | `static` écrit dans le `.cpp` | enlève-le du `.cpp`, garde-le dans le `.hpp` | 9 |
| `cannot convert ‘AForm* (*)(…)’ to ‘AForm* (Intern::*)(…)’` | méthode `static` rangée dans un tableau de méthodes **non** static | enlève `static` partout, OU enlève `Intern::` du type du tableau | 9, 10 |
| `cannot declare variable ‘a’ to be of abstract type` | tu crées un objet d'une classe abstraite | crée une classe fille | 18 |
| `expected ‘;’ after class definition` | oubli du `;` après `};` | ajoute `;` | — |
| `control reaches end of non-void function` | la fonction peut finir sans `return` | ajoute un `return` (ou un `throw`) à la fin | 21 |
| `comparison of integer expressions of different signedness` | tu compares `int` et `unsigned` (ex. `i < str.size()`) | `size_t i` ou `std::string::size_type i` | — |
| `undefined reference to ‘A::A()’` | déclarée dans le `.hpp`, **jamais écrite** dans un `.cpp`, ou `.cpp` absent du Makefile | écris-la / ajoute le `.cpp` au Makefile | — |
| `multiple definition of ‘…’` | la même fonction écrite dans 2 `.cpp` | garde-en une seule | 12 |
| `undefined reference to ‘main’` | aucun `main` dans les fichiers compilés | ajoute `main.cpp` au Makefile | — |

### Exemple réel : `Intern.cpp`, dans l'ordre
```
1. Intern.cpp:60  no matching function for call to ‘Intern::createShrubbery()’
                  candidate expects 1 argument, 0 provided
   → À cause des (), le compilateur croit que tu APPELLES createShrubbery
     sans argument. Tu voulais son ADRESSE : enlève les ().
   (x3 : même erreur pour Robotomy et Presidential)

2. Intern.cpp:68  too few arguments to function
   → (this->*functions[i])() : il manque target dans les ().

3. Intern.cpp:73  expected primary-expression before ‘)’
   → return (); : il n'y a rien à retourner entre les ().

4. Intern.cpp:54  unused parameter ‘target’
   → target n'est utilisé nulle part. Disparaîtra quand tu corriges le 2.
```
