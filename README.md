# PF GUI Assignment - Pixel Art Gallery Card

**Artwork:** Happy Toadstool (24x24 grid, 11 colors)
**GUI library:** Raylib 5.x (C++)

## Student details
- Name: Muhammad Hassaan
- Reg No: 260201039
- Section: CS 07 B

## Build & run (Windows, MinGW + Raylib installed in C:\raylib)
```
g++ PF_GUI_Card.cpp -o PF_GUI_Card.exe -I C:\raylib\raylib\src -L C:\raylib\raylib\src -lraylib -lopengl32 -lgdi32 -lwinmm
PF_GUI_Card.exe
```
The included `PF_GUI_Card.exe` is statically linked, so it needs no extra DLLs.
