# Cosmic Chaos: 3D OpenGL Game

A 3D space-themed action game built from scratch in **C++ and OpenGL** with a custom game engine. The player moves through three levels, collects gems, picks up a laser gun, and fights alien enemies and UFOs, with menus, a HUD, sound effects, and music.

Built by a team of four for the Advanced Game Development course (CSCI 191T) at California State University, Fresno, and presented at a campus research showcase.

![Cosmic Chaos title screen](docs/title.png)

---

## Features

- **Three levels**, each with its own skybox environment and soundtrack
- **3D animated enemies** loaded from MD2 model files (aliens, soldiers, and UFOs)
- **Combat:** pick up a laser gun and shoot enemies, with enemy damage and death animations
- **Collectibles:** gems to pick up throughout each level
- **Collision detection** between the player, enemies, and projectiles
- **Full menu system:** landing screen, main menu, help screen, credits, pause menu, victory and game-over screens
- **HUD** with a heart-based health display
- **Sound and music** with in-game volume control
- **Parallax backgrounds** and textured skyboxes

---

## Controls

| Action | Input |
|---|---|
| Move | W / A / S / D |
| Jump | Space |
| Shoot | Mouse click |
| Volume | + / − |
| Pause / Exit | Esc |
| Menu shortcuts | N (new game), H (help), C (credits), Enter (start) |

![Controls screen](docs/controls.png)

---

## Tech Stack

| Layer | Technology |
|---|---|
| Language | C++ |
| Graphics | OpenGL, GLU, GLUT, Win32 API (window and input) |
| Textures | SOIL (Simple OpenGL Image Library) |
| Audio | irrKlang |
| 3D models | MD2 format (custom loader) |
| IDE / build | Code::Blocks with MinGW (GCC) |

---

## Engine Architecture

The game runs on a small custom engine, split into one class per system:

| Module | Responsibility |
|---|---|
| `_Scene` | Main game loop, scene/level state machine, rendering |
| `_Camera` | Camera position and movement |
| `_kbMs` | Keyboard and mouse input |
| `_Collision` | Collision detection |
| `_Bullets` | Projectile spawning, movement, and hits |
| `_ModelLoaderMD2` | Loading and animating MD2 3D models |
| `_SkyBox`, `_Skybox2` | Level skyboxes |
| `_parallax` | Scrolling background layers |
| `_Menus` | Menus, buttons, HUD, and pop-ups |
| `_TextureLoader` | Loading textures with SOIL |
| `_Sound` | Music and sound effects with irrKlang |
| `_lightSetup` | OpenGL lighting |
| `_Timer` | Frame timing and animation timers |

The game uses a state machine (`LANDING → MENU → GAME → GAME2 → GAME3 → VICTORY / GAME OVER`) to move between screens and levels.

---

## Project Structure

```
cosmicChaos/
  main.cpp            ← Win32 window, OpenGL context, main message loop
  src/                ← Engine and game source files
  include/            ← Header files
  images/             ← Skybox textures, menu screens, HUD art
  models/             ← MD2 3D models and their textures
  sounds/             ← Music and sound effects
  docs/               ← Screenshots used in this README
  191Project.cbp      ← Code::Blocks project file
  irrKlang.dll, ikpMP3.dll, ikpFlac.dll   ← Audio runtime libraries
```

---

## Building and Running (Windows)

### Prerequisites

- Windows
- [Code::Blocks](https://www.codeblocks.org/) with the MinGW compiler
- A `common` folder **next to** this project folder containing the course libraries:
  ```
  common/
    include/   ← GL/glut.h, SOIL.h, irrKlang headers
    lib/       ← libSOIL.a, libirrKlang.a, glut32
  cosmicChaos/ ← this project
  ```

### Steps

1. Open `191Project.cbp` in Code::Blocks.
2. Select **Build → Build and run** (F9).
3. Make sure `irrKlang.dll`, `ikpMP3.dll`, and `ikpFlac.dll` are in the same folder as the game when it runs, and that the working directory is the project folder so the `images/`, `models/`, and `sounds/` paths load.

---

## Team

- Jovani Benavides
- Matthew Alvarez
- Ira Dionisio
- Nestor Garcia-Lujano — [GitHub](https://github.com/nestorisok) | [LinkedIn](https://www.linkedin.com/in/nestor-g-976032160/)

## My Role

My teammates built the three levels. I owned the **game flow, pause system, and quality assurance**, making sure every level and screen connected into one stable game.

- **Scene transitions:** built the game's scene transition logic as a state machine, handling the landing screen, main menu, all three levels, help, credits, victory, game over, and game won screens.
- **Pause system:** added pause/resume with a pop-up overlay that blocks input while paused without breaking the game's underlying state.
- **QA and bug fixing:** tested every menu and level transition to find and fix state bugs, so the flow between levels stayed smooth as teammates' levels were merged in.


---

## Credits

3D models are free community models originally made for Quake 2, used for educational purposes:

- **UFO** by Richard Clark ("GiB")
- **Alien soldier** by Andy "BoogieMan" Craft
- **Alien (Xeno)** by AMC, based on the Hunter model by Michael "Magarnigal" Mellor
- **Tekk (Blade)** and **Troll** (by Tharger) model packs

Each model folder includes its original readme with full credits.

Audio is powered by [irrKlang](https://www.ambiera.com/irrklang/) (free for non-commercial use). Texture loading uses [SOIL](https://github.com/littlstar/soil).
