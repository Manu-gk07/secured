# secured - Tabla Hash con Gestión de Colisiones

## Descripción

Implementación de tabla hash con encadenamiento (chaining) para resolver colisiones. Incluye funciones completas para insertar, buscar, eliminar y visualizar pares clave-valor.

---

## Algoritmos Clave

### 1. **Función de Hash DJB2**
- **Uso**: Mapear clave a índice en tabla
- **Fórmula**: `hash = 5381; para cada char: hash = hash * 33 + char`
- **Complejidad**: O(k) donde k=longitud clave
- **Impacto**: Excelente distribución, evita clústeres
- **Resultado**: Índice = `hash % tamaño_tabla`

### 2. **Encadenamiento (Chaining)**
- **Uso**: Resolver colisiones cuando dos claves mapean al mismo índice
- **Implementación**: Lista enlazada en cada posición
- **Estructura**: `elemento → elemento → elemento → NULL`
- **Impacto**: O(1) promedio para búsqueda/inserción

---

## Operaciones CRUD

### Inserción: O(1)
```
1. hash_index = hash(clave)
2. Crear nuevo elemento
3. Insertar al inicio de la cadena en elements[hash_index]
```

### Búsqueda: O(1 + α)
```
1. hash_index = hash(clave)
2. Recorrer cadena en ese índice
3. Comparar claves hasta encontrar
α = n/m (factor de carga)
```

### Eliminación: O(1 + α)
```
1. Buscar elemento
2. Actualizar punteros (prev→next = elemento→next)
3. Liberar memoria
```

### Visualización: O(n + m)
```
1. Iterar sobre todas las posiciones
2. Mostrar todas las cadenas
```

---

## Módulos

| Archivo | Función |
|---------|---------|
| `main.c` | Programa principal |
| `lib.c` | Crear tabla hash |
| `insert.c` | Insertar elementos |
| `search.c` | Buscar elementos |
| `delete.c` | Eliminar elementos |
| `dump.c` | Mostrar todo |
| `mini_printf.c` | Función printf personalizada |

---

## Compilación y Ejecución

```bash
make          # Compilar programa y biblioteca
./a.out       # Ejecutar
make clean    # Limpiar objetos
make fclean   # Limpiar todo
make re       # Recompilar
```

### Librería

```bash
# Usar en proyectos externos
gcc tu_programa.c libhashtable.a -o tu_programa -I./include
```

### Ejemplo de Uso

```c
#include "include/hashtable.h"

int main(void)
{
    hashtable_t *ht = new_hashtable(&hash, 1000000);
    
    ht_insert(ht, "nombre", "Manuel");
    ht_insert(ht, "email", "manuel@example.com");
    
    char *resultado = ht_search(ht, "nombre");  // "Manuel"
    
    ht_dump(ht);        // Mostrar todo
    ht_delete(ht, "nombre");
    ht_delete_all(ht);  // Liberar memoria
    
    return 0;
}
```

---

## Complejidad

| Operación | Promedio | Peor Caso | Factor |
|-----------|----------|----------|--------|
| Inserción | O(1) | O(n) | α = n/m |
| Búsqueda | O(1) | O(n) | α = n/m |
| Eliminación | O(1) | O(n) | α = n/m |
| Dump | O(n+m) | O(n+m) | - |

**Nota**: Peor caso ocurre cuando todas las claves colisionan. Con buen hash y α ≤ 0.7, es casi O(1).

---

## Salida Ejemplo

```
Hash Table Contents:
====================================
Index 5:
  Vision → ./Documents/Tournament/Modules/Vision
  AA → ./aa/Tournament/Modules/Vision
Index 42:
  Database → ./data/db.sql
====================================
Total: 3 entries
```

---

## Diferencias Hash

| Factor | Descripción | Impacto |
|--------|-------------|--------|
| Tamaño tabla | 1,000,000 posiciones | Minimiza colisiones |
| Función DJB2 | Multiplicador 33, inicio 5381 | Distribución uniforme |
| Factor α | 0.3 típicamente | Promedio ~1.5 elementos/cadena |

---

## Habilidades Demostradas

✓ Estructuras de datos fundamentales (hash table)
✓ Algoritmos de hashing
✓ Resolución de colisiones
✓ Listas enlazadas
✓ Gestión de memoria (malloc/free)
✓ Operaciones CRUD
✓ Análisis de complejidad

