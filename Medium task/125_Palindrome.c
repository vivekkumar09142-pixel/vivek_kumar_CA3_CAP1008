#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main()
{
    char s[1000];
    int left = 0, right;

    fgets(s, sizeof(s), stdin);

    right = strlen(s) - 1;

    while(left < right)
    {
        if(!isalnum((unsigned char)s[left]))
        {
            left++;
        }
        else if(!isalnum((unsigned char)s[right]))
        {
            right--;
        }
        else
        {
            if(tolower((unsigned char)s[left]) !=
               tolower((unsigned char)s[right]))
            {
                printf("false");
                return 0;
            }

            left++;
            right--;
        }
    }

    printf("true");

    return 0;
}