// Autor: Matías Valladares
// Fecha: 04/01/26
// Descripción: Se ocupan salidas y entradas ordinarias para conocer los tiempos de un atleta en cada una de las 3 partes del triatlón. Se implementar operaciones básicas para sumar los tiempos en total. Se hace uso de sentencias condicionales (if-else) para controlar los valores ingresados y el resultado que se debe mostrar en pantalla, en este caso, el nivel del atleta.

#include <stdio.h>

int main(){
    float TiNatacion, TiCarrera, TiCiclismo, Total;

    printf("Ingrese el tiempo (minutos) de la sección de Natación: \n");
    scanf("%f", &TiNatacion);
    while (TiNatacion <= 0)
    {
        printf("Ingrese valores mayores a cero: \n");
        scanf("%f", &TiNatacion);
    }
    
    printf("Ingrese el tiempo (minutos) de la sección de Carrera: \n");
    scanf("%f", &TiCarrera);
    while (TiCarrera <= 0)
    {
        printf("Ingrese valores mayores a cero: \n");
        scanf("%f", &TiCarrera);
    }

    printf("Ingrese el tiempo (minutos) de la sección de Ciclismo: \n");
    scanf("%f", &TiCiclismo);
    while (TiCiclismo <= 0)
    {
        printf("Ingrese valores mayores a cero: \n");
        scanf("%f", &TiCiclismo);
    }

    Total = TiCarrera + TiCiclismo + TiNatacion;

    if (Total <= 100)
    {
        printf("Tiempo Total: %.2f minutos \nNivel Excelente", Total);
    }
    else {
        if (Total >= 101 && Total <= 140)
        {
            printf("Tiempo Total: %.2f minutos \nNivel Bueno", Total);
        }
        else {
            if (Total >= 141 && Total <= 180)
            {
                printf("Tiempo Total: %.2f minutos \nNivel Regular", Total);
            }
            else {
                printf("Tiempo Total: %.2f minutos \nFuera de Tiempo", Total);
            }
            
        }
        
    }
    
return 0;

}