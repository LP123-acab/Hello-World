#include <stdio.h>

int main(void)
{
    int i,x,y;
    printf("x eingeben: ");
    scanf("%d", &x);
    printf("y eingeben: ");
    scanf("%d", &y);

    if (x > y)
    {
        printf("x ist größer als y\n");
        printf("Wir sind so frei, Ihren Blödsonn zu korrigieren.\n");
        int temp = x;
        x = y;
        y = temp;
    }
    
    for (i = x; i <= y; i++) 
    //Der erste Part am Beginn der Schleife ausgeführt wird
    //Der zweite Part ist die Bedingung wenn sie wahr ist wird die Schleife ausgeführt 
    //und wenn sie nicht wahr ist wird sie übersprungen
    {
        printf("%d\n", i);
        i++;//i++: Inkrementierung von i um 1
    }

    for (i=y; i>=x; i--)
    {
        printf("%d\n", i);
    }

    return 0;
}