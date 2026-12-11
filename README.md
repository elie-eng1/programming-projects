# C++ Multi-Project Repository: Games, Security & Library Management

A collection of C++ programming projects demonstrating core software engineering concepts, Object-Oriented Programming (OOP), file handling, and data structures.

## 📂 Projects Included

### 1. Hangman Game
A classic console-based word-guessing game where players try to uncover a hidden word one letter at a time before running out of attempts.
* **Key Features:** Random word selection, attempt counter, ASCII hangman visuals, letter validation, and win/loss tracking.
* **C++ Concepts Used:** Strings, arrays/vectors, loops, functions, and `<cstdlib>` / `<ctime>` for randomization.

### 2. Tic-Tac-Toe
A two-player (or Player vs. Computer) strategy game played on a 3×3 console grid.
* **Key Features:** Turn-based logic, win/draw condition checking, board rendering, and invalid move handling.
* **C++ Concepts Used:** 2D arrays, control flow, modular functions, and input validation.

### 3. Virus & Antivirus Simulation
An educational cybersecurity simulation demonstrating how malicious programs replicate or alter files and how antivirus tools detect and neutralize threats.
* **Key Features:** Directory/file scanning, signature-based detection, quarantine/threat removal simulation, and scan reports.
* **C++ Concepts Used:** File I/O (`<fstream>`), string pattern matching, and system simulation logic.

### 4. Library Management System
A management application designed to organize book inventories, register members, and track borrowing records.
* **Key Features:** Add, update, delete, and search books; issue and return tracking; persistent data storage.
* **C++ Concepts Used:** Object-Oriented Programming (Classes & Objects), file handling (`<fstream>`), and structured records.

---

## 🛠️ Technologies & Requirements
* **Language:** C++ (C++11 or higher recommended)
* **Compiler:** GCC (`g++`), Clang, or MSVC (Visual Studio / Code::Blocks / Dev-C++)
* **Standard Libraries:** `<iostream>`, `<fstream>`, `<vector>`, `<string>`, `<cstdlib>`, `<ctime>`

---

## 🚀 How to Compile & Run

1. **Clone the repository:**
   ```bash
   git clone https://github.com
   cd your-repository-name
   ```

2. **Compile and run any project using `g++`:**
   ```bash
   # Navigate to the project folder (update folder/file names as needed)
   cd hangman
   g++ main.cpp -o hangman
   ./hangman
   ```

   *On Windows (Command Prompt / PowerShell):*
   ```cmd
   g++ main.cpp -o hangman.exe
   hangman.exe
   ```

---

## 👥 Contributors
* **[Your Name / Team Members]**

---

## 📄 License
This project was developed for educational purposes.
