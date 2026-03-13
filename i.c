#include <graphics.h>
#include <stdio.h>

int main() {
    int gd = DETECT, gm;
    int centerX, centerY, radius;

    // Initialize graphics mode
    initgraph(&gd, &gm, "");

    // Get user input for the circle
    printf("Enter the x-coordinate of the center: ");
    scanf("%d", &centerX);

    printf("Enter the y-coordinate of the center: ");
    scanf("%d", &centerY);

    printf("Enter the radius of the circle: ");
    scanf("%d", &radius);

    // Draw the circle
    circle(centerX, centerY, radius);

    // Wait for the user to close the graphics window
    printf("Press any key to exit the program...");
    getch();

    // Close graphics mode
    closegraph();

    return 0;
}
