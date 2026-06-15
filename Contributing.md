# Contributing to Tic-Tac-Toe C

Thank you for considering contributing to this project!

We welcome bug reports, feature requests, documentation improvements, and code contributions.

## How to Contribute

### 1. Fork the Repository

Create your own fork of the project and clone it locally.

```bash
git clone https://github.com/your-username/tic-tac-toe-c.git
cd tic-tac-toe-c
```

### 2. Create a New Branch

Create a branch for your feature or bug fix.

```bash
git checkout -b feature/new-feature
```

Example:

```bash
git checkout -b fix/input-validation
```

### 3. Make Your Changes

Please ensure that:

* Code follows consistent formatting.
* Existing functionality is not broken.
* New features are properly documented.
* Meaningful comments are added where necessary.

### 4. Test Your Changes

Compile and run the project:

```bash
gcc src/tic-tac-toe.c -o tictactoe
./tictactoe
```

Verify that all game modes work correctly.

### 5. Commit Changes

Use clear commit messages.

Examples:

```bash
git commit -m "Add minimax AI implementation"
```

```bash
git commit -m "Fix invalid input handling"
```

### 6. Push Changes

```bash
git push origin feature/new-feature
```

### 7. Open a Pull Request

Submit a Pull Request describing:

* What was changed
* Why it was changed
* Any screenshots or examples if applicable

## Coding Guidelines

* Use meaningful variable and function names.
* Keep functions focused on a single task.
* Avoid unnecessary global variables.
* Comment complex logic.
* Maintain compatibility with standard C compilers.

## Reporting Bugs

When reporting a bug, include:

* Operating System
* Compiler version
* Steps to reproduce
* Expected behavior
* Actual behavior

## Feature Requests

Feature suggestions are welcome. Please describe:

* The problem being solved
* Proposed solution
* Possible alternatives

## Questions

If you have questions about the project, feel free to open an issue.

Thank you for helping improve Tic-Tac-Toe C!
