#include <stdio.h>
#include <stdlib.h>

int main()
{
int l,b;


scanf("%d %d", &l, &b); //länge, breite winlesen
for(int i=0; i<b; i++)                                          //ausere schleife
{
    for(int i=0;i<l; i++)
    {
        printf("#");
    }

    printf("/n");
}
return 0;
}



/*Rechteck (Breite b, Länge l) ausgeben

b=3, l=4    ****
            ****b
            ****
             l
=> 2 Schleifen (Zeilen) länge wie viele Zeilern (breite)*/
