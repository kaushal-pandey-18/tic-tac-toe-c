# 🎮 Tic-Tac-Toe in C

A console-based Tic-Tac-Toe game written in C featuring:

- Single Player Mode
- Multiplayer Mode
- Normal AI
- Impossible AI
- Score Tracking
- Random First Turn Selection
- Clean Console Interface

---

## Features

### Single Player
Play against the computer with two difficulty levels:

#### Normal Mode
- Blocks immediate wins
- Takes winning moves
- Otherwise selects the first available position

#### Impossible Mode
- Takes winning moves
- Blocks opponent wins
- Prioritizes center
- Prioritizes corners
- Makes strategic decisions

### Multiplayer
Play locally against another player.

### Scoreboard
Tracks:

- Player Wins
- Computer Wins
- Player 2 Wins
- Draws

---

## Project Structure

```text
tic-tac-toe-c/
│
├── docs/
│   ├── images/
│   │   ├── gameplay.png
│   │   ├── menu.png
│   │   └── multiplayer.png
│   │
│   ├── ai-strategy.md
│   └── game-flow.md
│
├── src/
│   └── tic-tac-toe.c
│
├── CHANGELOG.md
├── Contributing.md
├── LICENSE.txt
└── README.md
```

---

## Requirements

- GCC Compiler

or

- Any C Compiler supporting C99+

---

## Compilation

### Linux / macOS

```bash
gcc src/tic-tac-toe.c -o tictactoe
./tictactoe
```

### Windows

```bash
gcc src/tic-tac-toe.c -o tictactoe.exe
tictactoe.exe
```

---

## Game Modes

| Option | Mode |
|----------|----------|
| 1 | Normal |
| 2 | Impossible |
| 3 | Multiplayer |

---

## How To Play

1. Select game mode.
2. Enter row and column values (1-3).
3. First player is chosen randomly.
4. Continue until:
   - Win
   - Loss
   - Draw

Example:

```text
Choose row and column:

1
3
```

Places your symbol at Row 1 Column 3.

---

## Example Board

```text
 X | O | X
---+---+---
 O | X | O
---+---+---
   | X |
```

---

## AI Strategy

### Priority Order

1. Win immediately
2. Block player win
3. Take center
4. Take corner
5. Take remaining square

---

## Future Improvements

- Minimax Algorithm
- Undo Move
- Save Match History
- Colored Terminal Output
- Difficulty Levels Expansion
- Online Multiplayer
- GUI Version

---

## Author

Developed by Kaushal Pandey
---

## License

This project is licensed under the MIT License.