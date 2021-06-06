#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int pwkjeslimozliwe(int liczba)
{
    int pierwiastek = sqrt(liczba);
    if(pierwiastek*pierwiastek==liczba)
        return pierwiastek;
    return -1;
}
int dzieljeslimozliwe(int liczba)
{
    if(liczba%2==0)
        return liczba/2;
    return -1;
}

int main()
{
    int s, t;
    scanf("%d %d", &s, &t);
    if(t==0)
    {
        printf("-");
        return 0;
    }
    char wynik[32000];
    for(int i = 0; i < 32000; i++)
        wynik[i]=0;

    int licznik=0;
    int liczba = t;
    while((pwkjeslimozliwe(liczba)!=-1||dzieljeslimozliwe(liczba)!=-1)&&liczba!=1)
    {
        //printf("%d\n",liczba);
        if(pwkjeslimozliwe(liczba)!=-1)
        {
            liczba=pwkjeslimozliwe(liczba);
            wynik[licznik]='*';
            licznik++;
            continue;
        }
        if(dzieljeslimozliwe(liczba)!=-1)
        {
            liczba=dzieljeslimozliwe(liczba);
            wynik[licznik]='+';
            licznik++;
        }
    }
    //printf("%d\n",liczba);
    if(liczba==1)
    {
        printf("/");
        for(int i = licznik-1; i >= 0; i--)
        {
            printf("%c",wynik[i]);
        }
        return 0;
    }

    licznik=0;
    liczba = t;
    while((pwkjeslimozliwe(liczba)!=-1||dzieljeslimozliwe(liczba)!=-1)&&liczba!=1)
    {
        //printf("%d\n",liczba);
        if(pwkjeslimozliwe(liczba)!=-1)
        {
            liczba=pwkjeslimozliwe(liczba);
            wynik[licznik]='*';
            licznik++;
            continue;
        }
        if(dzieljeslimozliwe(liczba)!=-1)
        {
            liczba=dzieljeslimozliwe(liczba);
            wynik[licznik]='+';
            licznik++;
        }
    }
    //printf("%d\n",liczba);
    if(liczba==s)
    {
        for(int i = licznik-1; i >= 0; i--)
        {
            printf("%c",wynik[i]);
        }
    }
    else
    {
        printf("NO");
    }

    return 0;
}
