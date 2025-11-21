    #include <stdio.h>

    void calcular_cambio(int n) {
        int monedas[] = {25, 10, 5, 1};
        int longitud = 4;
        int total_monedas_usadas = 0;

        printf("Cambio para la cantidad: %d \n", n);

        for (int i = 0; i < longitud; i++) {
            int valor_moneda = monedas[i];

            if (n >= valor_moneda) {
                int cantidad = n / valor_moneda;
                
                total_monedas_usadas += cantidad;
                
                n = n % valor_moneda;
                printf("Monedas de %d: %d\n", valor_moneda, cantidad);
            }
        }
        printf("Total de monedas usadas: %d\n\n", total_monedas_usadas);
    }

    int main() {
        int casos[] = {1433, 668, 1404, 712, 1047};
        int num_casos = 5;

        for(int i = 0; i < num_casos; i++) {
            calcular_cambio(casos[i]);
        }

        return 0;
    }