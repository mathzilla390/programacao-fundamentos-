// A ideia é desenvolver um JoKenPo (Pedra, Papel e Tesoura) no terminal, em C. Vou te passar os requisitos e a lógica que o programa deve seguir, mas sem entregar código nem a solução.

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
    int opc = 0;
    int x = 1; //limite min
    int y = 3; //limite maximo

    puts("| progama para multipla escolha   |");
	puts("| ------------------------------- |");
	puts("| 1 - para pedra                  |");
	puts("| 2 - para papel                  |");
	puts("| 3 - para tesoura                |");
	puts("| 0 - para encerrar               |");
	puts("| ------------------------------  |");
	
    srand(time(NULL));

    do{
        printf("digite um opcao: ");scanf("%d", &opc);

    if (opc == 0) {
        puts("Programa finalizado!");
        exit(0);
    }
    // Verifica se a opção é inválida
    if (opc < 1 || opc > 3) {
        puts("Numero invalido!");
        continue;
    }
        switch(opc)
        {
                case 1: puts("você escolheu pedra ");
                    break;
                case 2: puts("você escolheu papel");
                    break;
                case 3: puts("você escolheu tesoura");
                    break;
                default: puts("opção invalida digite de novo");

        }//fim do switch

        // Gera um número aleatório entre X e Y (inclusive)
        int opc_maquina = (rand() % (y - x + 1)) + x;
        printf(" a maquina escolheu %d",opc_maquina);

        switch(opc_maquina)
        {
                case 1:
                    puts("A maquina escolheu Pedra");
                    break;
                case 2:
                    puts("A maquina escolheu Papel");
                    break;
                case 3:
                    puts("A maquina escolheu Tesoura");
                    break;
        }   

            if (opc == opc_maquina )
                puts("empate");
            
            else if (opc == 1 && opc_maquina == 2)
                puts("você escolheu pedra a maquina escolheu papel, você perdeu");
            else if (opc == 1 && opc_maquina == 3)
                puts("você escolheu pedra a maquina escolheu tesoura, você venceu");
            else if (opc == 2 && opc_maquina == 1)
                puts("você escolheu papel a maquina escolheu pedra, você venceu");
            else if (opc == 2 && opc_maquina == 3)
                puts("você escolheu papel e a maquina escolheu tesoura, você perdeu");
            else if (opc == 3 && opc_maquina == 2)
                puts("você escolheu tesoura e a maquina escolheu papel,você venceu");
            else if (opc == 3 && opc_maquina == 1)
                puts("você escolheu tesoura e a maquina escolheu pedra, você perdeu");
    }while(1);
    return 0;
}