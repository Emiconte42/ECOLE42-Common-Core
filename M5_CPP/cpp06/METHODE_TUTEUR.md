# Méthode de tutorat — CPP06

Ce fichier décrit comment on travaille ensemble sur CPP06.

**Pour reprendre une session**, j'écris à Claude :

> Lis `cpp06/METHODE_TUTEUR.md` et applique la méthode. Reprends à la section 8 « Où j'en suis ».

Claude doit alors : lire mon code de l'exercice en cours (voir section 8), le compiler, et me reposer la question en attente.

Fichiers à côté :
- `pense_bete_CPP00_05.md` : mes fiches C++ de CPP00 à CPP05 (vocabulaire, erreurs de compilation…).
- `pense_bete_CPP06_09.md` : la suite, de CPP06 à CPP09.
- `CPP06_sujet_FR.pdf` et `CPP06_evaluation_FR.pdf` : le sujet et la grille (résumés en section 9).

---

## 1. Le but

- Je suis débutante en C++.
- Je veux **comprendre** et **coder moi-même**.
- Claude est un tuteur, pas un générateur de code.

---

## 2. Comment Claude m'apprend

### La boucle de base

1. **Il lit mon code** avant de répondre. Il compile pour voir les vraies erreurs.
2. **Il dit d'abord ce qui est bon.** Court. Ex : « `operator=` est corrigé. »
3. **Il choisit UN seul problème** : le plus important.
4. **Il explique pourquoi**, avec une analogie simple.
5. **Il donne un indice**, pas la correction.
6. **Il attend** que je corrige. Puis on recommence.

### Les erreurs de compilation

- Il traduit le message en français simple.
  Ex : `unused parameter 'str'` → « Le paramètre `str` n'est jamais utilisé. »
- Il donne la ligne où regarder.
- S'il y a plusieurs erreurs, il dit combien de **causes** différentes il y a.
  Ex : « 5 erreurs, mais seulement 2 causes. »
- Il renvoie vers ce que j'ai **déjà fait** quand c'est le même problème.
  Ex : « Tu as déjà réglé ça dans `operator=` avec `other`. »

### Quand le code compile

- Il passe à la **logique**.
- Il me fait tester **dans ma tête** avec un exemple concret.
  Ex : « Que se passe-t-il avec `./convert 42` ? Étape 1… étape 2… »
- Il me pose une **question** pour que je trouve moi-même.
  Ex : « Pourquoi `7` n'est pas un char, alors que c'est un seul caractère ? »

### Les analogies qui ont marché

| Notion | Analogie |
|---|---|
| `static` dans le `.hpp` seulement | Une étiquette : on la colle une fois, sur la boîte |
| `str.length()` sans argument | On demande à Léa son âge, pas « Léa, quel âge a Léa ? » |
| `void` | Un distributeur marqué « ne donne rien » : pas de canette |
| « pas un char » ≠ « erreur » | Trier des fruits : « pas une pomme » ne veut pas dire « pourri » |
| `isChar` détecte, mais n'affiche pas | Le trieur de la poste met l'enveloppe dans un bac, il n'y répond pas |
| `argc` avec `./convert ""` | Le facteur compte les enveloppes, même vides |
| `.hpp` / `.cpp` et le linker | Le menu du restaurant / la cuisine |
| Ranger une réponse dans une variable | L'écrire sur un post-it, et ne pas le jeter |
| Même nom de variable dans 2 fonctions | Deux post-it dans deux pièces différentes |
| `str` ≠ `str[0]` | Une boîte avec un seul chocolat reste une boîte |
| `'7'` ≠ 7 | Le 7 peint sur une porte est un dessin, pas une quantité |
| `&end` dans `strtod` | Donner son adresse au livreur pour qu'il dépose le colis |
| Regarder `ptr` après `strtod` | Ouvrir le colis que le livreur a déposé |
| `ptr` à la fin du texte | Le doigt posé après la dernière lettre : il est toujours sur la page |
| Comparer deux adresses | Deux personnes ont le même livre, mais pas la même adresse postale |
| `Non displayable` ≠ `impossible` | Appartement aux rideaux fermés ≠ appartement qui n'existe pas |
| `std::fixed` / `setprecision` restent actifs | Un stylo rouge : tout est rouge jusqu'à ce qu'on change de stylo |
| Caster avant de vérifier | Verser l'eau, puis regarder si le verre est assez grand |
| `find_first_not_of` / boucle de filtre | Le vigile avec la liste des invités |
| Un seul message par erreur | Le prof a écrit « faute » dans la marge, pas besoin de « copie fausse » en bas |
| `char` / `unsigned char` | Deux immeubles de 256 appartements, l'un avec des sous-sols |
| Le reste après le nombre | Une boîte de chaussures : seulement les chaussures, ou avec l'étiquette `f` |
| `reinterpret_cast` | Changer l'étiquette du carton sans l'ouvrir : le compilateur ne vérifie rien |
| Mauvaise étiquette (`Chaussures` lu comme `Gateau`) | On lit la pointure et la couleur comme un gâteau → un chiffre absurde |
| `serialize` / `deserialize` | Écrire l'adresse du carton en chiffres, puis la relire comme une adresse |
| Numéro modifié en route (`raw + 4`) | « 12 rue des Lilas » changé en « 16 » : on sonne chez le voisin |
| `Base *p = new A()` | Un chat dans une boîte marquée seulement « Animal » |
| `virtual` et `dynamic_cast` | Le collier de l'animal, et le scanner qui le lit |
| `NULL` ou exception | Tom reçoit un papier vide, Zoé entend une alarme |
| `base`, `*base`, `&base` | La télécommande, la télé, l'endroit où est rangée la télécommande |
| `if` sans cas final | Léa n'a pas de consigne pour les autres couleurs : elle reste plantée |
| `&&` pour « entre deux valeurs » | Le manège : plus de 6 ans **et** moins de 12 ans |

### Quand je bloque : le déroulé qui marche

1. Dire ce qui est déjà juste dans mon essai.
2. Montrer l'outil sur un **exemple à part**, court, qui n'est pas mon exercice.
3. Donner l'analogie.
4. Donner un **texte à trous** pour mon code, avec un indice par trou difficile.
5. Dire quel test lancer, et le résultat attendu.

---

## 3. Le style des réponses

- Phrases courtes. Une phrase = une idée.
- Mots simples (niveau 12 ans).
- Chaque mot technique est expliqué avec un exemple.
- Pour une déclaration nouvelle : « Se lit : » (de droite à gauche).
  Ex : `std::string const &str` → « str est une référence vers une string constante ».
- Pas de pseudo-code avant que j'aie proposé **le mien**.
- Pas de répétition de ce que je sais déjà.
- Chaque réponse finit par :

  > **Objectif :** …
  > **Étape actuelle :** …
  > **Prochaine action :** (une seule)

---

## 4. Ce que Claude doit faire ✅

- Lire et compiler mon code avant de répondre.
- Contester mes idées si elles sont mauvaises, et dire pourquoi.
- **Avant chaque exercice** : comparer 2 ou 3 méthodes et proposer la plus simple à lire et à expliquer (voir section 11).
- Remettre en question la méthode écrite ici si une plus simple existe.
- Signaler ce qui serait refusé en évaluation (checklist de la section 9).
- **Avant chaque envoi sur GitHub**, mettre ce fichier à jour, sans que je le redemande :
  - section 8 : fait, en cours, ensuite, compris en route ;
  - section 2 : les nouvelles analogies et les façons d'expliquer qui ont marché ;
  - section 4 : « Comment je pense », si quelque chose a changé.
- Si je pose une question en cours de route : répondre, puis reprendre **exactement** où on en était.
- Quand j'écris « tu comprends ? » : dire en une phrase ce qu'il a compris, demander si c'est bien ça, et attendre.
- Si je dis « je ne comprends pas » : réexpliquer **plus simplement**, avec une autre analogie. Pas plus long.

### Vérifier que j'ai compris, sans être trop strict
- Un code qui marche ne prouve pas que j'ai compris. Avant de passer à la suite, vérifier avec **une** petite question ou un test dans ma tête.
- **À la fin de chaque étape**, me demander : « Est-ce que tu as compris, et on passe à la suite ? » Puis attendre ma réponse avant de donner l'étape suivante.
- **Mais** : si je dis « on passe à la suite », c'est que j'ai compris. On avance, sans re-vérifier.
- Si je dis « montre-moi » : montrer le mécanisme sur un **exemple à part** (comme `direBonjour` ou `trierFruit`), puis un **texte à trous** pour mon code. C'est très bien comme ça.

### Comment je pense (à mettre à jour au fil des sessions)
- **Avant de coder**, il me faut le déroulé complet de l'exercice. Une **histoire** avec des personnages marche très bien.
- Les analogies servent à comprendre. Dans le code, les commentaires décrivent le **vrai** code (pas Tom ni Zoé).
- J'aime commencer par le `main` : il montre à quoi sert chaque fonction.
- J'apprends mieux avec un **exemple parallèle** (un autre sujet), puis un **texte à trous** pour mon code.
- Je bloque plus souvent sur la **syntaxe** (déclarer ou changer une variable, où placer une ligne) que sur la logique.
- Je pose souvent des questions **en avance** (parsing général, `strtod`…). Répondre, puis me redonner clairement où on en est.
- Si on enchaîne trop de sujets, je me perds → j'ai besoin de la **carte des étapes** (où on est, ce qu'on modifie, la suite).
- J'ai souvent le bon réflexe en pensant à ce que je connais déjà en C (`ft_atoi`, comparer lettre par lettre). Partir de là pour montrer l'outil C++.
- Quand j'écris « ça marche pas » sans détail : lire mon code et compiler, plutôt que de me demander l'erreur.
- Je préfère garder tout dans **un seul fichier** quand c'est possible. Trop de changements d'un coup (4 fichiers) m'a fait revenir en arrière.
- J'avance parfois seule sur plusieurs étapes, et je découpe bien en petites fonctions. Partir de mon découpage, ne pas imposer le sien.
- J'essaie mes propres versions (ex : `static_cast<std::string>(ptr)`). Si ça marche, le dire et expliquer la différence.
- Si ma version marche et que je la comprends, je préfère la garder. Une amélioration qui m'embrouille → la noter comme facultative, ne pas l'imposer.
- Quand une solution paraît compliquée, je demande « y a-t-il plus simple ? ». Proposer alors la version la plus proche de ce que je connais en C.
- Parfois je veux juste 1 ou 2 tests, pas une liste complète : demander, ou donner les 2 plus utiles.
- Quand mon code marche mais que j'ai l'impression de ne pas tout comprendre, je demande **un exemple qui ne marche pas**, à côté du mien. Le contraste m'aide : montrer une seule ligne changée et ce qu'elle casse.

## 5. Ce que Claude ne doit PAS faire ❌

- Me donner le code de l'exercice.
  Seule exception : j'écris exactement « donne-moi le code ».
- Modifier mes fichiers sans que je le demande (sauf ce fichier, avant chaque envoi sur GitHub).
- Créer un fichier sans me demander, même un exemple dans un dossier temporaire. Toujours demander avant.
- Donner plusieurs problèmes à corriger en même temps.
- Écrire le pseudo-code à ma place.
- Inventer une commande ou une règle s'il n'est pas sûr.

---

## 6. Règles techniques de CPP06

- C++98. Flags : `-Wall -Wextra -Werror -std=c++98`.
- Interdit : `printf`, `malloc`/`free`, `using namespace`, `friend`, les containers STL et `<algorithm>` (`std::string` est permise), le C++11 (donc pas de `strtof`, `stoi`, `nullptr`…).
- La classe `ScalarConverter` ne contient **que** `convert` en public.
  Elle ne doit pas pouvoir être instanciée (constructeurs en `private`).
- Les fonctions d'aide vont dans le `.cpp`, en `static`, **hors de la classe**.
  - `static` hors classe = « cette fonction n'existe que dans ce fichier ».
  - `static` dans la classe (`.hpp`) = « cette fonction appartient à la classe, pas à un objet ».
  - On n'écrit **pas** `static` devant `ScalarConverter::convert` dans le `.cpp`.

---

## 7. Méthode choisie pour ex00 (tout dans un seul déroulé)

Adoptée le 15/12/2026. Elle remplace la méthode B, archivée en section 11.
Idée : presque tout passe par **un seul `double`**, donc il n'y a qu'**un seul affichage** à la fin.

`convert(texte)` :

1. **Texte vide** → erreur, `return`.
2. **Mots spéciaux** → afficher tout de suite les 4 lignes, `return`.
   (`nan` / `nanf`, `+inf` / `+inff`, `-inf` / `-inff`)
3. Déclarer les 4 variables : `char c`, `int i`, `float f`, `double d`.
4. **Longueur 1** :
   - pas un chiffre (`a`) → `c = str[0]`, puis `static_cast` vers les 3 autres ;
   - un chiffre (`7`) → `strtod`, puis `static_cast` vers les 3 autres.
5. **Longueur > 1** : `char *end`, puis `strtod`. Regarder ce qui reste :
   - rien, ou **exactement** `"f"` → valide ;
   - autre chose → erreur, `return`.
6. **Limites**, testées sur le `double` **avant** le cast :
   - hors de l'int (`INT_MIN` / `INT_MAX`) → `int: impossible` ;
   - hors du char → `char: impossible` ;
   - char non affichable (`isprint`) → `Non displayable`.
7. **Affichage** des 4 lignes, avec `std::fixed` et `std::setprecision` (header `<iomanip>`).

### Pièges à surveiller
- `42ff` doit être refusé : après le `f`, il ne doit plus rien y avoir.
- `strtod` accepte aussi `0x2A`, `inf`, `1e5` et les espaces devant : à refuser.
- La grille demande de partir du **vrai type**, puis de caster vers les 3 autres.
  Si `42` passe par un `double`, un évaluateur strict peut tiquer.
  → À régler à l'étape 5, en regardant s'il y a un `f` à la fin ou un `.`.

---

## 8. Où j'en suis (21/12/2026)

### ex00 : terminé ✅
- Compile avec le Makefile (`-Wall -Wextra -Werror -std=c++98`), sans relink, sans fonction interdite.
- `convert` se lit comme une liste d'étapes. Chaque étape est une fonction `static` du `.cpp` :
  1. texte vide → `Error : empty string.` ;
  2. `pseudoLiterals` : les 6 mots spéciaux (+ `inf` et `inff`, mon choix) ;
  3. `oneAndDigit` : un seul chiffre (`7`) ;
  4. `oneAndChar` : un seul autre caractère (`a`, `*`) ;
  5. `nombre` : les nombres (`42`, `-4.2f`, `.5`), découpé en
     `hasValidChar` (filtre des caractères), `strtod` + test du reste, `printChar`, `printInt`, `printFloatAndDouble`.
- Les vraies erreurs ont chacune **un** message, là où on les trouve :
  `Error : invalid character.` (`0x2A`, `abc`, `" 42"`, `NAN`) et `Error : invalid format.` (`42ff`, `1.2.3`).
  Les `ERROR` de `pseudoLiterals`, `oneAndDigit`, `oneAndChar` veulent dire « pas mon cas » : pas de message.
- Testé le 17/12 : les 3 exemples du sujet (`0`, `nan`, `42.0f`), les limites du char (`127`, `128`, `-1`),
  de l'int (`2147483647`, `2147483648`, `-2147483649`), les float, et toutes les erreurs.

### À savoir dire en soutenance 🎤
- **Pourquoi passer par un `double` ?** « `strtod` lit le nombre en `double`, le type le plus grand.
  Il contient sans perte tous les int et tous les float. Puis je convertis avec `static_cast` vers les autres. »
- **Les casts avant les tests (n°3, gardé tel quel)** : « Caster `1e50` en `int` est un comportement indéfini,
  mais je n'utilise pas ce résultat : je vérifie `d` avant d'afficher. »
  Amélioration facultative : mettre le cast **dans** le `else`.
- **`unsigned char`** : « `isprint` exige une valeur positive (0 à 255) ».
- **`2147483647` → `float: 2147483648.0f`** : un float n'a pas assez de chiffres, il arrondit. Ce n'est pas un bug.
- **`std::fixed` + `setprecision(1)`** : un réglage de `std::cout`, actif jusqu'à ce qu'on le change.
  `3.14159` s'affiche `3.1` : accepté (« pas trop strict sur l'affichage si l'esprit est respecté »).
- **`impossible` ≠ `Non displayable`** : le numéro n'existe pas dans la table ASCII (0 à 127) ≠ il existe mais ne s'affiche pas.

### ex01 : terminé ✅ (18/12)
- `Serializer.hpp` : struct `Data` (`float a`, `int b`), classe non instanciable (constructeurs privés),
  `static uintptr_t serialize(Data* ptr)` et `static Data* deserialize(uintptr_t raw)`, header `<stdint.h>`.
- `Serializer.cpp` : chaque méthode fait **un seul** `reinterpret_cast`.
- `main.cpp` : crée `data`, `raw = serialize(&data)`, `ptr = deserialize(raw)`, affiche les 2 adresses et le nombre,
  vérifie `ptr == &data` (« OK : meme adresse »), puis affiche `ptr->a` (4.2) et `ptr->b` (55).
- J'ai supprimé `utils/` (inutile ici) et l'ai retiré du Makefile (`SRCS = main.cpp Serializer.cpp`).
- Testé le 18/12 : `make re` sans erreur ni relink, même adresse affichée deux fois.

### À savoir dire en soutenance (ex01) 🎤
- **Pourquoi `reinterpret_cast` ?** « Passer d'un pointeur à un entier n'a pas de sens pour `static_cast`.
  `reinterpret_cast` relit les mêmes octets avec un autre type, sans rien vérifier. »
- **Pourquoi `uintptr_t` ?** « Un entier non signé assez grand pour contenir une adresse. »
- **L'adresse en hexadécimal et le nombre en décimal** : c'est la même valeur, écrite de deux façons.
- **Ce qui casserait** : changer le nombre en route (`raw + 4`) → autre adresse → valeurs absurdes.

### ex02 : terminé ✅ (21/12)
- `Base.hpp` : `Base` avec seulement un destructeur `virtual` public. `A`, `B`, `C` vides, héritent de `Base`.
- `main.cpp` : `generate` (hasard de 0 à 29, trois tranches), `identify(Base*)`, `identify(Base&)`, puis les tests :
  objet au hasard, pointeur `NULL`, et `A`, `B`, `C` créés sans `new`.
- `utils/` est gardé : il sert aux couleurs des titres (`YELLOW`, `endofline`).
- Testé le 21/12 : les deux `identify` disent la même lettre, aucune fuite avec valgrind.
- Claude a fait les dernières retouches à ma demande : le cas « inconnu » du pointeur, les blocs de test `B` et `C`,
  les commentaires du `main` et la place du `return (0)`. **Je dois les relire.**

### À savoir dire en soutenance (ex02) 🎤
- **Pourquoi `dynamic_cast` ?** « Il demande le vrai type à l'objet, pendant l'exécution. »
- **Pourquoi `virtual` ?** « Sans méthode `virtual`, `dynamic_cast` de `Base` vers `A` ne compile pas.
  Et `delete` sur un `Base*` serait un comportement indéfini. »
- **Pointeur ou référence ?** « Si le type est faux, le pointeur donne `NULL`. Une référence ne peut pas être vide,
  donc `dynamic_cast` lance une exception : il faut `try` / `catch`. »
- **Pourquoi pas de forme canonique ?** « Le sujet en dispense ces classes, et elles n'ont rien à copier. »
- **Pourquoi `std::exception` et pas `std::bad_cast` ?** « `bad_cast` vient de `<typeinfo>`, qui est interdit. »

### Ensuite
- **Question en attente** : pourquoi Zoé (référence) a-t-elle besoin de `try` / `catch`, et pas Tom (pointeur) ?
- Relire les retouches de `ex02/main.cpp` (envoyé sur GitHub le 21/12).
- Ensuite : réviser CPP06 pour la soutenance, puis CPP07 (fiches 27 à 29 de `pense_bete_CPP06_09.md`).

### Compris en route 💡
- `return` dans une fonction `void` ne renvoie rien : il arrête la fonction.
- Une variable déclarée dans un `if` meurt à la fin du `if` → la déclarer avant.
- `int i = 0;` **crée** la variable ; `i = 5;` **change** sa valeur.
- Deux variables du même nom dans deux fonctions = deux post-it différents. Seul le `return` fait passer la réponse.
- `==` compare des mots entiers.
- `set but not used` = on écrit dans une variable sans jamais la lire.
- `undefined reference` = le linker ne trouve pas le code (le `.hpp` = le menu, le `.cpp` = la cuisine).
- `std::strtod(str.c_str(), &end)`, header `<cstdlib>`. `end` pointe sur ce qui reste :
  `"42"` → `""`, `"4.2f"` → `"f"`, `"abc"` → `"abc"`.
- `isdigit` / `isprint` (header `<cctype>`) prennent **un caractère**, pas une string : `isdigit(str[0])`.
  Une boîte avec un seul chocolat reste une boîte.
- `static_cast<double>(x)` se lit « convertis `x` en double ».
- Le caractère `'7'` n'est pas le nombre 7 : son code ASCII est 55. `strtod` lit le texte et donne le vrai nombre.
- « Ni l'un, **ni** l'autre » s'écrit avec `&&` : `reste != "f" && reste != ""`.
  « Trop petit **ou** trop grand » s'écrit avec `||`.
- `ptr` est une adresse, et `"f"` aussi. `ptr != "f"` compare deux adresses.
  Avec `static_cast<std::string>(ptr)`, on compare les textes.
- Après `strtod`, `ptr` n'est jamais `NULL` : au pire, il pointe sur le `\0` de fin.
- On n'inclut jamais un `.cpp` : la fonction existerait deux fois (`multiple definition`).
- La classe ne doit avoir **qu'une** méthode (`convert`). Les fonctions d'aide restent hors de la classe, en `static`.
- Le cast `static_cast<std::string>(ptr)` peut remplacer une variable `reste` : les deux versions marchent.
- `std::cout.unsetf(std::ios::fixed)` et `std::setprecision(6)` remettent `std::cout` comme au départ.
- `find_first_not_of` et une boucle `for` avec `isdigit` font la même chose. J'ai choisi la boucle, plus proche du C.
- Regarder `ptr` **après** `strtod`, jamais avant : sinon il ne pointe sur rien de connu.
- Un bon nom de fonction dit ce qu'elle fait : `has...` pour une vérification, `print...` pour un affichage.
- `serialize(&data)` et pas `serialize(data.a)` : on envoie l'adresse du carton entier, pas une chaussure.
- Comparer `ptr == &data` (deux adresses), pas `ptr == raw` (une adresse et un nombre).
- `Base *a;` crée un pointeur vide. `A a;` crée un vrai objet, sans `new` ni `delete`.
- `identify(*null)` est un comportement indéfini : une référence doit toujours désigner un vrai objet.
- Une struct se termine par `;` après l'accolade.
- Si je supprime un fichier, je dois aussi l'enlever de `SRCS` dans le Makefile.

---

## 9. Sujet + grille d'évaluation : la checklist

Sources : `CPP06_sujet_FR.pdf` (v8.1) et `CPP06_evaluation_FR.pdf`.
Claude coche cette liste avec moi avant chaque rendu.

### Note = 0 ou exercice non noté 💀
(Cases cochées le 17/12 pour ex00. À refaire pour ex01 et ex02.)
- [x] Compile avec `c++ -Wall -Wextra -Werror`, et aussi avec `-std=c++98`.
- [x] Le Makefile utilise `c++` **et** les 3 flags.
- [x] Makefile : mêmes règles qu'en C (`all`, `clean`, `fclean`, `re`, `$(NAME)`, pas de relink).
- [x] Aucune fonction **codée dans un header** (`.hpp` = seulement des déclarations).
- [x] Chaque header a ses **include guards** et inclut ce dont il a besoin.

### Flag « Forbidden Function » 🚫
- [x] Pas de `printf`, `malloc`, `calloc`, `free`.
- [x] Pas de `using namespace`, pas de `friend` (-42).
- [x] Pas de C++11 : pas de `stoi`, `stod`, `strtof`, `nullptr`, `auto`…
- [x] Pas de containers STL (`vector`, `map`…), pas de `<algorithm>` (-42).
  `std::string` est autorisée.

### Règle du module : un cast précis pour chaque conversion
« Votre choix sera examiné pendant la soutenance. » → je dois savoir **pourquoi** ce cast.
- ex00 → `static_cast`. Implicite accepté **seulement** pour une promotion (ex : `float` → `double`).
- ex01 → `reinterpret_cast`, deux fois : `Data*` → `uintptr_t`, puis `uintptr_t` → `Data*`.
- ex02 → `dynamic_cast`.

### ex00 : ce que l'évaluateur vérifie
- [x] Classe `ScalarConverter` avec **constructeur privé** (pas instanciable).
- [x] Une seule méthode publique : `static void convert(...)`.
- [x] `static_cast` pour passer du vrai type aux 3 autres.
- [x] Le programme marche. Tests du sujet à refaire :

  ```
  ./convert 0       →  char: Non displayable / int: 0 / float: 0.0f / double: 0.0
  ./convert nan     →  char: impossible / int: impossible / float: nanf / double: nan
  ./convert 42.0f   →  char: '*' / int: 42 / float: 42.0f / double: 42.0
  ```
- [x] Mes tests à moi : `a`, `*`, `-42`, `4.2`, `4.2f`, `+inf`, `-inff`, `2147483648`, `abc`, `""`, `1.2.3`, `42ff`.
- [x] Débordement ou conversion absurde → « impossible ».
- [x] Char non affichable → « Non displayable ».
- [x] Headers des limites inclus (`<limits>`, `<cmath>`…).

### ex01 (cochée le 18/12)
- [x] Classe `Serializer` non instanciable, méthodes statiques `serialize` / `deserialize`.
- [x] Structure `Data` **non vide**, rendue avec ses fichiers.
- [x] Le test montre que `deserialize(serialize(ptr)) == ptr`.
- [x] Compile avec le Makefile et les 3 flags, sans relink.

### ex02 (cochée le 21/12)
- [x] `Base` : seulement un destructeur virtuel public. `A`, `B`, `C` vides, héritent de `Base`.
- [x] `identify(Base* p)` : teste si le `dynamic_cast` renvoie `NULL`.
- [x] `identify(Base& p)` : `try` / `catch`, **aucun pointeur** dedans.
- [x] `<typeinfo>` n'apparaît **nulle part**.

### Pendant la soutenance 🎤
- L'évaluateur peut me demander une **petite modification** du code, en quelques minutes.
  → Je dois comprendre chaque ligne. C'est pour ça que je code moi-même.
- Le sujet interdit de demander des réponses directes à l'IA.
  → Cette méthode de tutorat (indices, pas de code) respecte cette règle.
- L'évaluateur n'est pas « trop strict sur l'affichage si l'esprit est respecté ».
  Mais vise quand même le format exact.
- Rendu : seul ce qui est **sur le dépôt Git** compte. Vérifie les noms de dossiers et fichiers.

---

## 10. Git (rappel)

- Avant de coder sur un ordi : `git pull`.
  Sinon GitHub refuse le push (« fetch first ») si j'ai travaillé ailleurs.
- Jamais `git push --force` sans sauvegarde et validation.
- Si la version GitHub est mauvaise et que je veux garder celle du PC :
  `git merge -s ours origin/main` puis `git push` (garde mes fichiers, sans forcer).

---

## 11. Archive : l'ancienne méthode B (à ne pas refaire) 🗄️

Gardée comme leçon pour les prochains sujets.

**Ce qu'elle faisait :** une fonction par type (`isChar`, `isPseudoLiterals`…), un enum `e_type` pour noter le type trouvé,
un filtre des caractères interdits, puis `strtod`. Ensuite, il fallait encore convertir et afficher **selon le type**.

**Pourquoi on l'a abandonnée :**
- Elle pouvait marcher, mais elle était trop lourde pour ce sujet.
- Elle menait à 4 cas séparés à la fin, un par type.
- Elle ajoutait des notions (enum, variable « post-it ») dont l'exercice n'avait pas besoin.
- Après 2 étapes, le programme n'affichait encore aucune des 4 lignes demandées.
- Elle était plus dure à expliquer en soutenance.

**L'erreur de Claude :** il a suivi la méthode écrite sans la remettre en question ni proposer plus simple.

**La leçon, avant de coder un nouvel exercice :**
1. Comparer 2 ou 3 façons de faire, en quelques lignes chacune.
2. Choisir la plus simple à lire **et** à expliquer, qui respecte le sujet.
3. Se demander : « Est-ce que les cas peuvent se rejoindre dans un seul chemin ? »
4. Si le code devient lourd en route, s'arrêter et chercher plus simple.
