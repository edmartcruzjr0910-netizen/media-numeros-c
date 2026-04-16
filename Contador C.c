#include <stdio.h>
int main() {
int numero;
int soma=0;
int contador=0;
scanf("%d", &numero);
while (numero != 0) {
    soma = soma + numero;
    contador = contador + 1;
    scanf("%d", &numero);
}
if (contador > 0) {
    printf("Média: %d\n", soma / contador);
    printf("Quantidade de números digitados: %d\n", contador);
} else {
    printf("Nenhum número foi digitado.\n");
}
return 0;
}
