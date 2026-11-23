#include "ArbolProductos.h"

// Constructor que inicializa el arbol vacio
ArbolProductos::ArbolProductos() {
    raiz = NULL;
}

// Destructor que libera la memoria utilizada por el arbol
ArbolProductos::~ArbolProductos() {
    liberarArbol(raiz);
}

// Insertar un producto en la posicion correspondiente del arbol
ArbolProductos::Nodo* ArbolProductos::insertar(Nodo* actual, Producto nuevo) {

    // Si la posicion esta vacia, se crea un nuevo nodo
    if (actual == NULL) {
        Nodo* nuevoNodo = new Nodo;
        nuevoNodo->producto = nuevo;
        nuevoNodo->izquierdo = NULL;
        nuevoNodo->derecho = NULL;

        return nuevoNodo;
    }

    // Si el codigo es menor, se inserta en el lado izquierdo
    if (nuevo.codigo < actual->producto.codigo) {
        actual->izquierdo = insertar(actual->izquierdo, nuevo);
    }

    // Si el codigo es mayor, se inserta en el lado derecho
    else if (nuevo.codigo > actual->producto.codigo) {
        actual->derecho = insertar(actual->derecho, nuevo);
    }

    return actual;
}

// Agregar un producto al arbol binario de busqueda
void ArbolProductos::insertarProducto(Producto nuevo) {
    raiz = insertar(raiz, nuevo);
}

// Buscar un producto por su codigo dentro del arbol
ArbolProductos::Nodo* ArbolProductos::buscar(Nodo* actual, int codigo) {

    // Si llega a una posicion vacia, el producto no existe
    if (actual == NULL) {
        return NULL;
    }

    // Si encuentra el codigo, devuelve el nodo
    if (actual->producto.codigo == codigo) {
        return actual;
    }

    // Si el codigo buscado es menor, busca a la izquierda
    if (codigo < actual->producto.codigo) {
        return buscar(actual->izquierdo, codigo);
    }

    // Si es mayor, busca a la derecha
    return buscar(actual->derecho, codigo);
}

// Buscar un producto por su codigo y mostrar su informacion
void ArbolProductos::buscarProducto(int codigo) {
    Nodo* resultado = buscar(raiz, codigo);

    if (resultado == NULL) {
        cout << "No se encontro el producto." << endl;
        return;
    }

    cout << "===== PRODUCTO ENCONTRADO =====" << endl;
    cout << "Codigo: " << resultado->producto.codigo << endl;
    cout << "Nombre: " << resultado->producto.nombre << endl;
    cout << "Categoria: " << resultado->producto.categoria << endl;
    cout << "Precio: " << resultado->producto.precio << endl;

    if (resultado->producto.disponible) {
        cout << "Disponibilidad: Disponible" << endl;
    }
    else {
        cout << "Disponibilidad: No disponible" << endl;
    }
}

// Recorrer el arbol en orden y mostrar los productos por codigo
void ArbolProductos::mostrarInorden(Nodo* actual) {
    if (actual == NULL) {
        return;
    }

    mostrarInorden(actual->izquierdo);

    cout << "Codigo: " << actual->producto.codigo << endl;
    cout << "Nombre: " << actual->producto.nombre << endl;
    cout << "Categoria: " << actual->producto.categoria << endl;
    cout << "Precio: " << actual->producto.precio << endl;

    if (actual->producto.disponible) {
        cout << "Disponibilidad: Disponible" << endl;
    }
    else {
        cout << "Disponibilidad: No disponible" << endl;
    }

    cout << "------------------------" << endl;

    mostrarInorden(actual->derecho);
}

// Mostrar todos los productos del arbol ordenados por codigo 
void ArbolProductos::mostrarProductos() {
    if (raiz == NULL) {
        cout << "No hay productos registrados en el arbol." << endl;
        return;
    }

    cout << "===== PRODUCTOS ORDENADOS POR CODIGO =====" << endl;

    mostrarInorden(raiz);
}

// Liberar la memoria utilizada por todos los nodos del arbol
void ArbolProductos::liberarArbol(Nodo* actual) {
    if (actual == NULL) {
        return;
    }

    liberarArbol(actual->izquierdo);
    liberarArbol(actual->derecho);

    delete actual;
}