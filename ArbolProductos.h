#pragma once
#include <iostream>
#include "Producto.h"

using namespace std;

class ArbolProductos {
private:
    // Estructura del nodo que almacena cada producto
    struct Nodo {
        Producto producto;
        Nodo* izquierdo;
        Nodo* derecho;
    };

    // Puntero a la raiz del arbol
    Nodo* raiz;

    // Metodos auxiliares para insertar, buscar y recorrer el arbol
    Nodo* insertar(Nodo* actual, Producto nuevo);
    Nodo* buscar(Nodo* actual, int codigo);
    void mostrarInorden(Nodo* actual);
    void liberarArbol(Nodo* actual);

public:
    // Constructor y destructor
    ArbolProductos();
    ~ArbolProductos();

    // Operaciones principales del arbol
    void insertarProducto(Producto nuevo);
    void buscarProducto(int codigo);
    void mostrarProductos();
};