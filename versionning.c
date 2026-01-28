#include <stdio.h>
int main (){
    int n,i,s=0,m,cpt=0;
    float moy;
    do{
        printf("entrer le nombre d entier : ");
        scanf("%d",&n);
        if(n<0)
            printf("erreur,positif");
    }while(n<=0);
    for(i=0;i<n;i++)
        do{
        puts("veuillez saisir un entier positi");
        scanf("%d",&m);
        }while(m<0);
        if(m%2==0){
            cpt++;
            s+=m;
        }
        moy=s/cpt;
        printf(" moyenne %f",moy);
return 0;}
