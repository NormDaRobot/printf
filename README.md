*Este proyecto ha sido creado como parte del currículo de 42 por gfiguero.*

# ft_printf

## Descripción
El proyecto **ft_printf** consiste en reprogramar la función `printf` de la librería estándar de C. El objetivo principal es aprender a utilizar funciones variádicas (`stdarg.h`) y estructurar el código de forma modular cumpliendo estrictamente con la Norminette de 42.

Las conversiones que implementa son:
- `%c`: Imprime un carácter.
- `%s`: Imprime una cadena de caracteres.
- `%p`: Imprime un puntero en formato hexadecimal (`0x...`).
- `%d` / `%i`: Imprime un número decimal (base 10) con signo.
- `%u`: Imprime un número decimal sin signo.
- `%x` / `%X`: Imprime un número en hexadecimal (minúsculas y mayúsculas).
- `%%`: Imprime el símbolo de porcentaje.

---

## Instrucciones

### Compilación
Para compilar la librería `libftprintf.a`, utiliza el `Makefile` incluido en la raíz del repositorio con los comandos habituales:

- `make` o `make all`: Compila los archivos fuente y genera `libftprintf.a`.
- `make clean`: Elimina los archivos objeto (`.o`).
- `make fclean`: Elimina los objetos y la librería compilada.
- `make re`: Realiza una recompilación completa desde cero.

### Uso
Para utilizar `ft_printf` en tus programas, incluye su cabecera:
```c
#include "ft_printf.h"
```

Y compila tu archivo fuente enlazando la librería:

```bash
cc -Wall -Wextra -Werror main.c libftprintf.a -o test
```

---

## Elección técnica y algoritmo (`ft_putnbr_base`)

Para evitar repetir código innecesariamente en las conversiones numéricas (`%d`, `%i`, `%u`, `%x`, `%X`, `%p`), el núcleo del proyecto se ha abordado mediante una función generalizada basada en **`ft_putnbr_base`**:

1. **Base compartida:** La función recibe un número (convertido a `unsigned` o adaptado según el signo) y un string con los caracteres de la base correspondiente (por ejemplo, `"0123456789"` para base 10, o `"0123456789abcdef"` para hexadecimal).
2. **Recursividad:** Mediante divisiones sucesivas entre la longitud de la base, la función descompone el número recursivamente y va imprimiendo los caracteres correctos mientras acumula el contador total de bytes escritos.
3. **Casos especiales:**
* Los negativos (`%d`, `%i`) imprimen el signo `-` primero, ajustan el valor a positivo y llaman a la base 10.
* Los punteros (`%p`) manejan el prefijo `0x` antes de imprimir la dirección en hexadecimal (o imprimen `(nil)` si el puntero es nulo).



**Por qué este enfoque:** Centralizar la lógica numérica en `ft_putnbr_base` evita duplicar código, ayuda a mantener cada función muy por debajo del límite de 25 líneas de la Norminette y no requiere uso de memoria dinámica (`malloc`), evitando problemas con memory leaks.

---

## Recursos y uso de IA

* Manuales de Linux.
* Documentación oficial de C y apuntes de 42 Málaga.
* Se ha utilizado inteligencia artificial como apoyo para redactar este archivo `README.md` y adquirir conceptos que no están claros en el manual.