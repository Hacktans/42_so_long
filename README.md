# So_long - 2D Game in C

A simple 2D game built with MinilibX where the player collects items and finds the exit.

## 🎯 About

So_long is a 2D game project from the 42 School curriculum that introduces students to graphics programming using the MinilibX library. The player controls a character that must collect all collectible items on the map before being able to exit through the designated exit point.

## 🚀 Features

- **2D Graphics**: Built using MinilibX for cross-platform graphics rendering
- **Map-based Gameplay**: Custom map format with walls, collectibles, player, and exit
- **Collision Detection**: Player cannot pass through walls
- **Collectible System**: Must collect all items before exit becomes available
- **Move Counter**: Tracks and displays the number of moves in the terminal
- **Map Validation**: Comprehensive map checking for valid game states
- **Path Finding**: Ensures all collectibles and exit are reachable from player start position
- **Error Handling**: Robust error checking for invalid maps and missing textures

## 🎮 Gameplay

### Objective
- Collect all coins (C) on the map
- Navigate to the exit (E) to complete the level
- Complete the level with minimum moves



## 🔧 Installation

1. Clone the repository:
```bash
git clone [repository-url]
cd so_long
```

2. Compile the project:
```bash
make
```

This will compile both the game and the required MinilibX library.

## 💻 Usage

### Running the Game

```bash
./so_long maps/[map_name].ber
```

Example:
```bash
./so_long maps/a.ber
```

### Map Requirements

Maps must have a `.ber` extension and follow these rules:

1. **Rectangular shape** - All rows must have the same length
2. **Surrounded by walls** - Map edges must be walls (1)
3. **Required elements**:
   - Exactly 1 player start position (P)
   - Exactly 1 exit (E)
   - At least 1 collectible (C)
4. **Valid characters only**: 0, 1, P, E, C
5. **Valid path** - Player must be able to reach all collectibles and the exit

### Example Map
```
111111111111111111111
1P0EC100C111110000001
100C11110100100001111
100000000100000100001
111110111100110100101
100000000000000000001
101111111111101111101
100000000011110000001
100001000111110111111
111111111111111100011
111111111111111111111
```

## 🛠️ Compilation



## 📝 Implementation Notes

- Uses only allowed functions as per 42 project requirements
- Implements custom versions of standard library functions where needed
- Memory management with proper cleanup on exit
- Event-driven programming with MinilibX hooks
- Efficient rendering with image-to-window operations
- Static variables for persistent game state

## 👨‍💻 Developer

**Haktan Dalıcı**

---

*This project demonstrates fundamental game programming concepts including 2D graphics, event handling, map parsing, and game state management in C.*
