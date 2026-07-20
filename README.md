# 🚀 Space Shooter Game

A 2D arcade-style action game built in **C++** using the **SFML** (Simple and Fast Multimedia Library). Pilot a spaceship, dodge and destroy waves of enemies, and rack up your score before your health runs out.

## Features

- **Free-roam player movement** — the ship isn't locked to the screen and can move off-screen in any direction (WASD / arrow keys)
- **Directional bullet mechanics** — bullets can fire straight up or diagonally, with multiple bullets active at once
- **Three enemy types** — triangle, rectangle, and diamond enemies, each spawning at random positions from the top of the screen
- **Real-time collision detection** — bullets vs. enemies and enemies vs. player, with explosion effects on impact
- **Health / lives system** — game ends when the player's health reaches zero
- **Live score tracking** — points awarded for every enemy destroyed
- **Scrolling starfield background** — creates the illusion of movement through space
- **Sound effects & music** — shooting, explosions, and a game-over cue
- **Game Over screen** — displays the final score with restart/exit options
- **Difficulty progression** — enemy speed and spawn frequency increase as the game goes on

## Planned / Future Additions

- Power-ups (shields, double-shot, health boost)
- Main menu and pause/resume functionality
- Persistent high score tracking
- Boss enemies (larger, multi-hit)

## Tech Stack

| Component | Technology |
|---|---|
| Language | C++ |
| Graphics & Audio | [SFML](https://www.sfml-dev.org/) |

## Getting Started

### Prerequisites

- A C++ compiler (g++, MSVC, or clang)
- [SFML](https://www.sfml-dev.org/download.php) installed on your system

### Build & Run

```bash
# Clone the repository
git clone https://github.com/<your-username>/space-shooter-game.git
cd space-shooter-game

# Compile (example using g++ on Linux/macOS with SFML installed)
g++ -c *.cpp -I include
g++ *.o -o SpaceShooter -L lib -lsfml-graphics -lsfml-window -lsfml-system -lsfml-audio

# Run
./SpaceShooter
```

> Adjust include/lib paths and source file names to match your project's actual folder structure.

## Controls

| Key | Action |
|---|---|
| W / ↑ | Move up |
| A / ↓ | Move down |
| S / ← | Move left |
| D / → | Move right |
| Space (or fire key) | Shoot bullets |

## Project Structure

```
space-shooter-game/
├── src/            # Source (.cpp) files
├── include/        # Header (.h/.hpp) files
├── assets/         # Sprites, fonts, sounds, music
├── OOP_PROJECT_REPORT.docx
└── README.md
```

## Authors

- **Maarij Shakoor**

## License

This project was developed as part of an academic OOP course assignment. 
