#include "raylib.h"

int main() {
    // 1. Window Setup
    const int screenWidth = 1000;
    const int screenHeight = 750;
    InitWindow(screenWidth, screenHeight, "PF GUI Assignment - Pixel Art Gallery");
    SetTargetFPS(60);

    // 2. Colors (9 Colors + Background = 10 Colors)
    // Advanced tier requirement met
    Color palette[10] = {
        { 25, 25, 35, 255 },   // 0: Dark Background
        { 255, 0, 0, 255 },    // 1: Red
        { 0, 255, 0, 255 },    // 2: Green
        { 0, 100, 255, 255 },  // 3: Blue
        { 255, 255, 0, 255 },  // 4: Yellow
        { 255, 165, 0, 255 },  // 5: Orange
        { 150, 150, 150, 255 },// 6: Greycccccc
        { 255, 255, 255, 255 },// 7: White
        { 150, 0, 255, 255 },  // 8: Purple
        { 0, 255, 255, 255 }   // 9: Cyan
    };

    const char* colorNames[10] = {
        "Dark Space", "Red", "Green", "Blue", "Yellow", 
        "Orange", "Grey", "White", "Purple", "Cyan"
    };

    // 3. 2D Array (24x24 Grid) - Updated/Improved Pixel Art Design
    int art[24][24] = {
        {0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0},
        {0,0,0,0,0,0,0,0,0,0,8,8,8,8,0,0,0,0,0,0,0,0,0,0},
        {0,0,0,0,0,0,0,0,0,8,8,9,9,8,8,0,0,0,0,0,0,0,0,0},
        {0,0,0,0,0,0,0,0,8,8,9,9,9,9,8,8,0,0,0,0,0,0,0,0},
        {0,0,0,0,0,0,0,0,8,9,9,9,9,9,9,8,0,0,0,0,0,0,0,0},
        {0,0,0,0,0,0,0,0,8,9,0,9,9,0,9,8,0,0,0,0,0,0,0,0},
        {0,0,0,0,0,0,0,0,8,9,9,9,9,9,9,8,0,0,0,0,0,0,0,0},
        {0,0,0,0,0,0,0,0,8,9,0,0,0,0,9,8,0,0,0,0,0,0,0,0},
        {0,0,0,0,0,0,0,0,0,8,9,9,9,9,8,0,0,0,0,0,0,0,0,0},
        {0,0,0,0,0,0,0,0,0,0,8,8,8,8,0,0,0,0,0,0,0,0,0,0},
        {0,0,0,0,0,0,0,0,0,5,5,5,5,5,5,0,0,0,0,0,0,0,0,0},
        {0,0,0,0,0,0,0,0,5,5,4,4,4,4,5,5,0,0,0,0,0,0,0,0},
        {0,0,0,0,0,0,0,5,5,5,4,3,3,4,5,5,5,0,0,0,0,0,0,0},
        {0,0,0,0,0,0,5,5,5,5,4,3,3,4,5,5,5,5,0,0,0,0,0,0},
        {0,0,0,0,0,0,5,5,5,5,5,4,4,5,5,5,5,5,0,0,0,0,0,0},
        {0,0,0,0,0,0,0,5,5,5,5,5,5,5,5,5,5,0,0,0,0,0,0,0},
        {0,0,0,0,0,0,0,0,5,5,1,1,1,1,5,5,0,0,0,0,0,0,0,0},
        {0,0,0,0,0,0,0,0,1,1,1,1,1,1,1,1,0,0,0,0,0,0,0,0},
        {0,0,0,0,0,0,0,1,1,0,1,1,1,1,0,1,1,0,0,0,0,0,0,0},
        {0,0,0,0,0,0,0,1,1,0,1,1,1,1,0,1,1,0,0,0,0,0,0,0},
        {0,0,0,0,0,0,0,0,0,0,6,6,6,6,0,0,0,0,0,0,0,0,0,0},
        {0,0,0,0,0,0,0,0,0,6,6,6,6,6,6,0,0,0,0,0,0,0,0,0},
        {0,0,0,0,0,0,0,0,6,6,6,0,0,6,6,6,0,0,0,0,0,0,0,0},
        {0,0,0,0,0,0,0,0,6,6,6,0,0,6,6,6,0,0,0,0,0,0,0,0}
    };

    // 4. Dynamic Counting Logic (Counts how many times each color appears)
    int colorCounts[10] = {0,0,0,0,0,0,0,0,0,0};
    int artworkPixels = 0;

    for (int r = 0; r < 24; r++) {
        for (int c = 0; c < 24; c++) {
            int colorCode = art[r][c];
            colorCounts[colorCode]++;
            if (colorCode != 0) {
                artworkPixels++;
            }
        }
    }
    int totalCells = 24 * 24;
    int colorsUsed = 9; // 0 is background

    // 5. Main Game Loop
    while (!WindowShouldClose()) {
        BeginDrawing();
        ClearBackground({ 15, 15, 25, 255 }); // Very Dark Background for the App

        // --- BOX 1: OUTER FRAME ---
        DrawRectangleLinesEx({20, 20, 960, 710}, 3, RAYWHITE);

        // --- BOX 2: HEADER BOX ---
        DrawRectangleLinesEx({40, 40, 920, 80}, 2, SKYBLUE);
        DrawText("CYBER BOT", 60, 55, 30, RAYWHITE);
        DrawText("Theme: Sci-Fi Pixel Art (24x24 Grid)", 60, 90, 16, LIGHTGRAY);

        // --- BOX 3: PIXEL ART CANVAS (Left Side) ---
        DrawRectangleLinesEx({40, 140, 550, 500}, 2, SKYBLUE);
        DrawText("24x24 PIXEL ART CANVAS", 60, 155, 18, RAYWHITE);

        // Drawing the grid using nested loops
        int startX = 75;
        int startY = 190;
        int pixelSize = 18; // 24x18 = 432px wide

        for (int r = 0; r < 24; r++) {
            for (int c = 0; c < 24; c++) {
                int colorCode = art[r][c];
                
                // Switch-based color mapper (as required by assignment)
                Color cColor = palette[0]; 
                switch(colorCode) {
                    case 0: cColor = palette[0]; break;
                    case 1: cColor = palette[1]; break;
                    case 2: cColor = palette[2]; break;
                    case 3: cColor = palette[3]; break;
                    case 4: cColor = palette[4]; break;
                    case 5: cColor = palette[5]; break;
                    case 6: cColor = palette[6]; break;
                    case 7: cColor = palette[7]; break;
                    case 8: cColor = palette[8]; break;
                    case 9: cColor = palette[9]; break;
                }

                // Draw cell
                DrawRectangle(startX + (c * pixelSize), startY + (r * pixelSize), pixelSize, pixelSize, cColor);
                
                // Draw cell borders (as required)
                DrawRectangleLines(startX + (c * pixelSize), startY + (r * pixelSize), pixelSize, pixelSize, DARKGRAY);
            }
        }

        // --- BOX 4: COLOR LEGEND & STATS (Right Side) ---
        DrawRectangleLinesEx({610, 140, 350, 500}, 2, SKYBLUE);
        DrawText("COLOR LEGEND", 630, 155, 18, RAYWHITE);

        // Display Swatches and Names
        int legendY = 190;
        for (int i = 0; i < 10; i++) {
            DrawRectangle(630, legendY, 20, 20, palette[i]);
            DrawRectangleLines(630, legendY, 20, 20, RAYWHITE);
            DrawText(TextFormat("%d: %s", i, colorNames[i]), 660, legendY, 16, LIGHTGRAY);
            legendY += 25; // Space between colors
        }

        // Display Live Stats
        DrawText("--- STATS ---", 630, 460, 18, SKYBLUE);
        DrawText(TextFormat("Total Cells: %d", totalCells), 630, 490, 16, RAYWHITE);
        DrawText(TextFormat("Artwork Pixels: %d", artworkPixels), 630, 515, 16, RAYWHITE);
        DrawText(TextFormat("Colors Used: %d", colorsUsed), 630, 540, 16, RAYWHITE);
        DrawText("Pixel count per color:", 630, 570, 14, LIGHTGRAY);

        // Print the dynamic count next to the legend (Compact view)
        int statY = 190;
        for (int i = 1; i <= 9; i++) { // Skip background 0 for stats
            DrawText(TextFormat("%d px", colorCounts[i]), 900, statY, 16, YELLOW);
            statY += 25;
        }

        // --- BOX 5: FOOTER BOX ---
        DrawRectangleLinesEx({40, 660, 920, 60}, 2, SKYBLUE);
        DrawText("Student: Muhammad Ahmad | Roll No: 260201068 | Section: BSCS-7B", 60, 680, 18, RAYWHITE);
        DrawText("CARD #001", 820, 680, 18, YELLOW);

        EndDrawing();
    }

    CloseWindow();
    return 0;
}