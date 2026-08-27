# Pseudocódigo — Venda de Bebida (+18)

```
ALGORITMO Venda de Bebida (+18)

O QUE EU VOU GUARDAR
   nome ......... o nome do cliente (texto)
   idade ........ a idade dele (numero inteiro)
   quantidade ... quantas unidades ele quer (numero inteiro)
   saldo ........ quanto ele tem de dinheiro (numero com virgula)
   preco ........ quanto custa cada unidade (numero com virgula)
   total ........ quanto vai dar a compra (numero com virgula)
   saldoFinal ... com quanto ele fica no fim (numero com virgula)
   falta ........ quanto esta faltando, se faltar (numero com virgula)

INICIO

   PERGUNTE "Nome do cliente: "                 e guarde em nome
   PERGUNTE "Idade: "                           e guarde em idade
   PERGUNTE "Quanto voce tem? R$ "              e guarde em saldo
   PERGUNTE "Preco da cerveja (+18)? R$ "       e guarde em preco
   PERGUNTE "Quantas voce quer levar? "         e guarde em quantidade

   Calcule o total da compra:  total = preco x quantidade

   MOSTRE "===== COMPROVANTE ====="
   MOSTRE "Cliente: " + nome
   MOSTRE "Idade: " + idade
   MOSTRE "Produto: Cerveja lata 350ml (+18)"
   MOSTRE "Preco de cada uma: R$ " + preco
   MOSTRE "Quantidade pedida: " + quantidade
   MOSTRE "Valor total: R$ " + total
   MOSTRE "Saldo antes da compra: R$ " + saldo

   SE ele tiver 18 anos ou mais ENTAO

      SE o dinheiro dele der para pagar ENTAO
         Desconte a compra:  saldoFinal = saldo - total
         MOSTRE "Situacao: COMPRA APROVADA"
         MOSTRE "Levou: " + quantidade + " unidades"
         MOSTRE "Saldo final: R$ " + saldoFinal

      SENAO
         Veja o quanto falta:  falta = total - saldo
         O dinheiro dele nao muda:  saldoFinal = saldo
         MOSTRE "Situacao: RECUSADA - dinheiro nao deu"
         MOSTRE "Levou: 0 unidades"
         MOSTRE "Faltou: R$ " + falta
         MOSTRE "Saldo final: R$ " + saldoFinal
      FIM SE

   SENAO   (ou seja, ele e menor de idade)

      SE o dinheiro dele der para pagar ENTAO
         O dinheiro dele nao muda:  saldoFinal = saldo
         MOSTRE "Situacao: RECUSADA - menor de idade"
         MOSTRE "Ele tem o dinheiro, mas nao pode comprar bebida"
         MOSTRE "Levou: 0 unidades"
         MOSTRE "Saldo final: R$ " + saldoFinal

      SENAO
         Veja o quanto faltaria:  falta = total - saldo
         O dinheiro dele nao muda:  saldoFinal = saldo
         MOSTRE "Situacao: RECUSADA - menor de idade e sem dinheiro"
         MOSTRE "Levou: 0 unidades"
         MOSTRE "Faltou: R$ " + falta
         MOSTRE "Saldo final: R$ " + saldoFinal
      FIM SE

   FIM SE

   MOSTRE "======================="

FIM
```

## Casos de teste

| # | Idade | Saldo | Total | Resultado esperado |
|---|---|---|---|---|
| 1 | 22 | R$ 50,00 | R$ 22,00 | Aprovada, saldo final R$ 28,00 |
| 2 | 30 | R$ 10,00 | R$ 22,00 | Recusada, falta R$ 12,00 |
| 3 | 16 | R$ 50,00 | R$ 22,00 | Recusada, menor de idade |
| 4 | 15 | R$ 5,00 | R$ 22,00 | Recusada, menor e sem saldo |
