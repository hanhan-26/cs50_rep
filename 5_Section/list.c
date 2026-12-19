#include <stdlib.h>
#include <stdio.h>

// THIS IS FROM LECT 5 SECTION OF CS50 (12/19/26)
typedef struct node
{
    int num;
    struct node *next;
} node;

int main(void)
{
    node *list = NULL;

    for (int i = 0; i < 3; i++)
    {
        int x;
        printf("provide a num: ");
        scanf("%i", &x);

        node *p = malloc(sizeof(node));
        if (p == NULL) // bad if empty
        {
            printf("malloc failed\n");
            return 1;
        }
        p->num = x; //creating a value
        p->next = list; 

        list = p;
    }

    for (node *ptr = list; ptr != NULL; ptr = ptr->next)
    {
        printf("%i\n", ptr->num);
    }

    node *ptr = list;
    while (ptr != NULL)
    {
        node *tmp = ptr; //previous node
        ptr = ptr->next; // goes to the next node
        free(tmp); //frees previous node
    }

    return 0;
}
