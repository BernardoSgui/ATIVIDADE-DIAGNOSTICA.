#include <stdio.h>

int main () {
    float peso, altura, imc;

    printf("Escreva seu peso!: ");
    scanf("%f", &peso);

    printf("Escreva sua altura: ");
    scanf("%f", &altura);

    imc = peso / (altura * altura);
    
    if (imc < 18.5)
    {
        printf("Abaixo do peso!");
    }
    else if (imc < 24.9)
    {
        printf("Peso Normal!");
    }
    else if (imc < 29.9)
    {
        printf("sobrepeso!");
    }
    else if (imc < 34.9)
    {
        printf("Obesidade nivel I");
    } else if (imc < 39.9)
    {
        printf("Obesidade Nivel II");
    }
    else{
        printf("Obesidade grau III");
    }
    
    return 0;
    
    

    
    
    
}