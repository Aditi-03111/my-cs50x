
#include <ctype.h>
#include <cs50.h>
#include <math.h>
#include <stdio.h>
#include <string.h>

int count_letters(string text);
int count_words(string text);
int count_sentences(string text);

int main(void)
{

    string text = get_string("Text: ");

    int letters = count_letters(text);
    int words = count_words(text);
    int sentences = count_sentences(text);
    printf("%i",sentences);
}

int count_letters(string text)
{

}

int count_words(string text)
{

}

int count_sentences(string text)
{
    int a = 0;
    for (i = 0 ; i < strlen(text); i++)
    {
        if (s[i] == '.' || s[i] == '!' || s[i] == '?')
        {
            a = a + 1;
        }
    }
}
