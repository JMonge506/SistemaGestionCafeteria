#pragma once
#include <iostream>
#include "Pedido.h"

using namespace std;

class ColaPedidos {
private:

    // Estructura del nodo que almacena cada pedido
    struct Nodo {
        Pedido pedido;
        Nodo* siguiente;
    };

    // Punteros al primer y último nodo de la cola
    Nodo* frente;
    Nodo* ultimo;

public:

    // Constructor y destructor
    ColaPedidos();
    ~ColaPedidos();

    // Operaciones de la cola
    void agregarPedido(Pedido nuevo);
    void mostrarPedidos();
    void mostrarSiguiente();
    Pedido retirarPedido();

    // Comprueba si la cola está vacía
    bool estaVacia();

    bool buscarPedido(int numeroPedido, Pedido& encontrado);
};