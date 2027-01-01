# Sword & Coin

A planned text-based fantasy RPG and business management simulation written in C++.

The concept combines adventurer management, dungeon exploration, trade, business ownership, and economic simulation in a fantasy world.

## Development status

Early development — version 0.0.1.

The current code provides a basic game state structure, a main menu, and a player balance model. Interactive menu handling and gameplay are not yet complete.

## Development goals

- Autonomous adventurers with individual personalities.
- Dungeon exploration and loot generation.
- Business and economic simulation.
- Player-controlled time progression.
- Hybrid world generation.
- Emergent storytelling and situational comedy.

## Technologies

C++20, CMake, and Git.

## Building

Use CMake and a compiler with C++20 support.

```bash
cmake -S . -B build
cmake --build build
```

This builds the `SwordAndCoin` executable. The prototype currently prints a menu without invoking its input handler, so it is not ready for interactive play.

## Project structure

```text
include/
  game/        # Game state and declarations
  player/      # Player declarations
src/
  game/        # Game loop and menu
  player/      # Player model
  main.cpp     # Entry point
CMakeLists.txt
```
