# Méthode de tutorat — CPP06

Ce fichier décrit comment on travaille ensemble sur CPP06.

**Pour reprendre une session**, j'écris à Claude :

> Lis `cpp06/METHODE_TUTEUR.md` et applique la méthode. Reprends à la section 8 « Où j'en suis ».

Claude doit alors : lire mon code dans `ex00/`, le compiler, et me reposer la question en attente.

Fichiers à côté :
- `pense_bete.md` : mes fiches C++ de CPP00 à CPP05 (vocabulaire, erreurs de compilation…).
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
- Signaler ce qui serait refusé en évaluation (checklist de la section 9).
- Si je pose une question en cours de route : répondre, puis reprendre **exactement** où on en était.
- Quand j'écris « tu comprends ? » : dire en une phrase ce qu'il a compris, demander si c'est bien ça, et attendre.
- Si je dis « je ne comprends pas » : réexpliquer **plus simplement**, avec une autre analogie. Pas plus long.

### Vérifier que j'ai compris, sans être trop strict
- Un code qui marche ne prouve pas que j'ai compris. Avant de passer à la suite, vérifier avec **une** petite question ou un test dans ma tête.
- **Mais** : si je dis « on passe à la suite », c'est que j'ai compris. On avance, sans re-vérifier.
- Si je dis « montre-moi » : montrer le mécanisme sur un **exemple à part** (comme `direBonjour` ou `trierFruit`), puis un **texte à trous** pour mon code. C'est très bien comme ça.

### Comment je pense (à mettre à jour au fil des sessions)
- J'apprends mieux avec un **exemple parallèle** (un autre sujet), puis un **texte à trous** pour mon code.
- Je bloque plus souvent sur la **syntaxe** (déclarer ou changer une variable, où placer une ligne) que sur la logique.
- Je pose souvent des questions **en avance** (parsing général, `strtod`…). Répondre, puis me redonner clairement où on en est.
- Si on enchaîne trop de sujets, je me perds → j'ai besoin de la **carte des étapes** (où on est, ce qu'on modifie, la suite).
- J'ai souvent le bon réflexe en pensant à ce que je connais déjà en C (`ft_atoi`, comparer lettre par lettre). Partir de là pour montrer l'outil C++.
- Quand j'écris « ça marche pas » sans détail : lire mon code et compiler, plutôt que de me demander l'erreur.

## 5. Ce que Claude ne doit PAS faire ❌

- Me donner le code de l'exercice.
  Seule exception : j'écris exactement « donne-moi le code ».
- Modifier mes fichiers sans que je le demande.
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

## 7. Méthode choisie pour ex00 (méthode B)

`convert(texte)` :

1. 1 caractère et pas un chiffre → **char**
2. Un des 6 mots spéciaux (`nan`, `+inf`, `-inf`, `nanf`, `+inff`, `-inff`) → float ou double spécial
3. Caractère interdit (autre que chiffres, `.`, `+`, `-`, `f` final) → **erreur**
4. `std::strtod`, puis regarder ce qui reste après le nombre :
   - rien + pas de `.` → **int**
   - rien + un `.` → **double**
   - juste `"f"` → **float**
   - autre → **erreur**

Ensuite :
- transformer dans le vrai type ;
- `static_cast` vers les 3 autres ;
- afficher les 4 lignes :
  - char : `'x'` / `Non displayable` / `impossible`
  - int : `impossible` si débordement ou nan
  - float / double : toujours `.0` si entier ; `nanf`, `+inff`…

---

## 8. Où j'en suis (14/12/2026, fin de journée)

### Fait ✅
- `ScalarConverter.hpp` : constructeurs `private`, seul `convert` en `public`.
- Makefile : `NAME = convert`, `utils/utils.cpp` ajouté dans `SRCS`
  (ça a réglé l'erreur du linker `undefined reference to endofline` : le `.hpp` = le menu, le `.cpp` = la cuisine).
- **Étape 0** : texte vide → `str.empty()` en haut de `convert`, message d'erreur + `return;`.
  (`./convert ""` donne `argc == 2` : une enveloppe vide reste une enveloppe.)
- **Étape 1** : `isChar` renvoie un `bool`, sans aucun affichage (c'est un trieur, pas un afficheur).
  Testé : `a` et `*` → oui ; `42`, `7`, `ab` → non.
- **Étape 2** : `isPseudoLiterals` renvoie un `e_type` :
  `nan`, `+inf`, `-inf` → `DOUBLE` ; `nanf`, `+inff`, `-inff` → `FLOAT` ; sinon `UNKNOW`.
  Comparaison de mots entiers avec `==` (pas lettre par lettre, sinon `"nanxyz"` passerait).
- **Enum `e_type`** en haut du `.cpp`. Pas de `static` devant un enum : c'est un modèle, pas une chose.
  `UNKNOW` = 0, `CHAR` = 1, `INT` = 2, `FLOAT` = 3, `DOUBLE` = 4.
- Dans `convert` : variable « post-it » `e_type type = UNKNOW;` déclarée en haut,
  puis `type = CHAR;` si `isChar` dit oui. Affichage de debug de `type` à la fin.

### Compris en route 💡
- Dans `convert` (fonction `void`), `return (CHAR);` est impossible, et un `return` arrêterait tout.
  → On **range** la réponse dans une variable, on ne la renvoie pas.
- Une variable déclarée dans un `if` meurt à la fin du `if` → il faut la déclarer avant.
- `e_type type = ...;` **crée** la variable ; `type = ...;` **change** sa valeur.
- `CHAR` est une valeur, pas une fonction : on n'écrit pas `CHAR(str)`.
- Comparer un enum avec `false`, c'est le comparer avec la case n°0. Toujours comparer un enum avec ses propres cases.
- `set but not used` = on écrit dans une variable sans jamais la lire (`-Werror` en fait une erreur).
- `std::strtod` (pour l'étape 4, déjà vu) : `std::strtod(str.c_str(), &fin)`, header `<cstdlib>`.
  `fin` pointe sur ce qui reste : `"42"` → `""`, `"4.2f"` → `"f"`, `"abc"` → `"abc"`.
- Un « parsing général » au début de `convert` refuserait `a` → le filtre des caractères interdits vient **après** le char et les mots spéciaux (étape 3).

### En cours 🔧 — ranger la réponse de `isPseudoLiterals` dans `type`
- Aujourd'hui, `./convert nan` affiche `0` : la réponse `DOUBLE` est comparée puis **jetée**.
- À faire :
  1. Remplacer le bloc `if (isPseudoLiterals(str) == UNKNOW) ... else ...` par un rangement direct dans `type`.
  2. Ne poser la question **que si** `type` vaut encore `UNKNOW`.
- Tests attendus : `nan` → 4, `nanf` → 3, `a` → 1, `abc` → 0.
- `./convert 2` → 0 est **normal** pour l'instant (la détection des int, c'est l'étape 4).

### Petits rappels / nettoyage avant le rendu
- Enlever tous les messages de debug (`enum type : …`, « pseudo litteral »…). La sortie = **exactement** les 4 lignes.
- `.hpp` : supprimer l'attribut inutile `bool IsAChar;` (il n'y a jamais d'objet) et l'enum `validate` s'il ne sert plus.
- `.cpp` : remplacer `<ctype.h>` par `<cctype>` (pour `isprint`) et enlever `<stdio.h>` (pas de `printf` !).
- Dans `isChar` : `str.length() == 1` est en trop dans le dernier `else if` (déjà garanti par le test d'avant).
- `UNKNOW` → `UNKNOWN` (orthographe anglaise).
- `main` : `return 1` en cas d'erreur.
  Le sujet dit : « chaque message va sur la sortie standard, sauf indication contraire ».
  `std::cerr` pour une erreur d'usage est courant et accepté, mais sache l'expliquer.

### Ensuite
- Étape 3 : caractère interdit → erreur. Je propose mon pseudo-code d'abord.
- Étape 4 : `strtod` + le reste → `INT` / `FLOAT` / `DOUBLE` / erreur.
- Étapes 5-6 : `static_cast` vers les 3 autres types, puis affichage des 4 lignes.

---

## 9. Sujet + grille d'évaluation : la checklist

Sources : `CPP06_sujet_FR.pdf` (v8.1) et `CPP06_evaluation_FR.pdf`.
Claude coche cette liste avec moi avant chaque rendu.

### Note = 0 ou exercice non noté 💀
- [ ] Compile avec `c++ -Wall -Wextra -Werror`, et aussi avec `-std=c++98`.
- [ ] Le Makefile utilise `c++` **et** les 3 flags.
- [ ] Makefile : mêmes règles qu'en C (`all`, `clean`, `fclean`, `re`, `$(NAME)`, pas de relink).
- [ ] Aucune fonction **codée dans un header** (`.hpp` = seulement des déclarations).
- [ ] Chaque header a ses **include guards** et inclut ce dont il a besoin.

### Flag « Forbidden Function » 🚫
- [ ] Pas de `printf`, `malloc`, `calloc`, `free`.
- [ ] Pas de `using namespace`, pas de `friend` (-42).
- [ ] Pas de C++11 : pas de `stoi`, `stod`, `strtof`, `nullptr`, `auto`…
- [ ] Pas de containers STL (`vector`, `map`…), pas de `<algorithm>` (-42).
  `std::string` est autorisée.

### Règle du module : un cast précis pour chaque conversion
« Votre choix sera examiné pendant la soutenance. » → je dois savoir **pourquoi** ce cast.
- ex00 → `static_cast`. Implicite accepté **seulement** pour une promotion (ex : `float` → `double`).
- ex01 → `reinterpret_cast`, deux fois : `Data*` → `uintptr_t`, puis `uintptr_t` → `Data*`.
- ex02 → `dynamic_cast`.

### ex00 : ce que l'évaluateur vérifie
- [ ] Classe `ScalarConverter` avec **constructeur privé** (pas instanciable).
- [ ] Une seule méthode publique : `static void convert(...)`.
- [ ] `static_cast` pour passer du vrai type aux 3 autres.
- [ ] Le programme marche. Tests du sujet à refaire :

  ```
  ./convert 0       →  char: Non displayable / int: 0 / float: 0.0f / double: 0.0
  ./convert nan     →  char: impossible / int: impossible / float: nanf / double: nan
  ./convert 42.0f   →  char: '*' / int: 42 / float: 42.0f / double: 42.0
  ```
- [ ] Mes tests à moi : `a`, `*`, `-42`, `4.2`, `4.2f`, `+inf`, `-inff`, `2147483648`, `abc`, `""`, `1.2.3`, `42ff`.
- [ ] Débordement ou conversion absurde → « impossible ».
- [ ] Char non affichable → « Non displayable ».
- [ ] Headers des limites inclus (`<limits>`, `<cmath>`…).

### ex01 (à venir)
- [ ] Classe `Serializer` non instanciable, méthodes statiques `serialize` / `deserialize`.
- [ ] Structure `Data` **non vide**, rendue avec ses fichiers.
- [ ] Le test montre que `deserialize(serialize(ptr)) == ptr`.

### ex02 (à venir)
- [ ] `Base` : seulement un destructeur virtuel public. `A`, `B`, `C` vides, héritent de `Base`.
- [ ] `identify(Base* p)` : teste si le `dynamic_cast` renvoie `NULL`.
- [ ] `identify(Base& p)` : `try` / `catch`, **aucun pointeur** dedans.
- [ ] `<typeinfo>` n'apparaît **nulle part**.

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
