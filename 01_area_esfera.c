// Crie um aplicativo que receba o raio de uma esfera (do tipo double) e chame o método volumeEsfera
// para calcular e exibir o volume da esfera na tela. Para cálculo do volume deve ser usada a fórmula:
// volume = (4.0/3.0)*pi*raio^2.

#include <stdio.h>

#define PI 3.14

double volumeEsfera(double raio);

int main() {
    // declaracao de variaveis
    double raio, volume;
    
    // entrada de dados
    printf("Digite o raio da esfera: ");
    scanf("%lf", &raio);

    // processamento de dados
    volume = volumeEsfera(raio);
    
    // saida de dados
    printf("--------------------\n");
    printf("Volume: %.2lf\n", volume);
    printf("--------------------\n");
}

double volumeEsfera(double raio) {
    return (4.0 / 3.0) * PI * (raio * raio);
}