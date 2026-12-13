//  Uma empresa de aluguel de carros precisa cobrar pelos seus serviços. O
//  aluguel de um carro custa R$90 por dia para carro popular e R$150 por dia para
//  carro de luxo. Além disso, o cliente paga por Km percorrido. Faça um programa
//  que leia o tipo de carro alugado (popular ou luxo), quantos dias de aluguel e
//  quantos Km foram percorridos. No final mostre o preço a ser pago de acordo com a
//  tabela a seguir:
//  - Carros populares (aluguel de R$90 por dia)
//  - Até 100Km percorridos: R$0,20 por Km
//  - Acima de 100Km percorridos: R$0,10 por Km
//  - Carros de luxo (aluguel de R$150 por dia)
//  - Até 200Km percorridos: R$0,30 por Km
//  - Acima de 200Km percorridos: R$0,25 por

#include <stdio.h>
#include <stdlib.h>

int main()
{
    int opc = 0;
    int dias = 0;
    int km = 0;
    float aluguel = 0;

    puts("| insira o tipo de carro          |");
    puts("| ------------------------------- |");
    puts("| 1 - para popular                |");
    puts("| 2 - para carro de luxo          |");
    puts("| ------------------------------- |");

    printf("Insira sua opcao: ");
    scanf("%d", &opc);

    if (opc == 0) {
        puts("Programa finalizado!");
        return 0;
    }

    if (opc < 1 || opc > 2) {
        puts("Numero invalido!");
        return 0;
    }

    switch(opc)
    {
        case 1:
            printf("Quantos dias vai ficar com o carro? ");
            scanf("%d", &dias);
            aluguel = dias * 90;
            break;

        case 2:
            printf("Quantos dias vai ficar com o carro? ");
            scanf("%d", &dias);
            aluguel = dias * 150;
            break;
    }

    printf("Quantos Km foram percorridos? ");
    scanf("%d", &km);

    if (opc == 1)
    {
        if (km <= 100)
            aluguel += km * 0.20;
        else
            aluguel += km * 0.10;
    }

    if (opc == 2)
    {
        if (km <= 200)
            aluguel += km * 0.30;
        else
            aluguel += km * 0.25;
    }

    printf("\nO aluguel do seu carro ficou no valor de R$ %.2f\n", aluguel);

    return 0;
}
