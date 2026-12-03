#include<stdio.h>
int main()
{
    char ch;
    scanf("%c", &ch);
    switch(ch)
    {
        case 'A':
        case 'a':
        printf("Vowel");
        break;
        case 'E':
        case 'e':
        printf("Vowel");
        break;
        case 'I':
        case 'i':
        printf("Vowel");
        break;
        case 'O':
        case 'o':
        printf("Vowel");
        break;
        case 'U':
        case 'u':
        printf("Vowel");
        break;
        default:
        printf("consonant");
    }
}