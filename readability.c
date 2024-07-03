#include <ctype.h>
#include <cs50.h>
#include <math.h>
#include <stdio.h>
#include <string.h>

int count_letters(string text);
int count_words(string text);
int count_sentences

int main(void)
{

    string text = get_string("Text: ");
    int letters = count_letters(text);
    int words = count_words(text);
    printf("%i" , )

}

int count_letters(string text)
{

    for (i = 0; i < strlen(text); i++)
    {
        if
    }
}

int count_words(string text)
{

}
//Finally, write a function to count sentences. You can consider any sequence of characters that ends with a . or a ! or a ? to be a sentence.

int count_sentences(string text)
{
    int a = 0;
    for (i = 0; i < strlen(text); i++)
    {
        if ( text[i] =='!' || text[i] == '?' || text[i] == '.' )
        {
            a = a + 1;
        }
    }
}
//You can integrate count_sentences into your program as follows:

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
}

int count_letters(string text)
{

}

int count_words(string text)
{

}

int count_sentences(string text)
{

}
