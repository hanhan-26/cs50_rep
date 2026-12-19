// HASH EXERCUSE
// complete a hash function to return a number 0-25, depending
// on the first character in the word/

// Q: How might we improve this hash function?

#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>

int hash(char *ptr);

int main(void)
{
    char *ptr;
    ptr = malloc(10);

    printf("Enter your name: ");
    scanf("%9s", ptr); // note how to normally record the string in scanf

    char *tmp;
    tmp = ptr;

    while (*tmp) // while it has value?  (&& *tmp != "\0") same meaning
    {
        printf("%c", *tmp);
        tmp++;
    }

    printf("\nHash value: %i\n", hash(ptr));
    printf("%c", *ptr);
    free(ptr);
}

int hash(char *ptr)
{
    // How do I hash A -> 0, subtract ?
    // problem: what if it's a number
    // problem: what if it's blank?

    // HASH IS NOW BASED ON TWO LETTERS

    if (!*ptr && sizeof(ptr) < 2)
    {
        return -1;
    }

    char *tmp = ptr;
    char c = *tmp;
    tmp++;
    char c1 = *tmp;

    if (isalpha(c) && isalpha(c1))
    {
        printf("\n%c and %c: ", c, c1);
        return (((toupper(c) - 65) * 100) + (toupper(c1) - 65));
    }
    return -1;
}

// AFTER NOTES
// let me get this straight, *p points to an address in declaration, afterwards unless I want to access the value inside that adress would I use *p, otherwise it works as a pointer I can pass around and change location

// What would make the bucket better?
// instead of mapping based on a letter, we base on 2 letters