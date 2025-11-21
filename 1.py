def cambio_monedas(n):
    monedas = [25, 10, 5, 1]
    
    print(f"--- Cambio para la cantidad: {n} ---")
    
    total_monedas = 0
    
    for moneda in monedas:
        if n >= moneda:
            cantidad = n // moneda
            
            total_monedas += cantidad
            
            n = n % moneda
            
            print(f"Monedas de {moneda}: {cantidad}")
    
    print(f"Total de monedas usadas: {total_monedas}\n")

casos_de_prueba = [1433, 668, 1404, 712, 1047]

for caso in casos_de_prueba:
    cambio_monedas(caso)