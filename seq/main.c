#include <stdio.h>
#include <stdlib.h>

int main()
{
    char *napis;
    napis = (char*)malloc(sizeof(char)*51);
    scanf("%s",napis);

    char najwiekszy='a';

    int wsk=0;
    while(wsk<51&&napis[wsk]!=0)
    {
        if(napis[wsk]>najwiekszy)
            najwiekszy=napis[wsk];
        wsk++;
    }
    int licznik=0;
    wsk=0;
    int pozost=0;
    while(wsk<51&&napis[wsk]!=0)
    {
        if(napis[wsk]==najwiekszy)
        {
            licznik++;
            pozost=wsk;
        }
        wsk++;
    }
    for(int i = 0; i < licznik; i++)
    {
        printf("%c",najwiekszy);
    }
    wsk=pozost+1;
    while(wsk<51&&napis[wsk]!=0)
    {
        printf("%c",napis[wsk]);
        wsk++;
    }


    free(napis);
    return 0;
}
