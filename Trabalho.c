#include <stdio.h>


void main() {

    int horas, minutos, ch, bh, hm;


    
    printf("Digite as horas trabalhadas: ");

    	scanf("%d", &horas);

    	printf("Digite os minutos trabalhados: ");

    	scanf("%d", &minutos);


    
        ch = 480;

            bh = horas * 60 + minutos - ch;

            hm = horas * 60 + minutos;

            if(hm >= ch) {

	    	printf("Horas trabalhadas: ""%d\n", horas);

            	printf("Minutos trabalhados: ""%d\n", minutos);

            	printf("Quantidade adicionada ao banco de horas: ""%d\n" "minutos\n", bh);

        }

            	else {

                     printf("Horas trabalhadas: ""%d\n", horas);

                     printf("Minutos trabalhados: ""%d\n", minutos);

                     printf("Quantidade subtraida do banco de horas: ""%d\n" "minutos\n", bh);

            }

}