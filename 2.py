import random

class Articulo:
    def __init__(self, valor, peso):
        self.valor = valor
        self.peso = peso
        self.ratio = valor / peso 

def mochila_fraccionaria(capacidad, articulos):
    articulos.sort(key=lambda x: x.ratio, reverse=True)
    
    valor_total = 0.0
    peso_actual = 0.0
    
    print(f"--- Capacidad Mochila: {capacidad} ---")
    
    for art in articulos:
        if peso_actual + art.peso <= capacidad:
            peso_actual += art.peso
            valor_total += art.valor
        else:
            espacio_libre = capacidad - peso_actual
            fraccion = espacio_libre / art.peso
            
            valor_total += art.valor * fraccion
            peso_actual += espacio_libre
            print(f"Tomada fracción {fraccion:.2f} de un artículo.")
            break
            
    return valor_total

cantidades_prueba = [10, 100, 1000]

for n in cantidades_prueba:
    lista_articulos = [Articulo(random.randint(1, 100), random.randint(1, 100)) for _ in range(n)]
    capacidad_mochila = n * 25
    
    print(f"\nProbando con {n} artículos:")
    mejor_valor = mochila_fraccionaria(capacidad_mochila, lista_articulos)
    print(f"Valor máximo obtenido: {mejor_valor:.2f}")