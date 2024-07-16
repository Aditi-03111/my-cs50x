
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

    string text = get_string("Text: ");
    float sentences = count_sentences(text);
    float words = count_words(text);
    float letters = count_letters(text);
    float l = (letters/words)*100;
    float s = (sentences/words)*100;
    float index = 0.0588 * l - 0.296 * s - 15.8;
    int ind = round(index);
    printf("%i\n",ind);
    printf("%f\n",letters);
    printf("%f\n",words);
    printf("%f\n",sentences);
    printf("%f\n",index);
    printf("%f\n",l);
    printf("%f\n",s);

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
     int b = 1;
     int i;
     for (i = 0 ; i < strlen(text); i++)
     {
        if( text[i] == ' ')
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
    for (i = 0 ; i < strlen(text); i++)
    {
        c = c + 1;
        if ( text[i] == ' ' || text[i] == '.' || text[i] == ',' || text[i] == '!' || text[i] == 'you're')
        {
            c = c - 1;
        }
    }
return c;
}
