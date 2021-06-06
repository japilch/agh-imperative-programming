#include <stdio.h>
#include <stdlib.h>

void zwiekszslowo(char* slowo)
{
    int koniec = 0;
    while(slowo[koniec]!=0)
        koniec++;
    koniec--;
    slowo[koniec]++;
    for(int i = koniec; i > 0; i--)
    {
        if(slowo[i]>'1')
        {
            slowo[i]='0';
            slowo[i-1]++;
        }
    }
}

int porownaj(char* slowo1, char* slowo2)
{
    int wsk = 0;
    while(slowo1[wsk]!=0&&slowo2[wsk]!=0)
    {
        if(slowo1[wsk]!=slowo2[wsk])
            return 0;
        wsk++;
    }
    if(slowo1[wsk]!=slowo2[wsk])
        return 0;
    return 1;
}

int moddfs(int* t1, int* t2, char* wartosci, int wierzcholek)
{
    if(wierzcholek<0)
    {
        //printf("k: %d\n",wierzcholek*-1-1);
        return wartosci[wierzcholek*(-1)-1]-48;
    }
    //printf("%d\n",wierzcholek-1);
    if(moddfs(t1, t2, wartosci, t1[wierzcholek-1])!=moddfs(t1, t2, wartosci, t2[wierzcholek-1]))
        return 1;
    return 0;
}

int main()
{
    int liczbawejsc, liczbabramek, bramkakoncowa;
    scanf("%d %d %d",&liczbawejsc, &liczbabramek, &bramkakoncowa);
    int *tab1;
    tab1 = (int*)malloc(sizeof(int)*liczbabramek);
    int *tab2;
    tab2 = (int*)malloc(sizeof(int)*liczbabramek);

    int a, b;

    for(int i = 0; i < liczbabramek; i++)
    {
        scanf("%d %d", &a, &b);
        tab1[i]=a;
        tab2[i]=b;
    }

    char* slowo1;
    char* slowo2;
    slowo1 = (char*)malloc(sizeof(char)*101);
    slowo2 = (char*)malloc(sizeof(char)*101);
    scanf("%s %s",slowo1, slowo2);

    slowo1[100]=0;
    slowo2[100]=0;

    int licznik1 = 0;


    while(porownaj(slowo1,slowo2)==0)
    {
        //printf("%s %s\n",slowo1, slowo2);
        if(moddfs(tab1, tab2, slowo1, bramkakoncowa-1))
        {
            licznik1++;
            //printf("%s\n",slowo1);
        }
        zwiekszslowo(slowo1);
    }
    if(moddfs(tab1, tab2, slowo1, bramkakoncowa-1))
    {
        licznik1++;
    }


    printf("%d",licznik1);

    free(slowo1);
    free(slowo2);
    free(tab1);
    free(tab2);
    return 0;
}
