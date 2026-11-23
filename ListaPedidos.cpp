#include "ListaPedidos.h"

// Constructor que inicializa la lista enlazada vacía
ListaPedidos::ListaPedidos() {
    cabeza = NULL;
}

// Destructor que libera la memoria de todos los nodos de la lista
ListaPedidos::~ListaPedidos() {

    while (cabeza != NULL) {

        Nodo* temporal = cabeza;

        cabeza = cabeza->siguiente;

        delete temporal;
    }
}

// Agregar un pedido procesado al final de la lista enlazada
void ListaPedidos::agregarPedido(Pedido nuevo) {

    Nodo* nuevoNodo = new Nodo;

    nuevoNodo->pedido = nuevo;
    nuevoNodo->siguiente = NULL;

    if (cabeza == NULL) {
        cabeza = nuevoNodo;
    }
    else {

        Nodo* actual = cabeza;

        while (actual->siguiente != NULL) {
            actual = actual->siguiente;
        }

        actual->siguiente = nuevoNodo;
    }
}

// Mostrar todos los pedidos almacenados en la lista enlazada
void ListaPedidos::mostrarPedidos() {

    if (cabeza == NULL) {
        cout << "No hay pedidos procesados." << endl;
        return;
    }

    Nodo* actual = cabeza;

    while (actual != NULL) {

        cout << "Numero de pedido: " << actual->pedido.numeroPedido << endl;
        cout << "Cliente: " << actual->pedido.nombreCliente << endl;
        cout << "Producto: " << actual->pedido.productoSolicitado << endl;
        cout << "Cantidad: " << actual->pedido.cantidad << endl;
        cout << "Precio unitario: " << actual->pedido.precioUnitario << endl;
        cout << "Total: " << actual->pedido.total << endl;
        cout << "Estado: " << actual->pedido.estado << endl;

        cout << "------------------------" << endl;

        actual = actual->siguiente;
    }
}

// Buscar un pedido por su número y devuelve su posición
int ListaPedidos::buscarPedido(int numeroPedido) {

    Nodo* actual = cabeza;
    int posicion = 0;

    while (actual != NULL) {

        if (actual->pedido.numeroPedido == numeroPedido) {
            return posicion;
        }

        actual = actual->siguiente;
        posicion++;
    }

    return -1;
}

// Eliminar un pedido de la lista utilizando su número
void ListaPedidos::eliminarPedido(int numeroPedido) {

    if (cabeza == NULL) {
        cout << "No hay pedidos procesados." << endl;
        return;
    }

    Nodo* temporal = cabeza;
    Nodo* anterior = NULL;

    while (temporal != NULL &&
        temporal->pedido.numeroPedido != numeroPedido) {

        anterior = temporal;
        temporal = temporal->siguiente;
    }

    if (temporal == NULL) {
        cout << "No se encontro el pedido." << endl;
        return;
    }

    if (anterior == NULL) {
        cabeza = temporal->siguiente;
    }
    else {
        anterior->siguiente = temporal->siguiente;
    }

    delete temporal;

    cout << "Pedido eliminado correctamente." << endl;
}

// Buscar un pedido procesado por su numero y devolver su informacion
bool ListaPedidos::obtenerPedido(int numeroPedido, Pedido& encontrado) {

    Nodo* actual = cabeza;

    // Recorrer la lista enlazada
    while (actual != NULL) {

        if (actual->pedido.numeroPedido == numeroPedido) {

            // Copia la informacion del pedido encontrado
            encontrado = actual->pedido;

            return true;
        }

        actual = actual->siguiente;
    }

    return false;
}