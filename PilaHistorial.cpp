#include "PilaHistorial.h"

// Constructor que inicializa la pila vacía
PilaHistorial::PilaHistorial() {
    tope = NULL;
}

// Destructor que libera la memoria de todos los nodos de la pila
PilaHistorial::~PilaHistorial() {

    while (tope != NULL) {

        Nodo* temporal = tope;

        tope = tope->siguiente;

        delete temporal;
    }
}

// Comprobar si la pila está vacía
bool PilaHistorial::estaVacia() {
    return tope == NULL;
}

// Agregar una nueva operación en la parte superior de la pila
void PilaHistorial::push(string operacion) {
    Nodo* nuevoNodo = new Nodo;

    nuevoNodo->operacion = operacion;
    nuevoNodo->siguiente = tope;

    tope = nuevoNodo;
}

// Retirar la operación que se encuentra en la parte superior de la pila
void PilaHistorial::pop() {
    if (estaVacia()) {
        cout << "El historial esta vacio." << endl;
        return;
    }

    Nodo* temporal = tope;
    tope = tope->siguiente;

    delete temporal;
}

// Mostrar las operaciones registradas en la pila, comenzando por la mas reciente
void PilaHistorial::mostrarHistorial() {
    if (estaVacia()) {
        cout << "No hay operaciones registradas en el historial." << endl;
        return;
    }

    Nodo* actual = tope;

    while (actual != NULL) {
        cout << "- " << actual->operacion << endl;
        actual = actual->siguiente;
    }
}