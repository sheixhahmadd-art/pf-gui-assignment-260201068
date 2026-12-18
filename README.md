# PF GUI Assignment - Pixel Art Gallery (CYBER BOT)

A 24x24 Sci-Fi pixel art viewer built in C++ using the **Raylib** GUI library for the Programming Fundamentals (PF) lab assignment[cite: 1].

## Student Details
* **Name:** Muhammad Ahmad
* **Registration No:** 260201068
* **Section:** CS 07 B

## GUI Library Used
* **Raylib** (`raylib.h`)

## Project Features
* **Grid Size:** 24×24 pixel art canvas (576 total cells)[cite: 1].
* **Color Palette:** 9 distinct artwork colors plus 1 dark background color[cite: 1].
* **5-Box Layout:** Outer frame, header box, pixel art canvas, color legend & stats panel, and student footer box[cite: 1].
* **Dynamic Pixel Counting:** Uses a 2D array and nested `for` loops to count total artwork pixels and per-color counts at runtime[cite: 1].
* **PF-Only Constructs:** Built using standard arrays, loops, and `switch` statements (no `class`, custom `struct`, pointers, recursion, or advanced STL)[cite: 1].

## Build & Run Command
Run from the project folder (`PF-assignment`) using Raylib's `w64devkit` toolchain[cite: 2, 3]:

```bash
C:/raylib/w64devkit/bin/g++.exe assignment.cpp -o assignment.exe -IC:/raylib/w64devkit/x86_64-w64-mingw32/include -LC:/raylib/w64devkit/lib -lraylib -lopengl32 -lgdi32 -lwinmm
./assignment.exe