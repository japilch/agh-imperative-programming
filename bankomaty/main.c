#include <stdio.h>
#include <stdlib.h>
#include <math.h>

long long diw(long long a, long long b)
{
    return abs(a/b);
}

long long mod(long long a, long long b)
{

}

int main()
{
    printf("%d",-7/(-2));
    long long kwota;
    scanf("%lld",&kwota);
    long long x = kwota*-1;
    long long *tab;
    tab = malloc(sizeof(long long)*100);
    long long *tab2;
    tab2 = malloc(sizeof(long long)*100);

    for(int i = 0; i < 60; i++)
    {
        tab[i] = kwota%2;
        kwota = (kwota - tab[i])/(-2);
        tab2[i] = x%2;
        x = (x - tab2[i])/(-2);
    }
    for(int i = 0; i < 60; i++)
    {
        if(tab[i])
            printf("%d",i);
    }
    printf("\n");
    for(int i = 0; i < 60; i++)
    {
        if(tab2[i])
            printf("%d",i);
    }

    free(tab);
    free(tab2);
    return 0;
}
