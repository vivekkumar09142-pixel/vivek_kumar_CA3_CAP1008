#include <stdio.h>
#include <string.h>
#include <stdlib.h>
char **fizzBuzz(int n)
{

    char **result = (char **)malloc(n * sizeof(char *)); // Allocate memory for array of strings
    for (int i = 1; i <= n; i++)
    {
        result[i - 1] = malloc(9 * sizeof(char)); // Allocate memory for each string
        if (i % 15 == 0)
        {
            strcpy(result[i - 1], "FizzBuzz");
        }
        else if (i % 3 == 0)
        {
            strcpy(result[i - 1], "Fizz");
        }
        else if (i % 5 == 0)
        {
            strcpy(result[i - 1], "Buzz");
        }
        else
        {
            sprintf(result[i - 1], "%d", i);
        }
    }
    return result;
}

int main()
{
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);
    char **result = fizzBuzz(n);
    for (int i = 0; i < n; i++)
    {
        printf("%s\n", result[i]);
    }
    return 0;
}