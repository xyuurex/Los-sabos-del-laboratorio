# Actividad: Lista de objetos en C++

**Control del laboratorio de informática - Centro Educativo Los Sabios**

| | |
|---|---|
| **Nombre** | Aureliano Luis Oficial |
| **Matrícula** | 2026-2160 |
| **Carrera** | Ciberseguridad |
| **Universidad** | Universidad Central del Este |
| **Asignatura** | Lógica de Programación |
| **Docente** | Gamalier Reyes |
| **Fecha** | 06 de diciembre del 2026 |

## Descripción del caso

El laboratorio de informática del Centro Educativo Los Sabios controla sus
computadoras en un cuaderno y a veces asigna equipos ocupados o dañados.
Este programa de consola registra los equipos con una clase `Computadora`
y controla su uso desde un menú.

## Datos de entrada

- Cantidad de equipos a registrar (mínimo 3).
- Por equipo: código, marca y memoria RAM en GB (mayor que 0).
- Opciones del menú y operación a realizar sobre el equipo elegido.

Si se escribe texto donde se espera un número, el programa avisa y vuelve a pedir el dato.

Ejemplo usado en las pruebas:

| Código | Marca | RAM (GB) |
|---|---|---|
| PC01 | Dell | 8 |
| PC02 | HP | 16 |
| PC03 | Lenovo | 4 |

## Proceso

1. Se leen por teclado los datos de los equipos y se guardan como objetos
   en un `vector<Computadora>` con `push_back()`.
2. Todo equipo inicia **disponible y sin daños**.
3. Un menú permite **elegir un equipo**, **operar** sobre él, **mostrar
   todos** y **salir**.
4. Cada operación valida el estado del equipo antes de ejecutarse:

| Operación | Se puede si el equipo... |
|---|---|
| `asignar()` | está disponible y sin daños |
| `liberar()` | está ocupado |
| `reportarDano()` | no estaba dañado |
| `reparar()` | está dañado |

## Salida

- Confirmación cuando la operación se realiza (por ejemplo, "Equipo asignado.").
- Mensaje claro cuando no puede realizarse (por ejemplo,
  "No se puede asignar: el equipo esta danado.").
- Aviso "Entrada invalida" si se escribe texto en lugar de un número.
- Datos de cada equipo: código, marca, RAM, disponibilidad y daño.

## Capturas de pantalla

**Registro y listado de equipos**

![Listado de equipos](<img width="1193" height="816" alt="Captura de pantalla 2026-12-06 193920" src="https://github.com/user-attachments/assets/653f860f-ce68-4c5f-8c7e-8cbce36f00dd" />
)

**Operación que no puede realizarse**

![Mensaje de error](<img width="1161" height="873" alt="Captura de pantalla 2026-12-06 194825" src="https://github.com/user-attachments/assets/011820e7-0b02-4871-88ea-910b6da400b7" />
)

## Compilar y ejecutar

```bash
g++ main.cpp -o laboratorio
./laboratorio
```
