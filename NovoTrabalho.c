#include <stdio.h>



void main() {

    int horas, minutos, bh;

    int adicionado, retirado;



    horas = 480;

    bh = horas * 60 + minutos - horas;

    adicionado = horas * 60 + minutos;

    retirado = horas * 60 - minutos;



    printf("Digite as horas trabalhadas: ");

    scanf("%d", &horas);

    printf("Digite os minutos trabalhados: ");

    scanf("%d", &minutos);


	    adicionado = (horas > 480) ? horas - 480 : 0;

	    printf("Quantidade adicionada ao banco: %d minutos\n", adicionado);


    
        retirado = (horas < 480) ? 480 - horas : 0;

	    printf("Quantidade retirada do banco: %d minutos\n", retirado);

}