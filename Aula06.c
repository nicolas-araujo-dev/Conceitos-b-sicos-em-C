// Atividade do dia 08/09
#include <stdio.h>
int main()
{
    char operacao;
    float num1, num2, resultado;

    printf("Escolha a operacao (+,-,*,/): ");
    scanf(" %c", &operacao); // O espaçamento entre as váriaveis evita problemas no códigos

    printf("Digite o primeiro numero: ");
    scanf("%f", &num1);

    printf("Digite o segundo numero: ");
    scanf("%f", &num2);

    switch (operacao)
    {
    case '+':
        resultado = num1 + num2;
        printf("Resultado: %.2f\n", resultado);
        break;
    case '-':
        resultado = num1 - num2;
        printf("Resultado: %.2f\n", resultado);
        break;
    case '*':
        resultado = num1 * num2;
        printf("Resultado: %.2f\n", resultado);
        break;
    case '/':
        if (num2 != 0)
        {
            resultado = num1 / num2;
            printf("Resultado: %.2f\n", resultado);
        }
        else
        {
            printf("Erro: Divisao por zero nao e permitida.\n");
        }
        break;
    default:
        printf("Operacao invalida!\n");
        break;
    }
    return 0;
}