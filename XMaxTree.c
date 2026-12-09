#include <stdio.h>

int main(void)
{
    const int tree_lines = 5;

    for (int row = 0; row < tree_lines; row++) {
        int x_count = 2 * row + 1;
        int spaces = tree_lines - row - 1;
        //Die erste Schleife gibt die Leerzeichen aus

        for (int i = 0; i < spaces; i++) {
            putchar(' ');
        }
        for (int i = 0; i < x_count; i++) {
            putchar('x');
        }
        putchar('\n');
    }

    for (int i = 0; i < tree_lines - 2; i++) {
        putchar(' ');
        //Die dritte Schleife gibt den Stamm aus
    }
    puts("xxx");

    return 0;
}