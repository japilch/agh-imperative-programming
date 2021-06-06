#include <stdio.h>
#include <stdlib.h>

long long konwertuj(int *tab, int dl)
{
    long long wynik=0;
    long long pot2=1;
    for(int i = 0; i < dl-1; i++)
    {
        if(tab[i])
            wynik+=pot2;
        pot2*=2;
    }
    return wynik;
}

int zwieksz(int *tab, int dl)
{
    tab[0]++;
    for(int i = 0; i < dl-1; i++)
    {
        if(tab[i]>1)
        {
            tab[i]=0;
            tab[i+1]=1;
        }
    }
}

int main()
{
    int n;
    long long m;
    scanf("%d %ll",&n, &m);
    int *tab;
    tab = malloc((n+1)*sizeof(int));

    for(int i = 0; i < n+1; i++)
    {
        tab[i]=0;
    }

    int licznik = 0;
    do
    {
        long long akt = konwertuj(tab, n+1);
        printf("%d\n",akt);

        if(akt%m==0)
            continue;
        for(int i = 0; i < n; i++)
        {
            if(!tab[i])
            {
                tab[i]=1;
                akt = konwertuj(tab, n+1);
                if(akt%m==0)
                {
                    licznik++;
                    break;
                }
            }
            if(tab[i])
            {
                tab[i]=0;
                akt = konwertuj(tab, n+1);
                if(akt%m==0)
                {
                    licznik++;
                    break;
                }
            }
        }
        zwieksz(tab,n);
    } while(tab[n]!=1);

    printf("%d",licznik);


    free(tab);
    return 0;
}
