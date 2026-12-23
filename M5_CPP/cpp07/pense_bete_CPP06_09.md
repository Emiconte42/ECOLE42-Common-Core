# 🧠 Pense-bêtes C++ (CPP06 → CPP09)

Suite de `pense_bete_CPP00_05.md` (fiches 1 à 22, CPP00 → CPP05).

Légende : ❌ = ne marche pas ou bug · ✅ = correct · → = ce qui se passe

- **CPP06** : ce que j'ai déjà vu (ou que je suis en train de voir).
- **CPP07 à 09** : les outils, à lire **avant** chaque module. À compléter en route.
- Les exemples ne sont pas les exercices : à moi de faire le lien.

---

## 🔎 Je veux… → j'utilise…

| Je veux… | J'utilise… | Fiche |
|---|---|---|
| Convertir un nombre (`double` → `int`) | `static_cast` | 23 |
| Transformer une adresse en nombre, et revenir | `reinterpret_cast` | 24 |
| Savoir quel est le vrai type d'un objet | `dynamic_cast` | 25 |
| Un nombre au hasard | `srand` + `rand` | 26 |
| Une seule fonction pour plusieurs types | un template de fonction | 27 |
| Une seule classe pour plusieurs types | un template de classe | 28 |
| Donner une fonction en paramètre | un pointeur sur fonction | 29 bis |
| Accès en lecture seule sur un objet `const` | deux versions d'une méthode | 29 bis |
| Une liste qui grandit toute seule | `std::vector` | 30 |
| Retrouver une valeur avec une clé | `std::map` | 30 |
| Parcourir un conteneur | un itérateur | 31 |
| Trier, chercher, compter | `<algorithm>` | 32 |
| Lire un fichier ligne par ligne | `std::ifstream` + `std::getline` | 33 |
| Découper un texte en morceaux | `std::istringstream` | 34 |

---

## CPP06 — Les casts

### 23. `static_cast` : convertir une valeur
```cpp
double d = 4.7;
int i = static_cast<int>(d);     → i vaut 4 (la partie après la virgule est coupée)
```
- Vérifie les limites **avant** : un `double` trop grand pour un `int` = comportement indéfini.
```cpp
❌ int i = static_cast<int>(1e50);         → résultat imprévisible
✅ if (d >= INT_MIN && d <= INT_MAX) ...   → on teste le double, puis on caste
```

### 24. `reinterpret_cast` : changer l'étiquette
- Il relit la même chose avec un autre type. **Il ne vérifie rien.**
```cpp
int n = 5;
uintptr_t raw = reinterpret_cast<uintptr_t>(&n);   → l'adresse, écrite en nombre
int *p = reinterpret_cast<int *>(raw);             → la même adresse. *p vaut 5
```
- `uintptr_t` (header `<stdint.h>`) : un entier assez grand pour contenir une adresse.

### 25. `dynamic_cast` : demander le vrai type
**Image :** la boîte dit seulement « Animal ». Le scanner lit le collier de l'animal.
```cpp
Animal *boite = new Chien();    → étiquette vague à gauche, vrai chien à droite
```
La classe mère doit avoir **au moins une méthode `virtual`** (souvent le destructeur). C'est le collier.

| | Avec un pointeur | Avec une référence |
|---|---|---|
| J'écris | `dynamic_cast<Chat *>(ptr)` | `dynamic_cast<Chat &>(ref)` |
| C'est un chat | j'ai son adresse | j'ai le chat |
| Ce n'est pas un chat | `NULL` (papier vide) | une **exception** (alarme) |
| Je teste avec | `if (... != NULL)` | `try` / `catch` (fiche 22) |

Pourquoi deux réponses différentes ? Une référence ne peut jamais être vide (fiche 5).

⚠️ Dans ex02, `<typeinfo>` est interdit, et `std::bad_cast` vient de ce header.
On attrape donc `std::exception &`.

### Quel cast choisir ?

| Cast | En une phrase | Vérifie ? |
|---|---|---|
| `static_cast` | convertit entre types compatibles | à la compilation |
| `reinterpret_cast` | change l'étiquette, sans regarder dedans | jamais |
| `dynamic_cast` | demande le vrai type à l'objet | pendant l'exécution |
| `const_cast` | enlève ou ajoute `const` (à éviter) | non |

### 26. Le hasard
```cpp
#include <cstdlib>   // rand, srand
#include <ctime>     // time

std::srand(std::time(NULL));    → une seule fois, au début du programme
int de = std::rand() % 6;       → un nombre entre 0 et 5
```
- Sans `srand` : la même suite à chaque lancement.
- `time` compte en secondes : deux lancements dans la même seconde = même nombre.

### Mes erreurs sur CPP06 (à ne pas refaire)

**« Entre deux valeurs » = `&&`**
```cpp
❌ if (n >= 0 || n <= 9)    → toujours vrai : 28 est bien >= 0
✅ if (n >= 0 && n <= 9)    → vrai seulement de 0 à 9
```

**Le dernier cas n'a pas besoin de `if`**
```cpp
❌ trois if qui se suivent   → « control reaches end of non-void function »
✅ if ... if ... puis return tout seul   → « tout le reste »
```

**Pointeur, adresse, objet** (la télécommande et la télé)
```cpp
Tele *zapette = new Tele();
zapette      → la télécommande (le pointeur)
*zapette     → la télé (l'objet)
&zapette     → l'adresse de la télécommande : rarement ce qu'on veut
```

---

## CPP07 — Les templates

### 27. Template de fonction
**Image :** un moule à gâteau. Le moule est le même, on choisit la pâte : `int`, `double`, `string`…
```cpp
template <typename T>
void afficher(T const &x) { std::cout << x << std::endl; }

afficher(42);              → le compilateur fabrique la version int
afficher<double>(4.2);     → je choisis le type moi-même
```
`template <typename T>` se lit : « `T` est un type que je choisirai plus tard ».

- Le type doit savoir faire **tout ce que la fonction utilise**. Ici : `<<`.
- Si deux paramètres sont du type `T`, ils doivent avoir **le même type** :
```cpp
template <typename T> void deux(T a, T b);
❌ deux(1, 2.5);    → int ou double ? Le compilateur refuse de choisir.
```

**Résumé de la vidéo 01 (intra 42, d07)**
- `max<int>(a, b)` : je choisis le type (explicite). `max(a, b)` : le compilateur devine (implicite). Même résultat.
- `(x > y) ? x : y` est un mini `if` : « si `x > y`, donne `x`, sinon donne `y` ».
  Si `x == y`, `x > y` est faux → ça donne `y`, **la deuxième**. Pas d'erreur.
- Macro C ou template ? La macro colle le texte : `MAX(foo(), b)` peut appeler `foo` deux fois.
  Le template est une vraie fonction : `foo` est appelée une seule fois.
- C++98 : `List< List<int> >` avec **un espace** entre les `>`. Sinon `>>` est lu comme un décalage.

### 28. Template de classe
```cpp
template <typename T>
class Boite {
    private:
        T _contenu;
    public:
        Boite(T const &c) : _contenu(c) {}
        T const &get() const { return _contenu; }
};

Boite<int> b(42);      ✅ on précise le type entre < >
Boite b(42);           ❌ erreur en C++98
```

### 29. Où écrire le code d'un template ?
- **Dans le header** (`.hpp`), pas dans un `.cpp`.
- Pourquoi : le compilateur a besoin de voir le moule entier pour fabriquer chaque version.
```
❌ code dans un .cpp   → « undefined reference » à l'édition de liens
✅ code dans le .hpp (ou un .tpp inclus à la fin du .hpp)
```
C'est l'exception à la règle « pas de code dans un header ».

Rappels utiles pour ce module :
```cpp
int *a = new int();       → un int qui vaut 0
int *b = new int;         → un int avec une valeur inconnue
int *t = new int[5]();    → 5 int qui valent 0. À libérer avec delete[] (fiche 4)
```
Une classe qui fait un `new` → copie profonde (fiche 19).

### 29 bis. Les outils utiles pour CPP07

**`::` devant un nom**
```cpp
::afficher(42);     → « la version qui n'est dans AUCUN namespace » : la mienne
std::afficher(42);  → la version de la bibliothèque standard
```
Sans `::`, le compilateur peut hésiter entre ta fonction et celle de `std` (ex : `swap`, `min`, `max`).

**Renvoyer une référence vers un paramètre**
```cpp
template <typename T>
T const &premier(T const &x, T const &y) { (void)y; return x; }
→ pas de copie : on renvoie l'objet x lui-même.
❌ renvoyer une référence vers une variable LOCALE : elle meurt à la fin de la fonction.
```

**Une fonction en paramètre** (comme en C)
```cpp
void doubler(int &n) { n = n * 2; }

void appliquer(int &n, void (*f)(int &)) { f(n); }
appliquer(x, doubler);           → f est un pointeur sur fonction

template <typename T>
void montrer(T const &x) { std::cout << x << std::endl; }
appliquer2(x, montrer<int>);     → un template : on précise le type entre < >
```
Se lit `void (*f)(int &)` : « f est un pointeur vers une fonction qui prend un `int &` et ne renvoie rien ».

- `appliquer(x, doubler)` **sans** parenthèses : je donne la fonction, c'est `appliquer` qui l'appellera.
  Image : je donne la carte du plombier à mon voisin, c'est lui qui l'appellera.
- `doubler()` **avec** parenthèses : je l'appelle moi-même, tout de suite.
- Déjà vu en C : `ft_striteri(str, test)` dans ma libft (`M0_LIBFT/ft_striteri.c`). `test` est appelée sur chaque lettre.

**`const` qui change tout**
```cpp
void lire(int const &n);    → accepte un int, et aussi un int const
void ecrire(int &n);        → refuse un int const : il pourrait le modifier
```
Avec un template, `T` peut lui-même valoir `int const`. Le compilateur choisit `T` en regardant ce qu'on lui donne.

**Une méthode en deux versions : `const` et non `const`**
```cpp
class Carnet {
    std::string _notes[3];
    public:
        std::string &note(unsigned int i);               → objet normal : lecture ET écriture
        std::string const &note(unsigned int i) const;   → objet const : lecture seule
};
```
Le compilateur choisit la version selon que l'objet est `const` ou pas.

**Un opérateur `[]`** : c'est une méthode comme une autre, qui s'appelle `operator[]`.
```cpp
carnet[1] = "ok";    → le compilateur appelle carnet.operator[](1)
```

**Créer un tableau de `n` cases initialisées**
```cpp
T *tab = new T[n]();    → les () initialisent : 0 pour un int, "" pour une string
delete[] tab;           → toujours delete[] avec new[] (fiche 4)
```
Un tableau vide : `n` vaut 0, ou le pointeur vaut `NULL`. `delete[] NULL` ne fait rien, c'est permis.

**Lancer une exception hors limites** : voir fiches 20 à 22.
Le sujet demande seulement une `std::exception` : une classe qui hérite de `std::exception` suffit.

---

## CPP08 — Conteneurs, itérateurs, algorithmes

Les conteneurs STL et `<algorithm>` sont autorisés à partir d'ici. Il est même conseillé de s'en servir.

### 30. Quel conteneur ?

| Conteneur | Image | Bon pour |
|---|---|---|
| `std::vector<T>` | une rangée de casiers | le choix par défaut, accès par numéro |
| `std::list<T>` | une chaîne de trombones | insérer au milieu. Pas d'accès par numéro |
| `std::deque<T>` | une file ouverte aux deux bouts | ajouter devant **et** derrière |
| `std::stack<T>` | une pile d'assiettes | dernier posé, premier repris |
| `std::map<K, V>` | un dictionnaire | clé → valeur, trié par clé |

```cpp
std::vector<int> v;
v.push_back(10);      → ajoute à la fin
v.size();             → le nombre d'éléments
v[5];                 → ❌ pas de vérification : comportement indéfini si la case n'existe pas
v.at(5);              → ✅ lance une exception si la case n'existe pas

std::stack<int> s;
s.push(1);            → pose une assiette
s.top();              → regarde celle du dessus
s.pop();              → l'enlève, mais ne la renvoie PAS
                        ⚠️ top() et pop() sur une pile vide = comportement indéfini. Tester empty().

std::map<std::string, int> age;
age["Lea"] = 12;      → range
age["Tom"];           → ⚠️ si « Tom » n'existe pas, il est CRÉÉ avec 0
age.find("Tom");      → ✅ cherche sans créer
```

### 31. Les itérateurs
**Image :** un doigt posé sur un élément. On l'avance, on regarde dessous.
```cpp
std::vector<int>::iterator it;
for (it = v.begin(); it != v.end(); ++it)
    std::cout << *it << std::endl;
```
- `begin()` → le premier élément.
- `end()` → **juste après** le dernier. On ne regarde jamais `*v.end()`.
- `*it` → l'élément sous le doigt (comme un pointeur).
- Conteneur `const` → `const_iterator`.
- `map` : `it->first` = la clé, `it->second` = la valeur.
- `std::stack` n'a **pas** d'itérateur.

Dans un template, il faut ajouter `typename` :
```cpp
template <typename T>
void f(T &c) {
    typename T::iterator it = c.begin();    → « T::iterator est un type, promis »
}
```

### 32. `<algorithm>`
On donne le début et la fin.
```cpp
std::sort(v.begin(), v.end());             → trie (vector et deque, pas list)
std::find(v.begin(), v.end(), 42);         → un itérateur, ou v.end() si absent
std::min_element(v.begin(), v.end());      → un ITÉRATEUR : mettre * pour la valeur
std::max_element(v.begin(), v.end());      → pareil
```
```cpp
❌ if (std::find(...) != NULL)       → find ne renvoie pas NULL
✅ if (std::find(...) != v.end())    → « pas trouvé » = end()
```

---

## CPP09 — Utiliser la STL

⚠️ Règle du module : un conteneur utilisé dans un exercice **ne peut plus servir** dans les suivants.
→ Lire les 3 exercices et choisir les conteneurs **avant** de coder le premier.

### 33. Lire un fichier
```cpp
#include <fstream>

std::ifstream fichier("notes.txt");
if (!fichier.is_open())
    ...                                → toujours tester l'ouverture

std::string ligne;
while (std::getline(fichier, ligne))   → s'arrête tout seul à la fin
    std::cout << ligne << std::endl;
```
En C++98, `ifstream` veut un `char *` : `std::ifstream f(nom.c_str());`

### 34. Découper un texte
```cpp
#include <sstream>

std::istringstream flux("un deux trois");
std::string mot;
while (flux >> mot)                    → « un », puis « deux », puis « trois »
    std::cout << mot << std::endl;

std::getline(flux, mot, ',');          → coupe à la virgule au lieu de l'espace
```
Pour les nombres : `std::strtod` et son `end` (vu dans ex00 de CPP06).

### 35. Chercher la clé la plus proche dans une `map`
```cpp
std::map<int, std::string> m;    // clés : 10, 20, 30
m.lower_bound(20);    → la clé 20 : la première qui est >= 20
m.lower_bound(25);    → la clé 30 : la première qui est >= 25
m.lower_bound(99);    → m.end() : il n'y en a pas
```
Pour la clé **d'avant**, on recule avec `--it`. Vérifier d'abord que `it != m.begin()`.

### 36. Mesurer le temps
```cpp
#include <ctime>

std::clock_t debut = std::clock();
// ... le travail ...
double us = static_cast<double>(std::clock() - debut) / CLOCKS_PER_SEC * 1000000;
→ le temps en microsecondes
```

---

## 🧯 Nouvelles erreurs de compilation

| Le compilateur dit… | Ça veut dire… | Solution | Fiche |
|---|---|---|---|
| `source type is not polymorphic` | `dynamic_cast` sur une classe sans `virtual` | destructeur `virtual` dans la mère | 25 |
| `no matching function for call to ‘f(X**)’` | tu donnes l'adresse d'un pointeur | enlève le `&` | 6 |
| `control reaches end of non-void function` | tous les `if` peuvent être faux | un `return` sans `if` à la fin | 21 |
| `‘cout’ is not a member of ‘std’` | `#include <iostream>` manquant | ajoute-le | — |
| `deduced conflicting types for parameter ‘T’` | deux types différents pour un seul `T` | même type, ou `f<double>(...)` | 27 |
| `need ‘typename’ before ‘T::iterator’` | le compilateur ne sait pas que c'est un type | ajoute `typename` | 31 |
| `undefined reference` sur un template | son code est dans un `.cpp` | mets-le dans le header | 29 |
| `redefinition of ‘template<class T> T f(...)’` | deux fonctions ont le même nom et les mêmes paramètres | vérifie le nom (copier-coller oublié ?) | 27 |
| `‘::f’ has not been declared; did you mean ‘std::f’?` | aucune fonction `f` hors namespace : la tienne n'existe pas (ou a un autre nom) | écris-la, ou corrige son nom | 29 bis |
| `no return statement in function returning non-void` | la fonction promet de renvoyer un type, mais n'a pas de `return` | mets `void` si elle ne renvoie rien | — |
