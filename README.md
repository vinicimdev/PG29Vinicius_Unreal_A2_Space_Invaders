# Space Invaders
This is a Space Invaders style game built in Unreal Engine 5 using C++.
The player controls a ship that moves left and right along the screen, while enemies are continuously spawned and travel in the opposite direction. The player must survive enemy collisions, and the game ends when the player runs out of health.

## Features
- Custom Game Mode controlling the gameplay flow and Game Over state
- Player Pawn with Enhanced Input (A/D keys for lateral movement)
- Enemy Pawn that moves in the opposite direction of the player
- Enemy Spawner that spawns enemies on a timer with randomized lateral position
- Collision detection between Player and Enemy where the enemy is destroyed and the player health is reduced

## Stack
- Made using Unreal Engine 5.6, Blueprint and C++
- Enhanced Input System for player controls
- Top Down template as starting base
- Blueprint subclasses derived from C++ classes

## Classes
The project features 4 main C++ classes:
- SpaceInvadersGameMode -> Controls the game flow and ends the game when the player dies
- PlayerShipPawn -> Player controlled ship with input, health, and collision handling
- EnemyPawn -> Enemy that moves towards the player and is destroyed on contact
- EnemySpawner -> Actor that spawns enemies at a timed interval with random offset

## How to Play
The player starts the game already controlling the ship.
Press A or D to move the ship to the left or right.
Enemies spawn from the opposite side of the map and travel towards the player.
When an enemy collides with the player, the enemy is destroyed and the player loses 1 health point.
The player starts with 3 health points.
When the player's health reaches zero, the game pauses and a "GAME OVER" message is displayed on screen. There is no gameplay loop yet.

## Setup
This project was built using Unreal Engine 5.6 with C++, so to run it you need:
1. Unreal Engine 5.6 installed via Epic Games Launcher
2. Visual Studio 2022 with the "Game development with C++" workload installed
3. Clone this repository
4. Right-click the .uproject file and select "Generate Visual Studio project files"
5. Open the .sln file in Visual Studio and build the project (Development Editor / Win64)
6. Open the .uproject file to launch the game in the Unreal Editor
7. Press Play to start the game

## Author
Made by PG29 Vinicius, @VFS 2025-2026 All rights reserved.


