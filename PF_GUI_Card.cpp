// ============================================================
//  PF GUI Assignment - Pixel Art Gallery Card  (C++ + Raylib)
//  Artwork : "Happy Toadstool"  (24 x 24 grid, 11 colors)
//  Uses only: variables, string, 1D/2D arrays, loops, if/else,
//             switch and simple functions.
// ============================================================
#include "raylib.h"
#include <string>
using namespace std;

const int ROWS = 24;
const int COLS = 24;
const int NUM_COLORS = 11;

// ---------------- Artwork (color codes 0..10) ----------------
int art[ROWS][COLS] = {
    { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
    { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 9, 9, 9, 0},
    { 0, 0, 0, 0, 0, 0, 0, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 0, 0, 0, 9, 9, 9, 0},
    { 0, 0, 0, 0, 0, 0, 1, 2, 2, 2, 2, 2, 2, 3, 3,10,10, 1, 0, 0, 0, 0, 0, 0},
    { 0, 0, 0, 0, 0, 1, 3, 2, 2, 2, 2, 2, 3, 3, 3, 3,10,10, 1, 0, 0, 0, 0, 0},
    { 0, 0, 0, 0, 1, 3, 3, 3, 2, 2, 2, 2, 2, 3, 3, 2, 2,10,10, 1, 0, 0, 0, 0},
    { 0, 0, 0, 1, 2, 2, 3, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2,10,10, 1, 0, 0, 0},
    { 0, 0, 1, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 3,10,10, 1, 0, 0},
    { 0, 1, 2, 2, 2, 2, 2, 2, 2, 2, 2, 3, 2, 2, 2, 2, 2, 3, 3, 3,10,10, 1, 0},
    { 0, 1, 2, 3, 3, 2, 2, 2, 2, 2, 2, 3, 2, 2, 2, 2, 2, 2, 3, 2,10,10, 1, 0},
    { 0, 1, 2, 3, 3, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2,10,10, 1, 0},
    { 0, 1, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2,10,10, 1, 0},
    { 1,10,10,10,10,10,10,10,10,10,10,10,10,10,10,10,10,10,10,10,10,10,10, 1},
    { 0, 1, 1, 1, 1, 1, 1, 1, 4, 4, 4, 4, 4, 4, 5, 5, 1, 1, 1, 1, 1, 1, 1, 0},
    { 0, 0, 0, 0, 0, 0, 0, 1, 4, 4, 4, 4, 4, 4, 5, 5, 1, 0, 0, 0, 0, 0, 0, 0},
    { 0, 0, 0, 0, 0, 0, 0, 1, 4, 1, 4, 4, 4, 4, 1, 5, 1, 0, 0, 0, 0, 0, 0, 0},
    { 0, 0, 3, 0, 0, 0, 0, 1, 4, 1, 4, 4, 4, 4, 1, 5, 1, 0, 0, 0, 0, 0, 0, 0},
    { 0, 3, 9, 3, 0, 0, 0, 1, 8, 4, 4, 1, 1, 4, 5, 8, 1, 0, 0, 0, 3, 0, 0, 0},
    { 0, 0, 3, 0, 0, 0, 0, 1, 4, 4, 4, 4, 4, 4, 5, 5, 1, 0, 0, 3, 9, 3, 0, 0},
    { 6, 0, 7, 6, 0, 0, 6, 1, 5, 5, 5, 5, 5, 5, 5, 5, 1, 0, 6, 0, 3, 6, 0, 0},
    { 6, 6, 7, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 7, 6, 6, 6},
    { 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7},
    { 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7},
    { 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7}
};

// ---------------- Color legend (1D string array) -------------
string colorNames[NUM_COLORS] = {
    "Sky Blue", "Outline", "Cap Red", "Spot White", "Stem Cream",
    "Stem Shade", "Grass Green", "Dark Soil", "Blush Pink",
    "Sun Yellow", "Cap Shade"
};

// ---------------- Text stored in string variables ------------
string artTitle   = "Happy Mushroom";
string artTheme   = "Theme: Cute Forest Life";
string studentName = "Muhammad Hassaan";
string regNo       = "Reg No: 260201039";
string section     = "Section: CS 07 B";
string cardLabel   = "GUI Assignment";

// Switch-based color mapper: color code -> Raylib Color
Color getColor(int code)
{
    switch (code)
    {
        case 0:  return (Color){135, 206, 235, 255};  // sky blue
        case 1:  return (Color){40, 25, 35, 255};     // outline
        case 2:  return (Color){220, 40, 50, 255};    // cap red
        case 3:  return (Color){250, 250, 250, 255};  // spot white
        case 4:  return (Color){250, 232, 190, 255};  // stem cream
        case 5:  return (Color){205, 170, 125, 255};  // stem shade
        case 6:  return (Color){90, 190, 70, 255};    // grass green
        case 7:  return (Color){100, 70, 45, 255};    // dark soil
        case 8:  return (Color){255, 140, 170, 255};  // blush pink
        case 9:  return (Color){255, 214, 40, 255};   // sun yellow
        case 10: return (Color){150, 20, 40, 255};    // cap shade
        default: return MAGENTA;
    }
}

// Scan the 2D array and count every color (no hard-coded counts)
void countPixels(int counts[])
{
    for (int c = 0; c < NUM_COLORS; c++)
        counts[c] = 0;
    for (int r = 0; r < ROWS; r++)
        for (int c = 0; c < COLS; c++)
            counts[art[r][c]]++;
}

// Draws a box with a coloured border of given thickness
void drawBox(int x, int y, int w, int h, Color fill, Color border, int thick)
{
    DrawRectangle(x, y, w, h, border);
    DrawRectangle(x + thick, y + thick, w - 2 * thick, h - 2 * thick, fill);
}

int main()
{
    const int WIN_W = 900;
    const int WIN_H = 680;
    InitWindow(WIN_W, WIN_H, "Pixel Art Gallery Card");
    SetTargetFPS(30);

    // ----- dynamic counting -----
    int counts[NUM_COLORS];
    countPixels(counts);

    int totalCells = ROWS * COLS;
    int artPixels  = totalCells - counts[0];   // everything except background
    int colorsUsed = 0;
    for (int c = 0; c < NUM_COLORS; c++)
        if (counts[c] > 0) colorsUsed++;

    // ----- layout calculations -----
    const int MARGIN  = 12;                         // outer frame inset
    const int PAD     = 12;                         // gap between boxes
    int frameX = MARGIN, frameY = MARGIN;
    int frameW = WIN_W - 2 * MARGIN, frameH = WIN_H - 2 * MARGIN;

    int innerX = frameX + PAD, innerY = frameY + PAD;
    int innerW = frameW - 2 * PAD, innerH = frameH - 2 * PAD;

    int headerH = 80, footerH = 70;
    int headerX = innerX, headerY = innerY, headerW = innerW;

    int footerX = innerX, footerH2 = footerH, footerW = innerW;
    int footerY = innerY + innerH - footerH2;

    int midY = headerY + headerH + PAD;
    int midH = footerY - PAD - midY;

    const int CELL = 17;                            // size of one pixel cell
    int gridW = COLS * CELL, gridH = ROWS * CELL;
    int canvasW = gridW + 2 * 12, canvasH = gridH + 2 * 12;
    int canvasX = innerX, canvasY = midY + (midH - canvasH) / 2;

    int legendX = canvasX + canvasW + PAD;
    int legendY = midY;
    int legendW = innerX + innerW - legendX;
    int legendH = midH;

    Color paper  = (Color){250, 245, 235, 255};
    Color ink    = (Color){50, 35, 60, 255};
    Color accent = (Color){120, 70, 160, 255};

    while (!WindowShouldClose())
    {
        BeginDrawing();
        ClearBackground((Color){225, 215, 240, 255});

        // 1. Outer frame
        drawBox(frameX, frameY, frameW, frameH, (Color){225, 215, 240, 255}, accent, 4);

        // 2. Header box
        drawBox(headerX, headerY, headerW, headerH, paper, ink, 3);
        DrawText(artTitle.c_str(), headerX + 20, headerY + 10, 36, ink);
        DrawText(artTheme.c_str(), headerX + 20, headerY + 52, 20, accent);
        DrawText("24 x 24 grid", headerX + headerW - 160, headerY + 30, 20, ink);

        // 3. Pixel art canvas box
        drawBox(canvasX, canvasY, canvasW, canvasH, paper, ink, 3);
        int gx = canvasX + 12, gy = canvasY + 12;
        for (int r = 0; r < ROWS; r++)
        {
            for (int c = 0; c < COLS; c++)
            {
                int px = gx + c * CELL;
                int py = gy + r * CELL;
                DrawRectangle(px, py, CELL, CELL, getColor(art[r][c]));
                DrawRectangleLines(px, py, CELL, CELL, (Color){0, 0, 0, 60});
            }
        }

        // 4. Legend & stats box
        drawBox(legendX, legendY, legendW, legendH, paper, ink, 3);
        DrawText("COLOR LEGEND", legendX + 15, legendY + 12, 20, accent);
        DrawText("Color", legendX + 55, legendY + 38, 14, GRAY);
        DrawText("Pixels", legendX + legendW - 62, legendY + 38, 14, GRAY);
        int rowH = 25;
        for (int i = 0; i < NUM_COLORS; i++)
        {
            int ry = legendY + 58 + i * rowH;
            DrawRectangle(legendX + 15, ry, 22, 20, getColor(i));
            DrawRectangleLines(legendX + 15, ry, 22, 20, ink);
            DrawText(TextFormat("%d  %s", i, colorNames[i].c_str()),
                     legendX + 48, ry + 2, 18, ink);
            DrawText(TextFormat("%d", counts[i]),
                     legendX + legendW - 60, ry + 2, 18, ink);
        }
        int sy = legendY + 58 + NUM_COLORS * rowH + 8;
        DrawLine(legendX + 15, sy, legendX + legendW - 15, sy, ink);
        DrawText("SUMMARY", legendX + 15, sy + 8, 20, accent);
        DrawText(TextFormat("Total Cells    : %d", totalCells), legendX + 15, sy + 36, 18, ink);
        DrawText(TextFormat("Artwork Pixels : %d", artPixels), legendX + 15, sy + 60, 18, ink);
        DrawText(TextFormat("Colors Used    : %d", colorsUsed), legendX + 15, sy + 84, 18, ink);

        // 5. Footer box
        drawBox(footerX, footerY, footerW, footerH2, paper, ink, 3);
        DrawText(studentName.c_str(), footerX + 20, footerY + 12, 22, ink);
        DrawText(TextFormat("%s     %s", regNo.c_str(), section.c_str()),
                 footerX + 20, footerY + 40, 18, accent);
        DrawText(cardLabel.c_str(), footerX + footerW - 290, footerY + 25, 22, ink);

        EndDrawing();
    }
    CloseWindow();
    return 0;
}
