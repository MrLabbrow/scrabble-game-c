#include <cs50.h>
#include <ctype.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

string toUpperCase(string text);
int value(string text);

int main(void)
{
    int playerone = value(toUpperCase(get_string("Player 1: ")));
    int playertwo = value(toUpperCase(get_string("Player 2: ")));

    if (playerone > playertwo)
    {
        printf("Player 1 wins!\n");
    }
    else if (playerone < playertwo)
    {
        printf("Player 2 wins!\n");
    }
    else
    {
        printf("Tie!\n");
    }
}

string toUpperCase(string text)
{
    char *alphatext = malloc(strlen(text) + 1);
    int i = 0;
    int j = 0;
    while (text[i] != '\0')
    {
        char upper = toupper(text[i]);

        if (isalpha(upper))
        {
            alphatext[j] = upper;
            j++;
        }
        i++;
    }

    return alphatext;
}

int value(string text)
{

    int scores[26] = {1, 3, 3, 2,  1, 4, 2, 4, 1, 8, 5, 1, 3,
                      1, 1, 3, 10, 1, 1, 1, 1, 4, 4, 8, 4, 10};
    int i = 0;
    int sum = 0;
    while (text[i] != '\0')
    {
        char c = text[i];
        sum += scores[c - 'A'];
        i++;
    }

    return sum;
}
