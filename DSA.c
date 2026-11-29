#include <stdio.h>

int main()
{
    int p1[20], p2[20], sum[20];
    int n1, n2, i, max;

    printf("Polynomial Calculator\n");
    printf("------------------\n");

    printf("Enter degree of first polynomial: ");
    scanf("%d", &n1);

    printf("Enter coefficients of first polynomial:\n");
    for(i = 0; i <= n1; i++)
    {
        printf("Coefficient of x^%d: ", i);
        scanf("%d", &p1[i]);
    }

    printf("\nEnter degree of second polynomial: ");
    scanf("%d", &n2);

    printf("Enter coefficients of second polynomial:\n");
    for(i = 0; i <= n2; i++)
    {
        printf("Coefficient of x^%d: ", i);
        scanf("%d", &p2[i]);
    }

    max = (n1 > n2) ? n1 : n2;

    for(i = 0; i <= max; i++)
    {
        if(i <= n1)
            sum[i] = p1[i];
        else
            sum[i] = 0;

        if(i <= n2)
            sum[i] = sum[i] + p2[i];
    }

    printf("\nSum of Polynomials = ");

    for(i = max; i >= 0; i--)
    {
        if(sum[i] != 0)
        {
            printf("%dx^%d", sum[i], i);

            if(i != 0)
                printf(" + ");
        }
    }

    printf("\n");

    return 0;
}