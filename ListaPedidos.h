#pragma once
#include <iostream>
#include "Pedido.h"

using namespace std;

class ListaPedidos {
private:

    // Estructura del nodo que almacena cada pedido procesado
    struct Nodo {
        Pedido pedido;
        Nodo* siguiente;
    };

    // Puntero al primer nodo de la lista
    Nodo* cabeza;

public:

    // Constructor y destructor
    ListaPedidos();
    ~ListaPedidos();

    // Operaciones de la lista enlazada
    void agregarPedido(Pedido nuevo);
    void mostrarPedidos();
    int buscarPedido(int numeroPedido);
    bool obtenerPedido(int numeroPedido, Pedido& encontrado);
    void eliminarPedido(int numeroPedido);
};