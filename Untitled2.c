#include <stdio.h>
#include <stdlib.h>
#include "console.h"

int main()
{
int b;


scanf("%d", &b); //länge, breite winlesen
for(int i=0; i<b; i++)                                          //ausere schleife
{
    for(int i=0;i<5; i++)
    {
        printf("%d\n",i);
        gotoxy(i,1);
    }

}

}
