#include <stdio.h>
#include <stdlib.h>

float calcula(float a, float b){

	return (a * b) * 30;

}


int main(){


	float chuveiro = 3000;
        float freezer = 200;
	float geladeira = 250;
	float lampada = 120;

	float vav = 0.3;
	float inv = 1000;

	float h1, h2, h3, h4;

	printf("digite quantas horas são utilizadas o chuveiro \n");
	scanf("%f", &h1);
	printf("o valor gasto no mes é de %.1f reais \n",calcula(chuveiro, h1) * vav / inv);
	
	printf("digite quantas horas são utilizadas o freezer \n");
        scanf("%f", &h2); 
	printf("o valor gasto no mes é de %.1f reais \n",calcula(freezer, h2) * vav / inv);



	printf("digite quantas horas são utilizadas a geladeira \n");
        scanf("%f", &h3);
	printf("o valor gasto no mes é de %.1f reais \n",calcula(geladeira, h3) * vav / inv);


	printf("digite quantas horas são utilizadas a lampada  \n");
        scanf("%f", &h4);
	printf("o valor gasto no mes é de %.1f reais \n ",calcula(lampada, h4) * vav / inv);


	return 0;

}
