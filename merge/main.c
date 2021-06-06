#include <stdio.h>
#include <stdlib.h>

void merge(int *tab, int p1, int k1, int p2, int k2) //k wskazuje na ostatni element
{
    int *tab2 = (int*) malloc(sizeof(int)*(k2+1));
    int licznik=p1, kopiap1=p1;
    while(p1<=k1 && p2 <= k2)
    {
        if(tab[p1]<=tab[p2])
        {
            tab2[licznik]=tab[p1];
            p1++;
        }
        else
        {
            tab2[licznik]=tab[p2];
            p2++;
        }
        licznik++;
    }
    while(p2<=k2)
    {
        tab2[licznik]=tab[p2];
        licznik++;
        p2++;
    }
    while(p1<=k1)
    {
        tab2[licznik]=tab[p1];
        licznik++;
        p1++;
    }
    for(int j = kopiap1; j <= k2; j++)
    {
        tab[j]=tab2[j];
    }

    free(tab2);
}

void sort(int *tab, int p1, int k1) ///k1 to indeks ostatniego elementu, nie elementu za ostatnim!///
{
    if(p1==k1)
        return;
    int srodek=(p1+k1)/2;
    sort(tab, p1, srodek);
    sort(tab, srodek+1, k1);
    merge(tab,p1,srodek,srodek+1,k1);
}

int main()
{
    int n;
    scanf("%d",&n);
    int *tab;
    tab = (int*)malloc(sizeof(int)*(n*n));

    for(int i = 0; i < n*n; i++)
        scanf("%d",&tab[i]);

    sort(tab,0,n*n-1);

//    for(int i = 0; i < n*n; i++)
//        printf("%d ",tab[i]);
//    printf("\n");

    for(int i = 0; i < n*n-1; i++)
    {
        if(tab[i+1]!=tab[i])
        {
            printf("%d ",tab[i]);
        }
    }
    printf("%d",tab[n*n-1]);

    free(tab);
    return 0;
}
