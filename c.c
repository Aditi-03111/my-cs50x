#include <cs50.h>
#include <stdio.h>
#include <string.h>
 int main(void)
 {
    string s = {"hello","world"};
    int i;
    for (i=0;i<strlen(s);i++)
    {
        printf("%c",s[i]);
    }
 }
