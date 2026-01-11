#include <stdio.h>
int main(){
    int x,y,somme,difference,division;
    printf("Entrer la première valeur:");
    scanf("%d",&x);
    printf("Entrer la seconde valeur:");
    scanf("%d",&y);
    if (x>0 && x%2==0){
        somme +=x;
    }
    if (y>0 && y%2==0){
        somme +=y;
    }
    if (x<0 && x%2!=0){
        difference -=x;
    }
    if(y<0 && y%2!=0){
        difference -=y;
    }
    division=x/y;
    printf("La division des valeurs est de :%d\n",division);
    printf("La somme des valeurs positives et paires est de :%d\n",somme);
    printf("La difference des valeurs negatives est de :%d\n",difference);

    return 0;

}













