def seleccion_actividades(actividades):
    actividades.sort(key=lambda x: x[1])
    
    print(f"Actividades ordenadas por fin: {actividades}")
    
    seleccionadas = []
    
    ultima_fin = actividades[0][1]
    seleccionadas.append(actividades[0])
    
    for i in range(1, len(actividades)):
        inicio_actual, fin_actual = actividades[i]
        
        if inicio_actual >= ultima_fin:
            seleccionadas.append(actividades[i])
            ultima_fin = fin_actual
            
    return seleccionadas

lista_actividades = [(1, 4), (3, 5), (0, 6), (5, 7), (3, 9), (5, 9), (6, 10), (8, 11), (8, 12), (2, 14), (12, 16)]

resultado = seleccion_actividades(lista_actividades)

print("\n--- Resultado ---")
print(f"Total actividades seleccionadas: {len(resultado)}")
print(f"Lista: {resultado}")