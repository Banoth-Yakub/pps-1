#include <stdio.h>
#include <string.h>

int main()
{
    char title[32], citation[32];

    printf("Enter book title: ");
    fgets(title, sizeof(title), stdin);

    printf("Enter citation: ");
    fgets(citation, sizeof(citation), stdin);

    title[strcspn(title, "\n")] = '\0';
    citation[strcspn(citation, "\n")] = '\0';

    if (strlen(title) == 0 || strlen(citation) == 0)
    {
        printf("Empty input is not allowed");
        return 0;
    }

    if (strcmp(title, citation) == 0)
    {
        printf("Exact Match");
    }
    else if (strstr(title, citation) != NULL)
    {
        printf("Citation is a substring of the title");
    }
    else if (strstr(citation, title) != NULL)
    {
        printf("Title is a substring of the citation");
    }
    else
    {
        printf("No exact or substring match");
    }

    printf("\n");

    if (strncmp(title, citation, strlen(title)) == 0 &&
        strlen(title) < strlen(citation))
    {
        printf("Title is a prefix of citation");
    }
    else if (strncmp(citation, title, strlen(citation)) == 0 &&
             strlen(citation) < strlen(title))
    {
        printf("Citation is a prefix of title");
    }

    return 0;
}