#pragma once
#include <iostream>
#include <string>

using namespace std;

class PilaHistorial {
private:

    // Estructura del nodo que almacena cada operación
    struct Nodo {
        string operacion;
        Nodo* siguiente;
    };

    // Puntero al último elemento ingresado en la pila
    Nodo* tope;

public:

    // Constructor y destructor
    PilaHistorial();
    ~PilaHistorial();

    // Operaciones de la pila
    void push(string operacion);
    void pop();
    void mostrarHistorial();

    // Comprueba si la pila está vacía
    bool estaVacia();
};