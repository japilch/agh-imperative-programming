#include <stdio.h>
#include <stdlib.h>

int main()
{
    int ile, n;
    scanf("%d %d",&ile, &n);
    int *tab = (int*) malloc(sizeof(int)*ile);
    for(int i = 0; i < ile; i++)
        scanf("%d",&tab[i]);

    while(n>0)
    {
        int maksimum= -1;
        int jegopozycja = -1;
        for(int i = 0; i < ile; i++)
        {
            if(tab[i]>maksimum)
            {
                maksimum = tab[i];
                jegopozycja = i;
            }
        }
        tab[jegopozycja]/=2;
        n--;
    }
    int suma = 0;
    for(int i = 0; i < ile; i++)
    {
        suma+=tab[i];
    }
    printf("%d",suma);
    return 0;
}

