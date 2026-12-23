# Méthode de tutorat — CPP07

Ce fichier décrit comment on travaille ensemble sur CPP07.
Il reprend la méthode de CPP06 (sections 1 à 5), qui a bien marché.

**Pour reprendre une session**, j'écris à Claude :

> Lis `cpp07/METHODE_TUTEUR.md` et applique la méthode. Reprends à la section 8 « Où j'en suis ».

Claude doit alors : lire mon code de l'exercice en cours (voir section 8), le compiler, et me reposer la question en attente.

Fichiers à côté :
- `pense_bete_CPP00_05.md` : mes fiches C++ de CPP00 à CPP05 (vocabulaire, erreurs de compilation…).
- `pense_bete_CPP06_09.md` : la suite, de CPP06 à CPP09.
- `CPP07_sujet_FR.pdf` et `CPP07_evaluation_FR.pdf` : le sujet et la grille (résumés en section 9).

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
- Chaque **nouvelle** erreur rencontrée est ajoutée au tableau « 🧯 Nouvelles erreurs de compilation » du pense-bête.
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
| Template de fonction | Un moule à gâteau : même moule, on choisit la pâte (`int`, `string`…) |
| `(x > y) ? x : y` quand `x == y` | Le vigile laisse passer « le plus grand » : avec deux jumeaux, sa règle prend le second |
| Deux fonctions avec le même nom | Deux élèves avec l'étiquette « Léa » : et quand on appelle « Zoé », personne ne répond |
| `T const &` dans `swap` | Un livre « consultation sur place » : on peut le lire, pas écrire dedans |
| Pas de classe dans ex00 | Les moules sont posés directement sur l'étagère (le header), sans boîte |
| `iter` | Un tapis roulant : l'ouvrier au bout fait le même geste sur chaque colis |
| `test` ou `test()` en paramètre | Donner la carte du plombier au voisin, ou appeler le plombier soi-même tout de suite |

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
- **Au début de chaque exercice** : un **mini-cours** court et simple, relié au sujet
  (à partir des vidéos de l'intra que je regarde, si j'en envoie des captures). Le résumé va dans le pense-bête.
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
- Je regarde les vidéos de l'intra 42 et j'envoie des captures : faire un mini-cours à partir d'elles, et me dire lesquelles servent pour l'exercice.
- Ne pas supposer que je me souviens de la libft (ex : `ft_striteri`). Si je dis « je ne sais pas », repartir de zéro avec **mon** code,
  et montrer le contraste (`test` / `test()`) : ça a marché.
- Quand je traduis un `? :` en `if`, je peux inverser les signes : me faire dérouler un exemple dans ma tête.

## 5. Ce que Claude ne doit PAS faire ❌

- Me donner le code de l'exercice.
  Seule exception : j'écris exactement « donne-moi le code ».
- Modifier mes fichiers sans que je le demande (sauf ce fichier, avant chaque envoi sur GitHub).
- Créer un fichier sans me demander, même un exemple dans un dossier temporaire. Toujours demander avant.
- Donner plusieurs problèmes à corriger en même temps.
- Écrire le pseudo-code à ma place.
- Inventer une commande ou une règle s'il n'est pas sûr.

---

## 6. Règles techniques de CPP07

- C++98. Flags : `-Wall -Wextra -Werror -std=c++98`, compilateur `c++`.
- Interdit : `printf`, `malloc`/`free`, `using namespace`, `friend`, Boost, le C++11.
- **Pas de STL** : pas de containers (`vector`, `map`…) ni `<algorithm>`. `std::string` reste permise.
- Forme canonique obligatoire pour les classes (donc pour `Array` en ex02).
- **Templates** : leur code va **dans le header** (`.hpp`, ou un `.tpp` inclus à la fin du `.hpp`).
  C'est la seule exception à « pas de code dans un header ». Une fonction **non** template dans un header = 0.
- Noms imposés :
  - ex00 : `Makefile`, `main.cpp`, `whatever.hpp` ;
  - ex01 : `Makefile`, `main.cpp`, `iter.hpp` ;
  - ex02 : `Makefile`, `main.cpp`, `Array.hpp` (+ `Array.tpp` facultatif).
- Le squelette copié de CPP06 (`ScalarConverter`) est à remplacer dans les 3 dossiers.
  Garder `utils/` seulement s'il sert (couleurs), et l'enlever du Makefile sinon.

---

## 7. Méthode par exercice

**À faire avec Claude au début de chaque exercice** (section 4) :
comparer 2 ou 3 façons de faire, choisir la plus simple, puis écrire ici le déroulé choisi.
D'abord **l'histoire** de l'exercice (le déroulé complet), puis le `main`, puis les fonctions.

### ex00 : façon B (terminé le 23/12)
- `swap` reçoit des `T &` (sans `const` : on modifie les originaux).
- `min` / `max` reçoivent et renvoient des `T const &` : pas de copie.
- Égalité → renvoyer **la deuxième** : `>` et `<` stricts, puis `return (b);` par défaut.

### ex01 : façon B (choisie le 23/12)
- Un moule avec **deux** types : `T` pour les cases du tableau, `F` pour la fonction.
- Écartée, la façon A (`void (*f)(T &)`, comme en C) : avec `print<const int>` sur un tableau de `int`,
  `T` aurait deux valeurs (`int` et `int const`) → `deduced conflicting types`. Il faudrait 2 versions de `iter`.
- Déroulé : préparer le dossier → le `main` de tests → `iter.hpp` → compiler et checklist.

### ex02 (à choisir ensemble)

---

## 8. Où j'en suis (23/12/2026)

### CPP06 : terminé ✅ (envoyé sur GitHub le 22/12)
- ex00, ex01, ex02 rendus. Checklist repassée le 22/12 : compilation, relink, fonctions interdites, valgrind.
- Mes phrases de soutenance sont gardées en section 12. **À relire avant la soutenance de CPP06.**
- Question de révision en attente : avec un objet `B`, combien d'exceptions sont lancées avant que Zoé annonce « B » ?

### CPP07 ex00 : terminé ✅ (23/12)
- `whatever.hpp` : `swap`, `min`, `max` en templates (façon B, section 7). Squelette de CPP06 supprimé, `SRCS = main.cpp`.
- Checklist passée : `make re`, pas de relink, pas de fonction interdite, affichage identique au sujet,
  égalité → renvoie bien la 2ᵉ (vérifié par adresse), testé avec une classe `Awesome` (type complexe).
- Facultatif : le Makefile ne voit pas les changements du `.hpp` → faire `make re` après avoir modifié le header.

### CPP07 ex01 : en cours (étape 1 de 4)
- Méthode choisie : façon B, `template <typename T, typename F>` (section 7).
- Carte : 1. préparer le dossier → 2. le `main` de tests → 3. `iter.hpp` → 4. compiler et checklist.
- Fait : `iter.hpp` créé (guard `ITER_HPP`), `NAME = iter`, 4 tableaux (`char`, `string`, `int`, `double`) dans le `main`.
  J'ai commencé la ligne de `iter` : `void iter(T* array, size_t const size_array, F function)`.
- **À reprendre** :
  - `main.cpp` inclut encore `"whatever.hpp"` → mettre `"iter.hpp"`.
  - Dans `iter.hpp`, enlever les anciens `swap` / `min` / `max` en commentaire.
  - Puis étape 2 : écrire les fonctions de test (une qui affiche, une qui modifie) et les appels à `iter`.
    Penser au test de l'évaluateur : `print<const int>` sur un tableau de `int` normaux.
  - Le corps de `iter` : c'est la boucle de `ft_striteri` (ligne 24 : `f(i, &s[i]);`), avec la longueur au lieu du `\0`.

### CPP07 ex02 : pas commencé
- J'ai supprimé le dossier `ex02/` (squelette de CPP06). À recréer avec `Makefile`, `main.cpp`, `Array.hpp`.
- `cpp07/main.cpp` : le `main` de test fourni pour `Array`. À garder pour ex02.

### Vidéos de l'intra (d07)
- Vues : 01 Templates. Conseillée aussi : 00 From C, parametric macros.
- Pas nécessaires pour le sujet : 02 Default type, 03 Specialization.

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
- Un template de fonction n'a pas besoin de classe : il est posé directement dans le header, et on l'appelle avec `::`.
- `(x > y) ? x : y` est un mini `if`. Avec `x == y`, `x > y` est faux → ça renvoie `y`. Avec `>=`, ça renverrait `x`.
- Renvoyer `T const &` au lieu de `T` : on renvoie l'objet lui-même, pas une photocopie.
- `swap` ne peut pas prendre de `const` : `const` promet de ne pas modifier, et `swap` écrit dedans.
- Une fonction en paramètre se donne **sans** parenthèses : c'est l'autre fonction qui l'appellera.

---

---

## 9. Sujet + grille d'évaluation : la checklist

Sources : `CPP07_sujet_FR.pdf` et `CPP07_evaluation_FR.pdf`.
Claude coche cette liste avec moi avant chaque rendu.

### Exercice non noté 💀
- [ ] Compile avec `c++ -Wall -Wextra -Werror`, et aussi avec `-std=c++98`.
- [ ] Le Makefile utilise `c++` **et** les flags. Règles habituelles, pas de relink.
- [ ] Aucune fonction **non template** codée dans un header.
- [ ] Include guards dans chaque header.

### Flag « Forbidden Function » 🚫
- [ ] Pas de `printf`, `*alloc`, `free`, ni `using namespace`, ni `friend`.
- [ ] Pas de C++11, pas de containers STL, pas de `<algorithm>`.

### Flag « Leaks » 💧
- [ ] Tout ce qui est créé avec `new` est libéré. Tester avec `valgrind`.

### ex00 : `swap`, `min`, `max`
- [ ] Les 3 sont des **templates de fonction**, dans `whatever.hpp`.
- [ ] Le `main` du sujet donne exactement l'affichage attendu (`a = 3, b = 2`…).
- [ ] Si les deux valeurs sont égales, `min` et `max` renvoient **la deuxième**.
- [ ] Ça marche aussi avec des types complexes (l'évaluateur a un fichier `ex00.cpp` pour ça).
- Piège : le sujet appelle `::swap`, `::min`, `::max`. Le `::` veut dire « la version qui n'est dans aucun namespace » :
  la mienne, pas celle de `std`.

### ex01 : `iter`
- [ ] 3 paramètres : l'adresse d'un tableau, sa longueur (`const`), une fonction. Ne renvoie rien.
- [ ] Marche avec tout type de tableau, et avec une fonction qui est elle-même un template.
- [ ] Marche avec une fonction qui prend `const &` **et** avec une qui prend `&`.
- [ ] Le fichier `ex01.cpp` de l'évaluateur doit afficher `0 1 2 3 4` puis cinq fois `42`.

### ex02 : `Array`
- [ ] Class template, forme canonique.
- [ ] Tableau vide sans paramètre, et tableau de `n` éléments initialisés par défaut.
- [ ] Mémoire avec `new[]` (obligatoire), et rien d'alloué « en avance ».
- [ ] Copie et `operator=` **profonds** : modifier la copie ne change pas l'original (fiche 19).
- [ ] `operator[]` en lecture et en écriture, et en lecture seule sur un `Array` `const`.
- [ ] Indice hors limites → lance une `std::exception`.
- [ ] `size()` sans paramètre, qui ne modifie pas l'objet (donc `const`).
- [ ] Testé avec un type simple (`int`) **et** un type complexe (`std::string`).

### Pendant la soutenance 🎤
- L'évaluateur peut demander une **petite modification** du code, en quelques minutes.
  → Je dois comprendre chaque ligne. C'est pour ça que je code moi-même.
- Seul ce qui est **sur le dépôt Git** compte. Vérifier les noms de dossiers et de fichiers.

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

---

## 12. Archive CPP06 : à savoir dire en soutenance 🎤

#### À savoir dire en soutenance 🎤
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

#### À savoir dire en soutenance (ex01) 🎤
- **Pourquoi `reinterpret_cast` ?** « Passer d'un pointeur à un entier n'a pas de sens pour `static_cast`.
  `reinterpret_cast` relit les mêmes octets avec un autre type, sans rien vérifier. »
- **Pourquoi `uintptr_t` ?** « Un entier non signé assez grand pour contenir une adresse. »
- **L'adresse en hexadécimal et le nombre en décimal** : c'est la même valeur, écrite de deux façons.
- **Ce qui casserait** : changer le nombre en route (`raw + 4`) → autre adresse → valeurs absurdes.

#### À savoir dire en soutenance (ex02) 🎤
- **Pourquoi `dynamic_cast` ?** « Il demande le vrai type à l'objet, pendant l'exécution. »
- **Pourquoi `virtual` ?** « Sans méthode `virtual`, `dynamic_cast` de `Base` vers `A` ne compile pas.
  Et `delete` sur un `Base*` serait un comportement indéfini. »
- **Pointeur ou référence ?** « Si le type est faux, le pointeur donne `NULL`. Une référence ne peut pas être vide,
  donc `dynamic_cast` lance une exception : il faut `try` / `catch`. »
- **Pourquoi pas de forme canonique ?** « Le sujet en dispense ces classes, et elles n'ont rien à copier. »
- **Pourquoi `std::exception` et pas `std::bad_cast` ?** « `bad_cast` vient de `<typeinfo>`, qui est interdit. »

