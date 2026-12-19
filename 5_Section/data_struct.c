#include <stdio.h>
#include <stdlib.h>

// CREATING A LINKED LIST

typedef struct node
{
    char phrase;
    struct node *next;
} node;

main()
{
    node *list = NULL;
    node *n = malloc(sizeof(node));

    n->phrase = 'h';
    n->next = NULL; //SO ITO YUNG HEAD?
    
    list = n;

    // NOTES

    // int x, y, z;

    // printf("Provide 3 numbers\n");
    // scanf("%d", &x);
    // scanf("%i\n", &y);
    // scanf("%i\n", &z);

    // printf("I have received the numbers");

    // node *p = malloc(sizeof(node));
    // p->num = x;
    // p->next = NULL;
    // list = p;

    // // for (int a = 0; a < 2; a++)
    // // {
    // //     node *p = malloc(sizeof(node));
    // //     p->num = x;
    // //     p->next = NULL;
    // // }

    return 0;
}