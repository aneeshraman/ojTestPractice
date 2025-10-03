#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n;
    scanf("%d\n", &n);

    int maxLength = 0;

    char currChar;
    scanf("%c", &currChar);

    char seqChar = currChar;

    int currLength = 1;

    for (int i = 1; i < n; i++)
    {
        scanf("%c", &currChar);
        if (currChar == seqChar)
            currLength++;
        else
        {
            seqChar = currChar;
            maxLength = (currLength > maxLength) ? currLength : maxLength;
            currLength = 1;
        }
    }

    printf("%i\n", (currLength > maxLength) ? currLength : maxLength);

    return 0;
}
