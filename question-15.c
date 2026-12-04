
#include <stdio.h>
#include <ctype.h>

int main()
{
    char ch;

    printf("Enter a lowercase character: ");
    scanf("%c", &ch);

    ch = toupper(ch);

    printf("The uppercase character is: %c", ch);

    return 0;
}
