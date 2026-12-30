#include <stdio.h>

int main(void)
{
    int preco = 500;
    int valor_recebido;
    int troco;

    printf("Informe o pagamento em centavos: ");
    scanf("%d", &valor_recebido);

    if (valor_recebido >= preco)
    {
        troco = valor_recebido - preco;

        printf("Venda autorizada\n");
        printf("Troco: %d centavos\n", troco);
    }
    else
    {
        printf("Pagamento insuficiente\n");
    }

    return 0;
}
