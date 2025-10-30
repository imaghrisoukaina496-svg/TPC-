# 🧮 TP : Gestion dynamique de la mémoire et pointeurs

## 🎯 Objectifs pédagogiques

Ce TP a pour but de maîtriser :
- L’allocation dynamique de mémoire avec `new` et `delete`.
- La gestion de tableaux dynamiques.
- L’utilisation de pointeurs pour des objets.
- La prévention des fuites mémoire.

---

## 📁 Structure du projet
TP_Allocation_Dynamique/
│
├── ex1_tableau_entiers.cpp
├── ex2_personne.cpp
├── ex3_livres.cpp
├── ex4_carnet_adresses.cpp
├── images/
│ ├── ex1_exe.png
│ ├── ex2_exec.png
│ ├── ex3_exec.png
│ └── ex4_exec.png
└── README.md


---

## 🧩 Exercice 1 – Création dynamique d’un tableau d’entiers

**Énoncé :**
1. Demander à l’utilisateur la taille du tableau.  
2. Allouer dynamiquement un tableau d’entiers (`new int[...]`).  
3. Permettre la saisie et l’affichage des valeurs.  
4. Libérer la mémoire avec `delete[]`.

**Fichier :** `Exercice1.cpp`

**Exemple d’exécution :**
![Exercice 1](images/ex1_exe.png)

---

## 👤 Exercice 2 – Gestion dynamique d’un objet

**Énoncé :**
1. Créer une classe `Personne` avec `nom` et `age`.  
2. Allouer dynamiquement un objet `Personne` avec `new`.  
3. Initialiser ses attributs via un constructeur.  
4. Afficher les informations et libérer la mémoire.

**Fichier :** `Exercice2.cpp`

**Exemple d’exécution :**
![Exercice 2](images/ex2_exe.png)
---

## 📚 Exercice 3 – Tableau dynamique d’objets

**Énoncé :**
1. Créer une classe `Livre` avec `titre` et `prix`.  
2. Demander à l’utilisateur combien de livres créer.  
3. Allouer dynamiquement un tableau de `Livre`.  
4. Saisir et afficher les livres.  
5. Libérer la mémoire à la fin.

**Fichier :** `Exercice3.cpp`

**Exemple d’exécution :**
![Exercice 3](images/ex3_exe.png)

---

## 📇 Exercice 4 – Gestion d’un carnet d’adresses (niveau avancé)

**Énoncé :**
1. Créer une classe `Contact` avec `nom`, `téléphone`, `email`.  
2. Créer dynamiquement un **tableau de pointeurs sur Contact** (`Contact**`).  
3. Ajouter des contacts avec `new`.  
4. Afficher tous les contacts.  
5. Supprimer un contact par son nom.  
6. Libérer toute la mémoire avant de quitter.

**Fichier :** `Exercice4.cpp`

**Exemple d’exécution :**
![Exercice 4](images/ex4_exe.png)
