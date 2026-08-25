#include <stdio.h>

int main(int argc, char** argv) { 
    int a, b;
    
    
    printf("Entre com os valores do problema: ");
    scanf("%d %d", &a, &b);

    // Verifica se ambos são estritamente positivos (ou maiores que zero)
    if (a > 0 && b > 0) {
        printf("\nAmbos os valores sao positivos.\n");
        
        // Verifica se ambos são múltiplos de 2
        if (a % 2 == 0 && b % 2 == 0) {
            printf("- Ambos sao multiplos de 2.\n");
        } else {
            printf("- Nem ambos sao multiplos de 2.\n");
        }
        
        // Verifica se são múltiplos entre si (um divide o outro exato)
        // Usamos operador ternário ou if/else para verificar a divisão em ambas as direções
        if (a % b == 0 || b % a == 0) {
            printf("- Eles sao multiplos entre si.\n");
        } else {
            printf("- Eles NAO sao multiplos entre si.\n");
        }
        
    } 
    // Caso sejam negativos (ou zero, dependendo da lógica, mas focando em negativos)
    else {
        printf("\nOs valores nao sao ambos positivos.\n");
        
        if (a > b) {
            printf("- O maior valor e: %d\n", a);
        } else if (b > a) {
            printf("- O maior valor e: %d\n", b);
        } else {
            printf("- Os dois valores sao iguais: %d\n", a);
        }
    }
    
    return 0;
}

