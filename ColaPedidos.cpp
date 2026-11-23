#include "ColaPedidos.h"

// Constructor que inicializa la cola vacía
ColaPedidos::ColaPedidos() {
    frente = NULL;
    ultimo = NULL;
}

// Destructor que libera la memoria de todos los nodos de la cola
ColaPedidos::~ColaPedidos() {

    while (frente != NULL) {

        Nodo* temporal = frente;

        frente = frente->siguiente;

        delete temporal;
    }
}

// Comprobar si la cola está vacía
bool ColaPedidos::estaVacia() {
    return frente == NULL;
}

// Agregar un nuevo pedido al final de la cola
void ColaPedidos::agregarPedido(Pedido nuevo) {

    Nodo* nuevoNodo = new Nodo;

    nuevoNodo->pedido = nuevo;
    nuevoNodo->siguiente = NULL;

    if (estaVacia()) {
        frente = nuevoNodo;
        ultimo = nuevoNodo;
    }
    else {
        ultimo->siguiente = nuevoNodo;
        ultimo = nuevoNodo;
    }
}

// Mostrar todos los pedidos pendientes de la cola
void ColaPedidos::mostrarPedidos() {

    if (estaVacia()) {
        cout << "No hay pedidos pendientes." << endl;
        return;
    }

    Nodo* actual = frente;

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

// Mostrar el pedido que se encuentra al frente de la cola
void ColaPedidos::mostrarSiguiente() {

    if (estaVacia()) {
        cout << "No hay pedidos pendientes." << endl;
        return;
    }

    cout << "===== SIGUIENTE PEDIDO =====" << endl;
    cout << "Numero de pedido: " << frente->pedido.numeroPedido << endl;
    cout << "Cliente: " << frente->pedido.nombreCliente << endl;
    cout << "Producto: " << frente->pedido.productoSolicitado << endl;
    cout << "Cantidad: " << frente->pedido.cantidad << endl;
    cout << "Precio unitario: " << frente->pedido.precioUnitario << endl;
    cout << "Total: " << frente->pedido.total << endl;
    cout << "Estado: " << frente->pedido.estado << endl;
}

// Retirar el primer pedido de la cola y devuelve su información
Pedido ColaPedidos::retirarPedido() {

    Nodo* temporal = frente;

    Pedido pedidoRetirado = temporal->pedido;

    frente = frente->siguiente;

    if (frente == NULL) {
        ultimo = NULL;
    }

    delete temporal;

    return pedidoRetirado;
}

// Buscar un pedido pendiente por su numero
bool ColaPedidos::buscarPedido(int numeroPedido, Pedido& encontrado) {

    Nodo* actual = frente;

    // Recorrer la cola desde el primer nodo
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