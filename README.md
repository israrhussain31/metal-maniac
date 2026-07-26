# Metal Maniac

A 2D side-scrolling action game built with **C++** and **Raylib** as part of the **Object-Oriented Programming** course.

The project combines gameplay, menus, progression, persistent save data, unlockable cosmetics, audio, and multiple game states into a complete arcade-style experience.

---

## Overview

Metal Maniac is a wave-based 2D action game inspired by classic run-and-gun shooters. The player survives increasingly difficult waves of enemies while unlocking cosmetic items, earning in-game currency, and progressing through an endless series of levels.

The project was developed to practice object-oriented programming concepts, game architecture, animation, collision detection, and state management.

---

## Features

- 2D side-scrolling gameplay
- Animated player and enemy sprites
- Horizontal movement and jumping
- Shooting mechanics
- Enemy soldiers with ranged attacks
- Airship enemy that drops bombs
- Endless wave-based progression
- Camera-follow system
- Health system
- Multiple player skins
- Multiple background themes
- In-game shop
- Persistent progression using save files
- Sound effects and background music
- Game over, victory, and advertisement screens

---

## Screenshots

### Main Menu

![Main Menu](screenshots/menu.png)

---

### Gameplay

![Gameplay](screenshots/gameplay.png)

---

### Shop

![Shop](screenshots/shop.png)

---

### Theme Selection

![Themes](screenshots/themes.png)

---

### Jet Enemy

![Jet Enemy](screenshots/jet-enemy.png)

---

### Level Complete

![Level Complete](screenshots/level-complete.png)

---

### Game Over

![Game Over](screenshots/game-over.png)

---

### Advertisement Screen

![Advertisement](screenshots/ads.png)

---

## Demo

A short gameplay demonstration is available below.

📹 **[demo.mp4](demo/demo.mp4)**

---

## Technologies Used

- C++
- Raylib
- Object-Oriented Programming

---

## Repository Structure

```text
metal-maniac/
│
├── README.md
│
├── src/
│   Source files (.cpp and .h)
│
├── assets/
│   ├── textures/
│   └── audio/
│
├── screenshots/
│   ├── menu.png
│   ├── gameplay.png
│   ├── shop.png
│   ├── themes.png
│   ├── jet-enemy.png
│   ├── level-complete.png
│   ├── game-over.png
│   └── ads.png
│
├── demo/
│   └── demo.mp4
│
└── saves/
    ├── GameState.txt
    └── GameStateFormat.txt
```

---

## Running the Project

The original coursework project expects the source files, assets, and save files to be located in the same root directory.

For presentation purposes, this repository is organized into folders. To run the original project:

1. Place all `.cpp` and `.h` files in the project root.
2. Place all asset files in the same root directory.
3. Place `GameState.txt` alongside the executable.
4. Configure Raylib in your development environment.
5. Build and run the project.

---

## Gameplay

The player controls a soldier capable of:

- Moving left and right
- Jumping
- Shooting enemies
- Avoiding bullets and bombs
- Surviving increasingly difficult enemy waves

Enemies spawn from both sides of the battlefield, while later levels introduce an airship enemy that attacks from above by dropping bombs.

Progression is based on defeating enemies. Every completed level increases the number of enemies required for the next level, resulting in an endless increase in difficulty.

---

## Shop and Progression

Enemies reward the player with **Valor**, an in-game currency used to purchase cosmetic upgrades.

Available unlocks include:

- Background themes
- Player skins
- Advertisement removal

Player progress is stored between game sessions using save files.

---

## Save Files

The game stores player progression inside `GameState.txt`.

For convenience, `GameStateFormat.txt` documents the meaning of each stored value:

```text
[Valor]
[Ads Enabled (1/0)]
[Current Theme (1-2)]
[Current Skin (1-3)]
[Unlocked Themes (1-2)]
[Unlocked Skins (1-3)]
```

Example:

```text
43559
0
2
2
2
3
```

---

## Audio

The game includes:

- Background music
- Shooting sound effects
- Footstep sounds
- Damage sounds
- Win and lose music
- Advertisement music

These help create a more engaging arcade-style experience.

---

## What I Learned

Through this project I gained experience with:

- Object-oriented software design
- Building a medium-sized C++ game
- Game state management
- Sprite animation
- Collision detection
- Camera movement
- Audio integration
- Persistent save systems
- Designing menu-driven applications

---

## Limitations

- Developed as coursework for an Object-Oriented Programming course.
- Gameplay focuses on wave-based progression rather than handcrafted levels.
- The project prioritizes demonstrating gameplay systems over polished visuals and game balancing.

---

## Acknowledgements

This project was completed as coursework for the **Object-Oriented Programming** course.