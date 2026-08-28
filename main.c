#include <stdio.h>

int main() {
    char nome[50];
    int idade, quantidade;
    float saldo, preco, total, saldoFinal, falta;

    printf("Nome do cliente: ");
    scanf("%s", nome);

    printf("Idade: ");
    scanf("%d", &idade);

    printf("Saldo disponivel: R$ ");
    scanf("%f", &saldo);

    printf("Preco do produto (bebida alcoolica +18): R$ ");
    scanf("%f", &preco);

    printf("Quantidade desejada: ");
    scanf("%d", &quantidade);

    total = preco * quantidade;

    printf("\n===== COMPROVANTE =====\n");
    printf("Cliente: %s\n", nome);
    printf("Idade: %d\n", idade);
    printf("Produto: Cerveja lata 350ml (+18)\n");
    printf("Preco unitario: R$ %.2f\n", preco);
    printf("Quantidade pedida: %d\n", quantidade);
    printf("Valor total: R$ %.2f\n", total);
    printf("Saldo inicial: R$ %.2f\n", saldo);

    if (idade >= 18) {
        if (saldo >= total) {
            saldoFinal = saldo - total;
            printf("Situacao: COMPRA APROVADA\n");
            printf("Produtos levados: %d\n", quantidade);
            printf("Saldo final: R$ %.2f\n", saldoFinal);
        } else {
            falta = total - saldo;
            saldoFinal = saldo;
            printf("Situacao: RECUSADA - SALDO INSUFICIENTE\n");
            printf("Produtos levados: 0\n");
            printf("Falta: R$ %.2f\n", falta);
            printf("Saldo final: R$ %.2f\n", saldoFinal);
        }
    } else {
        if (saldo >= total) {
            saldoFinal = saldo;
            printf("Situacao: RECUSADA - MENOR DE IDADE\n");
            printf("Cliente possui saldo, mas o produto e proibido para menores\n");
            printf("Produtos levados: 0\n");
            printf("Saldo final: R$ %.2f\n", saldoFinal);
        } else {
            falta = total - saldo;
            saldoFinal = saldo;
            printf("Situacao: RECUSADA - MENOR DE IDADE E SALDO INSUFICIENTE\n");
            printf("Produtos levados: 0\n");
            printf("Falta: R$ %.2f\n", falta);
            printf("Saldo final: R$ %.2f\n", saldoFinal);
        }
    }

    printf("=======================\n");

    return 0;
}
