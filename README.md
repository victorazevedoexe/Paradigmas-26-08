# Paradigmas de Programação — Atividade 26/08
João Victor Lima Azevedo - 2022021127

Programa em C com estrutura de tomada de decisão. Simula a venda de um produto com restrição de idade (bebida alcoólica, +18), verificando se o cliente pode comprar e se tem saldo suficiente, e emitindo um comprovante no final.

## Enunciado

O programa solicita:

- Nome do cliente
- Idade
- Saldo disponível
- Preço do produto (+18)
- Quantidade desejada

E precisa tratar quatro situações:

| # | Situação | Resultado |
|---|---|---|
| 1 | Tem idade e tem saldo | Compra aprovada |
| 2 | Tem idade, mas não tem saldo | Recusada — saldo insuficiente |
| 3 | Não tem idade, mas tem saldo | Recusada — menor de idade |
| 4 | Não tem idade e não tem saldo | Recusada — menor de idade e sem saldo |

Ao final, imprime um comprovante com o valor total, o saldo final, a quantidade de produtos levada e o motivo da recusa quando houver.

## Estrutura de decisão

```mermaid
flowchart TD
    A[Ler dados do cliente] --> B[total = preco x quantidade]
    B --> C{idade >= 18?}
    C -->|Sim| D{saldo >= total?}
    C -->|Nao| E{saldo >= total?}
    D -->|Sim| F[APROVADA<br/>saldo final = saldo - total]
    D -->|Nao| G[RECUSADA<br/>saldo insuficiente]
    E -->|Sim| H[RECUSADA<br/>menor de idade]
    E -->|Nao| I[RECUSADA<br/>menor e sem saldo]
    F --> J[Imprimir comprovante]
    G --> J
    H --> J
    I --> J
```

## Arquivos

| Arquivo | Conteúdo |
|---|---|
| `pseudocodigo.md` | Pseudocódigo da solução |
| `main.c` | Código-fonte em C |

## Como compilar e executar

```bash
gcc main.c -o venda
./venda
```

No Windows, com o compilador do Dev-C++ ou MinGW:

```bash
gcc main.c -o venda.exe
venda.exe
```

## Exemplo de execução

```
Nome do cliente: Victor
Idade: 22
Saldo disponivel: R$ 50.00
Preco do produto (bebida alcoolica +18): R$ 5.50
Quantidade desejada: 4

===== COMPROVANTE =====
Cliente: Victor
Idade: 22
Produto: Cerveja lata 350ml (+18)
Preco unitario: R$ 5.50
Quantidade: 4
Valor total: R$ 22.00
Saldo inicial: R$ 50.00
Situacao: COMPRA APROVADA
Produtos levados: 4
Saldo final: R$ 28.00
=======================
```

## Conceitos aplicados

- Leitura de dados via `scanf`
- Variáveis dos tipos `int`, `float` e `char[]`
- Operadores relacionais e estruturas condicionais aninhadas (`if` / `else`)
- Saída formatada com `printf`

---

Atividade da disciplina de Paradigmas de Programação.
