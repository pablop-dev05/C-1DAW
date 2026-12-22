# C-1DAW · Ejercicios de C de 1º DAW

Colección de ejercicios en **lenguaje C** (algún `.cpp` suelto) hechos durante el primer curso de Desarrollo de Aplicaciones Web. Va de lo más básico (vectores) hasta el manejo de ficheros y registros.

> En la rama de ejercicios iniciales están los ejercicios más básicos de C. En este repositorio **no hay programación orientada a objetos**: todo es programación estructurada.

## Orden de aprendizaje recomendado

Las carpetas están numeradas por dificultad creciente. Sigue el orden: cada bloque reutiliza lo del anterior.

| Nº | Carpeta | Qué se practica | Nivel |
|----|---------|-----------------|-------|
| 1 | `1 - Vectores y tablas` | Arrays de una dimensión: recorrer, sumar, contar, máximos, insertar un elemento, media. Relación de 15 ejercicios. | ⭐ |
| 2 | `2 - Vectores extra (ChatGPT)` | Más práctica de vectores, en `1 - Basicos`, `2 - Intermedios` y `3 - Avanzados`. El avanzado comprueba una matriz identidad. | ⭐ |
| 3 | `3 - Funciones` | Prototipos, parámetros y retorno: mayor de tres números, factorial, primos, potencia, MCD (Euclides), menús. Subcarpeta `2 - Arrays y cadenas como parametros`: pasar arrays/cadenas a funciones, búsqueda dicotómica, mezcla de tablas ordenadas, comparar cadenas sin `strlen`/`strcmp`. | ⭐⭐ |
| 4 | `4 - Matrices bidimensionales` | Arrays `[N][M]`: matriz identidad, diagonales, sumas por fila/columna, traspuesta, suma de matrices, punto de silla, medias de notas con coeficientes. | ⭐⭐ |
| 5 | `5 - Repaso de matrices` | Repaso con problemas más largos: diagonales, medias por materia con faltas, punto de silla. | ⭐⭐ |
| 6 | `6 - Metodos de busqueda` | Búsqueda dicotómica (binaria) sobre un vector ordenado. | ⭐⭐ |
| 7 | `7 - Metodos de ordenacion` | Burbuja, selección por mínimo, inserción, Shell y mezcla de dos vectores ordenados. | ⭐⭐⭐ |
| 8 | `8 - Cadenas de caracteres` | Strings como `char[]`: palabras en una frase, apellidos, repetir cadenas, eliminar caracteres, vocales, mayúsculas/minúsculas (ASCII), palíndromos, búsqueda en lista de nombres. | ⭐⭐⭐ |
| 9 | `9 - Estructuras y memoria dinamica` | `struct`, `typedef`, estructuras anidadas (fecha de nacimiento), `malloc`/`free`, ordenar un vector de estructuras por nombre o por nota. | ⭐⭐⭐⭐ |
| 10 | `10 - Ficheros` | Persistencia de datos. Ver detalle abajo. | ⭐⭐⭐⭐⭐ |

### Detalle de `10 - Ficheros`

Todos los programas guardan alumnos con la estructura `{ num, nombre, nota[3] }`.

1. **`1 - Ficheros de texto`**: `fprintf`/`fscanf`, modo `a+`.
   1. `1 - Escribir alumnos`: añadir registros al fichero.
   2. `2 - Busqueda sencilla (prueba)`: no repetir un número de alumno.
   3. `3 - Busqueda secuencial`: buscar leyendo línea a línea con `fscanf`.
   4. `4 - Modificar registros`
   5. `5 - Borrar registros`: fichero temporal + `remove` + `rename`.
   6. `6 - Menu completo`: altas, modificar, borrar y buscar con un menú.
2. **`2 - Ficheros binarios`**: `fread`/`fwrite` de la estructura entera, `.dat`.
   1. `1 - Alumnos en binario`
   2. `2 - Alumnos en binario (repeticion)`: la misma práctica rehecha.
   3. `3 - Alumnos con fseek`: acceso directo para modificar sin reescribir todo.
3. **`3 - Ejercicios de Paco`**: ejercicios del profesor.
   1. `1 - Escribir y leer texto`: crear `PRUEBA.TXT` hasta escribir "FIN" y mostrarlo.
   2. `2 - Ayuntamientos`: `introducir` crea `ayuntamiento.dat` y `buscar` devuelve código postal y provincia de un pueblo.

## Conceptos de C que aparecen

- **Básicos**: variables globales, `for`/`while`/`do-while`, `if`/`switch`, `#define`.
- **Arrays** de 1 y 2 dimensiones.
- **Funciones**: prototipos, paso de arrays y cadenas, retorno de valores.
- **Cadenas**: `char[]`, `'\0'`, código ASCII.
- **Algoritmos**: búsqueda dicotómica, ordenación (burbuja, mínimo, inserción, Shell, mezcla).
- **Estructuras**: `struct`, `typedef`, anidamiento, punteros a estructuras (`->`).
- **Memoria dinámica**: `malloc`, `free`.
- **Ficheros**: texto y binarios, `rewind`, `fseek`, `feof`.

## Bibliotecas usadas

| Biblioteca | Uso en el repo | Funciones principales |
|-----------|----------------|-----------------------|
| `<stdio.h>` (en todos los ficheros) | Entrada/salida y ficheros | `printf`, `scanf`, `gets`, `fflush`, `fopen`, `fclose`, `fprintf`, `fscanf`, `fread`, `fwrite`, `fseek`, `rewind`, `feof`, `remove`, `rename` |
| `<string.h>` | Cadenas | `strlen`, `strcmp`, `strcat` |
| `<stdlib.h>` | Memoria dinámica y sistema | `malloc`, `free`, `system` |
| `<ctype.h>` | Clasificar/convertir caracteres | `toupper`, `tolower` |
| `<conio.h>` | Lectura de teclado sin Enter | `getche` |
| `<windows.h>` | Solo en el menú de ficheros | acompaña a `system("cls")` |

> `<conio.h>`, `<windows.h>`, `system("cls")` y `fflush(stdin)` son específicos de **Windows** (o tienen comportamiento indefinido en el estándar). Los programas que los usan están en `8 - Cadenas de caracteres` (`ejercicio15`, `15B`, `16`), `3 - Funciones/2 - Arrays y cadenas como parametros` (`ejercicio23`, `24`) y `10 - Ficheros/1 - Ficheros de texto/6 - Menu completo`. En Linux/macOS no compilarán tal cual.

## Cómo compilar y ejecutar

Con GCC (MinGW en Windows, o Dev-C++, que es lo que se usó para los `.exe`):

```bash
gcc "ejercicio1.c" -o ejercicio1
./ejercicio1        # en Windows: ejercicio1.exe
```

Cada carpeta de ficheros debe ejecutarse **desde su propia carpeta**, porque abren `alumnos.txt`, `alumnos.dat`, etc. con ruta relativa.

## Estructura del repositorio

```
C-1DAW/
├── 1 - Vectores y tablas/
├── 2 - Vectores extra (ChatGPT)/   (1 - Basicos, 2 - Intermedios, 3 - Avanzados)
├── 3 - Funciones/                  (+ 2 - Arrays y cadenas como parametros)
├── 4 - Matrices bidimensionales/
├── 5 - Repaso de matrices/
├── 6 - Metodos de busqueda/
├── 7 - Metodos de ordenacion/
├── 8 - Cadenas de caracteres/
├── 9 - Estructuras y memoria dinamica/
└── 10 - Ficheros/                  (1 - texto, 2 - binarios, 3 - Paco)
```

Cada ejercicio incluye en un comentario su enunciado. Los `.exe` son los compilados de los `.c` con el mismo nombre.

## Estilo del código

Variables globales al inicio, comentarios `//variables globales`, `//prototipo de funciones` e `//inicio`, y nombres en español. Es código de aprendizaje: prioriza que se entienda el algoritmo sobre la robustez (por ejemplo, `gets` y `scanf` sin validar tamaño).
