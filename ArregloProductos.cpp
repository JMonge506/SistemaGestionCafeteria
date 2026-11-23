#include <iostream>
#include "ArregloProductos.h"

using namespace std;

// Constructor para inicializar el arreglo de productos
ArregloProductos::ArregloProductos() {
    cantidad = 0;
    capacidad = 5;
    productos = new Producto[capacidad];
}

// Destructor: libera la memoria utilizada por el arreglo
ArregloProductos::~ArregloProductos() {
    delete[] productos;
}

// Aumenta la capacidad del arreglo cuando se llena
void ArregloProductos::aumentarCapacidad() {
    capacidad = capacidad * 2;

    Producto* nuevo = new Producto[capacidad];
    // Copia los productos existentes al nuevo arreglo
    for (int i = 0; i < cantidad; i++) {
        nuevo[i] = productos[i];
    }
    // Libera el arreglo anterior y actualiza el puntero
    delete[] productos;
    productos = nuevo;
}

// Agregar un nuevo producto al arreglo
void ArregloProductos::agregarProducto(Producto nuevo) {
    if (cantidad == capacidad) {
        aumentarCapacidad();
    }

    productos[cantidad] = nuevo;
    cantidad++;
}

// Muestra la información los productos registrados
void ArregloProductos::mostrarProductos() {
    for (int i = 0; i < cantidad; i++) {
        cout << "Codigo: " << productos[i].codigo << endl;
        cout << "Nombre: " << productos[i].nombre << endl;
        cout << "Categoria: " << productos[i].categoria << endl;
        cout << "Precio: " << productos[i].precio << endl;

        if (productos[i].disponible) {
            cout << "Disponibilidad: Disponible" << endl;
        }
        else {
            cout << "Disponibilidad: No disponible" << endl;
        }

        cout << "------------------------" << endl;
    }
}

// Devuelve un producto según su posición en el arreglo
Producto ArregloProductos::obtenerProducto(int posicion) {
    return productos[posicion];
}

// Devuelve la cantidad de productos registrados
int ArregloProductos::obtenerCantidad() {
    return cantidad;
}

// Buscar un producto por el código recorriendo el arreglo secuencialmente
int ArregloProductos::buscarSecuencial(int codigo) {

    for (int i = 0; i < cantidad; i++) {

        if (productos[i].codigo == codigo) {
            return i;
        }
    }

    return -1;
}

// Buscar un producto por el código utilizando búsqueda binaria
int ArregloProductos::buscarBinaria(int codigo) {

    int inicio = 0;
    int fin = cantidad - 1;

    while (inicio <= fin) {

        int medio = (inicio + fin) / 2;

        if (productos[medio].codigo == codigo) {
            return medio;
        }
        else if (productos[medio].codigo < codigo) {
            inicio = medio + 1;
        }
        else {
            fin = medio - 1;
        }
    }

    return -1;
}

// Ordenar los productos por código de menor a mayor utilizando Bubble Sort
void ArregloProductos::ordenarPorCodigo() {

    for (int i = 0; i < cantidad - 1; i++) {

        for (int j = 0; j < cantidad - 1 - i; j++) {

            if (productos[j].codigo > productos[j + 1].codigo) {

                Producto temporal = productos[j];

                productos[j] = productos[j + 1];

                productos[j + 1] = temporal;
            }
        }
    }
}

// Ordenar los productos alfabéticamente por nombre utilizando Bubble Sort
void ArregloProductos::ordenarPorNombre() {

    for (int i = 0; i < cantidad - 1; i++) {

        for (int j = 0; j < cantidad - 1 - i; j++) {

            if (productos[j].nombre > productos[j + 1].nombre) {

                Producto temporal = productos[j];

                productos[j] = productos[j + 1];

                productos[j + 1] = temporal;
            }
        }
    }
}

// Ordenar los productos por precio de menor a mayor utilizando Bubble Sort
void ArregloProductos::ordenarPorPrecio() {

    for (int i = 0; i < cantidad - 1; i++) {

        for (int j = 0; j < cantidad - 1 - i; j++) {

            if (productos[j].precio > productos[j + 1].precio) {

                Producto temporal = productos[j];

                productos[j] = productos[j + 1];

                productos[j + 1] = temporal;
            }
        }
    }
}