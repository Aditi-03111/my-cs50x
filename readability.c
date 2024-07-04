
#include <ctype.h>
#include <cs50.h>
#include <math.h>
#include <stdio.h>
#include <string.h>


int count_sentences(string text);
int count_words(string text);
int count_letters(string text);

int main(void)
{

    string text = get_string("Text:");


    int sentences = count_sentences(text);
    int words = count_words(text);
    int letters = count_letters(text);
    printf("%i",sentences);
    printf("%i", words);
    printf("%i", letters);
}

int count_sentences(string text)
{
    int a = 0;
    int i;
    for (i = 0 ; i < strlen(text); i++)
    {
        if (text[i] == '.' || text[i] == '!' || text[i] == '?')
        {
            a = a + 1;
        }
    }
return a;
}

int count_words(string text)
{
     int b = 0;
     int i;
     for (i = 0 ; i < strlen(text); i++)
     {
        if( text[i] != ' ')
        {
            b = b + 1;
        }
     }
return b;
}
int count_letters(string text)
{
    int c = 0;
    int i = 0;
    int j = 0;
    for (i = 0 ; i < strlen(text); i++)
    {
        for (j = 0; j < strlen(text[i]); j++ && (text[i] != ' '))
        {
            c = c + 1;
        }
    }
return c;
}
