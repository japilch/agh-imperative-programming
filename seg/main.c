#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n, dl;
    scanf("%d %d", &n, &dl);

    int **tab = (int **)malloc(2*n * sizeof(int *));
    for(int i=0; i<2*n; i++)
         tab[i] = (int *)malloc(2*n * sizeof(int));

    int wczytany;
    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < n; j++)
            {
                scanf("%d", &wczytany);
                tab[i][j]=wczytany;
                tab[i+n][j]=wczytany;
                tab[i][j+n]=wczytany;
                tab[i+n][j+n]=wczytany;
            }
    }

//    for(int i = 0; i < 2*n; i++)
//    {
//        for(int j = 0; j < 2*n; j++)
//            printf("%d ",tab[i][j]);
//        printf("\n");
//    }

    int makssuma=0;
    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < n; j++)
        {
            int suma=0;
            for(int k = j; k < j + dl; k++)
            {
                suma+=tab[i][k];
            }
            if(suma>makssuma)
                makssuma=suma;
            printf("%d\n",suma);
        }
    }
    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < n; j++)
        {
            int suma=0;
            for(int k = i; k < i + dl; k++)
            {
                suma+=tab[k][j];
            }
            if(suma>makssuma)
                makssuma=suma;
            printf("%d\n",suma);
        }
    }

    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < n; j++)
        {
            int suma=0;
            for(int k = 0; k < dl; k++)
            {
                suma+=tab[i+k][j+k];
            }
            if(suma>makssuma)
                makssuma=suma;
            printf("%d\n",suma);
        }
    }
    printf("%d",makssuma);

    for(int i=0; i<2*n; i++)
        free(tab[i]);
    return 0;
}
