# C Programming Exercises & Basics

A collection of foundational C programs demonstrating essential concepts such as user input handling, conditional logic, terminal-based mathematical calculations, and value comparisons. 

This repository features standard implementation alongside examples leveraging the academic **CS50 Library** (`cs50.h` / `cs50.c`) to demonstrate abstraction and robust user input sanitization.

---

## 📂 Project Structure

*   **`hello.c`** – A classic baseline entry-point script that prints "Hello world!" to the console.
*   **`calculator.c`** – A robust command-line calculator supporting standard operations (`+`, `-`, `*`, `/`) with safety checks for invalid operators and division-by-zero runtime exceptions.
*   **`cs50_header.c`** – A comparison program utilizing custom `string` data types to assess which alphanumeric input string is greater, smaller, or identical.
*   **`agree.c`** *(implied from code)* – A user input conditional script prompting for a simple decision logic sequence (`y/n`) and routing validation pathways accordingly.
*   **`cs50.h` & `cs50.c`** – The foundational library files from Harvard's CS50 introduction course, explicitly defining custom functions like `get_char`, `get_string`, and `get_int` to securely manage standard input overhead safely.
*   **`Makefile`** – An automated utility rule compilation script designed to bundle custom project assets together seamlessly.

---

## 🛠️ Prerequisites

To build and run these implementations locally, you require a standard C compilation toolchain:
*   **Linux/macOS:** `gcc` or `clang` (usually bundled in standard meta-packages such as `build-essential`).
*   **Windows:** MinGW, MSVC via Visual Studio, or a Windows Subsystem for Linux (WSL) virtual container environment.

Verify your local installation:
```bash
gcc --version
gcc
