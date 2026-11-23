#pragma once
#include "Producto.h"

class ArregloProductos {
private:
    Producto* productos;
    int cantidad;
    int capacidad;

    void aumentarCapacidad();

public:
    ArregloProductos();
    ~ArregloProductos();

    void agregarProducto(Producto nuevo);
    void mostrarProductos();

    int buscarSecuencial(int codigo);
    int buscarBinaria(int codigo);

    void ordenarPorCodigo();
    void ordenarPorNombre();
    void ordenarPorPrecio();

    Producto obtenerProducto(int posicion);
    int obtenerCantidad();
};