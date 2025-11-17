#include <stdio.h>
#include <ctype.h>
#include <string.h>
#include <stdlib.h>

int main()
{
    char predlozheniye[200];
    char symvol;

    printf("Homework for Lab13. Task 3. Variant 6\n\n");
    printf("Write a predlozheniye:\n");
    fgets(predlozheniye, sizeof(predlozheniye), stdin);

    printf("\nWrite a symvol:\n");
    scanf(" %c", &symvol);

    int quantity = 0;
    int in_word = 0;
    int len = strlen(predlozheniye);

    for (int i = 0; i <= len; i++) 
    {
        int is_symvol = 0;
        if (predlozheniye[i] != '\n')
        {
            if ((predlozheniye[i] >= 'A' && predlozheniye[i] <= 'Z') || (predlozheniye[i] >= 'a' && predlozheniye[i] <= 'z'))
            {
                is_symvol = 1;
            }
        }

        if (is_symvol && in_word == 0)
        {
            if (tolower(predlozheniye[i]) == tolower(symvol))
            {
                quantity++;
            }
            in_word = 1;
        }

        else 
        {
            if (i == len || is_symvol == 0)
            {
            in_word = 0;
            }
        }
    }
    printf("\nWords that start with the \"symvol\" '%c': %d\n\n", symvol, quantity);

    system("pause");
    return 0;
}