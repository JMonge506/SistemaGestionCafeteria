# Sistema de Gestión de Pedidos de una Cafetería

## Información del proyecto

- **Institución:** Universidad Internacional San Isidro Labrador
- **Curso:** Organización de Archivos y Estructuras de Datos
- **Profesor:** Ing. Joshua Granados Loría
- **Estudiante:** Josue Monge Rojas
- **Fecha de entrega:** 8 de diciembre de 2026

## Descripción del sistema

El Sistema de Gestión de Pedidos de una Cafetería es una aplicación de consola desarrollada en C++ que permite administrar los productos de una cafetería y gestionar los pedidos realizados por los clientes.

El sistema permite registrar, consultar y ordenar productos, registrar pedidos, administrar los pedidos pendientes, procesar entregas y consultar el historial de operaciones.

La información se almacena temporalmente en memoria durante la ejecución del programa. Por lo tanto, no utiliza bases de datos ni archivos para almacenar información permanentemente.

## Objetivo del proyecto

Desarrollar un sistema de gestión de pedidos para una cafetería utilizando diferentes estructuras de datos implementadas manualmente en C++, aplicando algoritmos de búsqueda y ordenamiento para administrar la información de manera organizada.

## Funcionalidades principales

### 1. Gestión de productos
- Registrar nuevos productos.
- Mostrar los productos registrados.
- Buscar productos por código.
- Ordenar productos por código, nombre y precio.

### 2. Registro de pedidos
- Registrar pedidos de clientes.
- Seleccionar productos disponibles.
- Establecer la cantidad solicitada.
- Calcular automáticamente el total del pedido.

### 3. Procesamiento de pedidos
- Mostrar los pedidos pendientes.
- Consultar el siguiente pedido por atender.
- Procesar los pedidos en orden de llegada.
- Cambiar el estado del pedido a entregado.

### 4. Consultas
- Mostrar todos los pedidos.
- Consultar pedidos pendientes.
- Consultar pedidos procesados.
- Buscar pedidos por número.
- Consultar el estado de cada pedido.

### 5. Historial de operaciones
- Registrar las principales operaciones realizadas.
- Mostrar el historial en orden de la operación más reciente a la más antigua.

### 6. Árbol de productos
- Insertar productos en un árbol binario de búsqueda.
- Buscar productos por código.
- Mostrar los productos mediante recorrido inorden.

## Estructuras de datos utilizadas

El proyecto implementa manualmente las siguientes estructuras:

| Estructura de datos | Aplicación dentro del sistema |
|---|---|
| Arreglo dinámico | Almacenamiento principal de productos. |
| Cola | Administración de pedidos pendientes mediante el principio FIFO. |
| Lista enlazada | Almacenamiento de pedidos procesados. |
| Pila | Registro del historial de operaciones mediante el principio LIFO. |
| Árbol binario de búsqueda | Organización y búsqueda de productos por código. |

## Algoritmos utilizados

- **Bubble Sort:** ordenamiento de productos por código, nombre y precio.
- **Búsqueda secuencial:** localización de productos mediante un recorrido del arreglo.
- **Búsqueda binaria:** localización de productos por código en un arreglo previamente ordenado.

## Lenguaje y herramientas utilizadas

- **Lenguaje de programación:** C++.
- **Entorno de desarrollo:** Microsoft Visual Studio 2026.
- **Control de versiones:** GitHub.
- **Gestión del repositorio:** GitHub Desktop.

## Requisitos técnicos

- Sistema operativo Windows.
- Microsoft Visual Studio con la carga de trabajo de desarrollo para escritorio con C++.
- Compilador de C++ compatible con el proyecto.
- Git para gestionar el repositorio.

## Instrucciones para ejecutar el programa

1. Descargar o clonar el repositorio.
2. Abrir la carpeta del proyecto.
3. Abrir la solución del proyecto en Microsoft Visual Studio.
4. Esperar a que Visual Studio cargue los archivos y la configuración.
5. Seleccionar la opción **Compilar solución**.
6. Ejecutar el programa mediante `Ctrl + F5`.
7. Utilizar el menú principal para acceder a las diferentes funcionalidades.

## Instrucciones para clonar el repositorio

Abrir una terminal y ejecutar el siguiente comando:

```bash
git clone https://github.com/JMonge506/SistemaGestionCafeteria
```

Después, ingresar a la carpeta del proyecto y abrir la solución en Microsoft Visual Studio.

## Consideraciones

- Los datos se almacenan únicamente en memoria.
- La información registrada se pierde al cerrar el programa.
- Las estructuras de datos principales fueron implementadas manualmente.
- El sistema fue desarrollado con fines académicos como parte del curso Organización de Archivos y Estructuras de Datos.