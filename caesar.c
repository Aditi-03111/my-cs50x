#include <cs50.h>
#include <stdio.h>
#include <string.h>
int rotate(string plaintext);

int main(int argc , string argv[])
{
    do
    {
        printf("Usage: ./caesar key");
        string plaintext = get_string("plain text: ");
        string ciphertext = rotate(plaintext);
    }

}
int rotate(string plaintext)
{
    printf("kk")
}
