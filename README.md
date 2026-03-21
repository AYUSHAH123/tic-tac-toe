
# Tic-Tac-Toe (C++)

A lightweight, console-based Tic-Tac-Toe game built with modern C++. This project features a 2D vector board, input validation to prevent illegal moves, and automatic win/draw detection.

## 🚀 Features
* **Input Validation:** Handles invalid coordinates and prevents overwriting occupied squares.
* **Game Logic:** Detects horizontal, vertical, and diagonal wins.
* **Modern C++:** Utilizes `std::vector`, `enum` states, and `std::limits`.

---

## 🛠️ How to Compile and Run

To run this game, you need a C++ compiler that supports the **C++23** standard (like GCC 13+ or Clang 16+).

### 1. Manual Compilation
Open your terminal or command prompt in the project directory and run the following command:

```bash
g++ main.cpp game_won.cpp -o main.exe -Ofast -Wall -std=c++23 -static-libgcc
```

**Command Breakdown:**
* `-o main.exe`: Names the output file.
* `-Ofast`: Enables high-level optimizations.
* `-Wall`: Turns on all compiler warnings (best practice).
* `-std=c++23`: Ensures the compiler uses the latest C++ standard.
* `-static-libgcc`: Includes necessary libraries so the `.exe` runs on other Windows machines.

### 2. Running the Game
After compiling, run the executable:
```bash
./main.exe
```

---

## 🎮 How to Play
1. The board uses a **0-indexed** coordinate system (0, 1, or 2).
2. When prompted, enter the **row** and **column** separated by a space.
   * *Example:* To place your mark in the center, type `1 1` and press Enter.
3. Player **X** always starts first.
4. The game ends when a player gets three in a row or the board is full (Draw).



---

## 📂 Project Structure
* `main.cpp`: The complete source code.
* `.gitignore`: (Recommended) Set to ignore `.exe` and build artifacts.

## 📝 License
This project is open-source and free to use for learning purposes.

---
