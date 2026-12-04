#include <stdio.h>
struct employee
{
    int id;
    char name[20];
    int salary[3];
};
int main()
{
    struct employee e[5];
    int i, j;
    for(i = 0; i < 5; i++)
    {
        printf("Enter details of employee %d:\n", i + 1);
        printf("Enter ID: ");
        scanf("%d", &e[i].id);

        printf("Enter Name: ");
        scanf("%s", e[i].name);
        printf("Enter 3 monthly salaries:\n");

        for(j = 0; j < 3; j++)
        {
            scanf("%d", &e[i].salary[j]);
        }
    }
    printf("Employee Details:\n");
    for(i = 0; i < 5; i++)
    {
        printf("ID: %d\n", e[i].id);
        printf("Name: %s\n", e[i].name);
        printf("Salaries: \n");

        for(j = 0; j < 3; j++)
        {
            printf("%d ", e[i].salary[j]);
        }

        printf("\n");
    }

    return 0;
}
