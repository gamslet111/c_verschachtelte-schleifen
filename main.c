/*#include <stdio.h>
#include <stdlib.h>

int main()
{
    int z;
    do                                                      //Ausere Schleife
    {
    scanf("%d",&z);                                         //Ausere Schleife
    if(z>0)
    {
        for(int i=1; i<=z;i++)   //innere Schleife          //Ausere Schleife
        printf("%d ",i);        //innere Schleife           //Ausere Schleife
        printf("\n");           //innere Schleife           //Ausere Schleife
    }
    }
    while(z>0);                                            //Ausere Schleife abbruch

    return 0;
}


/*Verschachtelte schleifen:
"Schleifen in Schleifen..."1
Bsp.:
1.) Zahl einlessen.
    Ausgabe 1 2 3... z
    Solange bis z<=!0 eingeben wird!
    ______________________________
    => 2Schleifen (zahlen einlesen,Ausgabe*/
