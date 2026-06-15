# Game Flow

```text
Start
  │
  ▼
Select Difficulty
  │
  ▼
Initialize Board
  │
  ▼
Random First Turn
  │
  ▼
Player Move
  │
  ▼
Check Win?
  │
 ├── Yes → End Game
 │
 └── No
      │
      ▼
Computer / Player 2 Move
      │
      ▼
Check Win?
      │
      ├── Yes → End Game
      │
      └── No
           │
           ▼
Check Draw?
           │
           ├── Yes → End Game
           │
           └── Repeat
```