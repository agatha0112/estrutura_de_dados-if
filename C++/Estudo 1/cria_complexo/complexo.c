#include <stdio.h>
#include <stdlib.h>

typedef struct{
    float real;
    float img;
} Complexo;

int main(){
    float r, i;

    Complexo *z1;
    Complexo *z2; 

    z1 =(Complexo*) malloc(sizeof(Complexo));
    z2 = (Complexo*) malloc(sizeof(Complexo));

    scanf("%f %f", &r, &i);
    z1-> real = r;
    z1-> img = i;

    scanf("%f %f", &r, &i);
    z2-> real = r;
    z2-> img = i;

    printf("");

    return 0;




}


 