// SistemaGestionCafeteria.cpp : Este archivo contiene la función "main". La ejecución del programa comienza y termina ahí.
//

#include <iostream>
#include <string>
#include <limits>

#include "Producto.h"
#include "Pedido.h"
#include "ArregloProductos.h"
#include "ColaPedidos.h"
#include "ListaPedidos.h"
#include "PilaHistorial.h"
#include "ArbolProductos.h"

using namespace std;

// Estructuras principales del sistema
ArregloProductos productos;
ColaPedidos pedidosPendientes;
ListaPedidos pedidosProcesados;
PilaHistorial historial;
ArbolProductos arbolProductos;

// Control del numero consecutivo de pedidos
int siguienteNumeroPedido = 1;

// Funciones de los menus del sistema
void menuProductos();
void menuPedidos();
void menuProcesamiento();
void menuConsultas();
void menuHistorial();
void menuArbolProductos();

// Funciones de gestion de productos
void registrarProducto();
void buscarProducto();
void ordenarProductos();

// Funciones de registro de pedidos.
void registrarPedido();

// Funcion principal del sistema
int main() {

    int opcion;

    do {
        cout << "\n========================================" << endl;
        cout << "       SISTEMA DE GESTION DE CAFETERIA" << endl;
        cout << "========================================" << endl;

        cout << "1. Gestion de productos" << endl;
        cout << "2. Registro de pedidos" << endl;
        cout << "3. Procesamiento de pedidos" << endl;
        cout << "4. Consultas de pedidos" << endl;
        cout << "5. Historial de operaciones" << endl;
        cout << "0. Salir del sistema" << endl;

        cout << "========================================" << endl;
        cout << "Seleccione una opcion: ";
        cin >> opcion;

        switch (opcion) {

        case 1:
            menuProductos();
            break;

        case 2:
            menuPedidos();
            break;

        case 3:
            menuProcesamiento();
            break;

        case 4:
            menuConsultas();
            break;

        case 5:
            menuHistorial();
            break;

        case 0:
            cout << "Saliendo del sistema..." << endl;
            break;

        default:
            cout << "Opcion no valida. Intente nuevamente." << endl;
        }

    } while (opcion != 0);

    return 0;
}

// Menu para administrar los productos de la cafeteria
void menuProductos() {

    int opcion;

    do {
        cout << "\n========================================" << endl;
        cout << "          GESTION DE PRODUCTOS" << endl;
        cout << "========================================" << endl;

        cout << "1. Agregar producto" << endl;
        cout << "2. Mostrar productos" << endl;
        cout << "3. Buscar producto" << endl;
        cout << "4. Ordenar productos" << endl;
        cout << "5. Consultar arbol de productos" << endl;
        cout << "0. Regresar al menu principal" << endl;

        cout << "========================================" << endl;
        cout << "Seleccione una opcion: ";
        cin >> opcion;

        switch (opcion) {

        case 1:
            registrarProducto();
            break;

        case 2:
            productos.mostrarProductos();
            break;

        case 3:
            buscarProducto();
            break;

        case 4:
            ordenarProductos();
            break;

        case 5:
            menuArbolProductos();
            break;

        case 0:
            cout << "Regresando al menu principal..." << endl;
            break;

        default:
            cout << "Opcion no valida." << endl;
        }

    } while (opcion != 0);
}

// Registrar un nuevo producto en el sistema
void registrarProducto() {

    Producto nuevo;

    cout << "\n===== REGISTRO DE PRODUCTOS =====" << endl;

    // Solicita y valida el codigo del producto.
    cout << "Ingrese el codigo: ";
    cin >> nuevo.codigo;

    if (nuevo.codigo <= 0) {
        cout << "El codigo debe ser mayor que cero." << endl;
        return;
    }

    if (productos.buscarSecuencial(nuevo.codigo) != -1) {
        cout << "Ya existe un producto con ese codigo." << endl;
        return;
    }

    // Limpia la entrada antes de utilizar getline
    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    // Solicita el nombre y la categoria
    cout << "Ingrese el nombre: ";
    getline(cin, nuevo.nombre);

    if (nuevo.nombre.empty()) {
        cout << "El nombre no puede estar vacio." << endl;
        return;
    }

    cout << "Ingrese la categoria: ";
    getline(cin, nuevo.categoria);

    if (nuevo.categoria.empty()) {
        cout << "La categoria no puede estar vacia." << endl;
        return;
    }

    // Solicita y valida el precio
    cout << "Ingrese el precio: ";
    cin >> nuevo.precio;

    if (nuevo.precio <= 0) {
        cout << "El precio debe ser mayor que cero." << endl;
        return;
    }

    // Solicita la disponibilidad del producto
    int disponibilidad;

    cout << "\nDisponibilidad:" << endl;
    cout << "1. Disponible" << endl;
    cout << "2. No disponible" << endl;
    cout << "Seleccione una opcion: ";
    cin >> disponibilidad;

    if (disponibilidad != 1 && disponibilidad != 2) {
        cout << "Opcion de disponibilidad no valida." << endl;
        return;
    }

    nuevo.disponible = (disponibilidad == 1);

    // Guarda el producto en el arreglo y en el arbol
    productos.agregarProducto(nuevo);
    arbolProductos.insertarProducto(nuevo);

    // Registra la operacion en el historial
    historial.push("Producto agregado: " + nuevo.nombre);

    cout << "\nProducto registrado correctamente." << endl;
}

// Permite buscar productos mediante dos algoritmos diferentes
void buscarProducto() {

    int opcion;
    int codigo;
    int posicion;

    do {
        cout << "\n===== BUSQUEDA DE PRODUCTOS =====" << endl;
        cout << "1. Busqueda secuencial" << endl;
        cout << "2. Busqueda binaria" << endl;
        cout << "0. Regresar" << endl;

        cout << "Seleccione una opcion: ";
        cin >> opcion;

        switch (opcion) {

        case 1:
            cout << "Ingrese el codigo del producto: ";
            cin >> codigo;

            posicion = productos.buscarSecuencial(codigo);

            if (posicion != -1) {
                Producto encontrado = productos.obtenerProducto(posicion);

                cout << "\n===== PRODUCTO ENCONTRADO =====" << endl;
                cout << "Codigo: " << encontrado.codigo << endl;
                cout << "Nombre: " << encontrado.nombre << endl;
                cout << "Categoria: " << encontrado.categoria << endl;
                cout << "Precio: " << encontrado.precio << endl;
                cout << "Disponibilidad: "
                    << (encontrado.disponible ? "Disponible" : "No disponible")
                    << endl;
            }
            else {
                cout << "No se encontro el producto." << endl;
            }
            break;

        case 2:
            cout << "Ingrese el codigo del producto: ";
            cin >> codigo;

            // Ordena el arreglo antes de realizar la busqueda binaria
            productos.ordenarPorCodigo();

            posicion = productos.buscarBinaria(codigo);

            if (posicion != -1) {
                Producto encontrado = productos.obtenerProducto(posicion);

                cout << "\n===== PRODUCTO ENCONTRADO =====" << endl;
                cout << "Codigo: " << encontrado.codigo << endl;
                cout << "Nombre: " << encontrado.nombre << endl;
                cout << "Categoria: " << encontrado.categoria << endl;
                cout << "Precio: " << encontrado.precio << endl;
                cout << "Disponibilidad: "
                    << (encontrado.disponible ? "Disponible" : "No disponible")
                    << endl;
            }
            else {
                cout << "No se encontro el producto." << endl;
            }
            break;

        case 0:
            cout << "Regresando..." << endl;
            break;

        default:
            cout << "Opcion no valida." << endl;
        }

    } while (opcion != 0);
}

// Permite ordenar los productos segun diferentes criterios
void ordenarProductos() {

    int opcion;

    do {
        cout << "\n===== ORDENAR PRODUCTOS =====" << endl;
        cout << "1. Ordenar por codigo" << endl;
        cout << "2. Ordenar por nombre" << endl;
        cout << "3. Ordenar por precio" << endl;
        cout << "0. Regresar" << endl;

        cout << "Seleccione una opcion: ";
        cin >> opcion;

        switch (opcion) {

        case 1:
            productos.ordenarPorCodigo();
            cout << "\nProductos ordenados por codigo." << endl;
            productos.mostrarProductos();
            break;

        case 2:
            productos.ordenarPorNombre();
            cout << "\nProductos ordenados por nombre." << endl;
            productos.mostrarProductos();
            break;

        case 3:
            productos.ordenarPorPrecio();
            cout << "\nProductos ordenados por precio." << endl;
            productos.mostrarProductos();
            break;

        case 0:
            cout << "Regresando..." << endl;
            break;

        default:
            cout << "Opcion no valida." << endl;
        }

    } while (opcion != 0);
}

// Menu para registrar pedidos de la cafeteria
void menuPedidos() {

    int opcion;

    do {
        cout << "\n========================================" << endl;
        cout << "           REGISTRO DE PEDIDOS" << endl;
        cout << "========================================" << endl;

        cout << "1. Registrar nuevo pedido" << endl;
        cout << "0. Regresar al menu principal" << endl;

        cout << "========================================" << endl;
        cout << "Seleccione una opcion: ";
        cin >> opcion;

        switch (opcion) {

        case 1:
            registrarPedido();
            break;

        case 0:
            cout << "Regresando al menu principal..." << endl;
            break;

        default:
            cout << "Opcion no valida." << endl;
        }

    } while (opcion != 0);
}

// Registrar un nuevo pedido en el sistema
void registrarPedido() {

    Pedido nuevo;
    int codigo;
    int cantidad;
    int posicion;

    // Comprobar que existan productos registrados
    if (productos.obtenerCantidad() == 0) {
        cout << "\nNo hay productos registrados en la cafeteria." << endl;
        return;
    }

    cout << "\n===== REGISTRO DE NUEVO PEDIDO =====" << endl;

    // Generar el numero consecutivo del pedido
    nuevo.numeroPedido = siguienteNumeroPedido;

    cout << "Numero de pedido: " << nuevo.numeroPedido << endl;

    // Solicita el nombre del cliente
    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    cout << "Nombre del cliente: ";
    getline(cin, nuevo.nombreCliente);

    if (nuevo.nombreCliente.empty()) {
        cout << "El nombre del cliente no puede estar vacio." << endl;
        return;
    }

    // Muestra los productos registrados
    cout << "\n===== PRODUCTOS REGISTRADOS =====" << endl;
    productos.mostrarProductos();

    // Solicita el codigo del producto
    cout << "\nIngrese el codigo del producto: ";
    cin >> codigo;

    posicion = productos.buscarSecuencial(codigo);

    if (posicion == -1) {
        cout << "No existe un producto con ese codigo." << endl;
        return;
    }

    // Obtiene la informacion del producto
    Producto productoSeleccionado = productos.obtenerProducto(posicion);

    // Comprueba la disponibilidad
    if (!productoSeleccionado.disponible) {
        cout << "El producto seleccionado no esta disponible." << endl;
        return;
    }

    // Solicita la cantidad
    cout << "Ingrese la cantidad: ";
    cin >> cantidad;

    if (cantidad <= 0) {
        cout << "La cantidad debe ser mayor que cero." << endl;
        return;
    }

    // Completa la informacion del pedido
    nuevo.codigoProducto = productoSeleccionado.codigo;
    nuevo.productoSolicitado = productoSeleccionado.nombre;
    nuevo.cantidad = cantidad;
    nuevo.precioUnitario = productoSeleccionado.precio;

    // Calcular el total automaticamente
    nuevo.total = nuevo.cantidad * nuevo.precioUnitario;

    // Establece el estado inicial
    nuevo.estado = "Pendiente";

    // Agrega el pedido a la cola de pendientes
    pedidosPendientes.agregarPedido(nuevo);

    // Registra la operacion en el historial
    historial.push("Pedido #" + to_string(nuevo.numeroPedido) +
        " registrado para " + nuevo.nombreCliente);

    // Actualiza el numero del siguiente pedido
    siguienteNumeroPedido++;

    // Resumen del pedido
    cout << "\n===== PEDIDO REGISTRADO CORRECTAMENTE =====" << endl;
    cout << "Numero de pedido: " << nuevo.numeroPedido << endl;
    cout << "Cliente: " << nuevo.nombreCliente << endl;
    cout << "Producto: " << nuevo.productoSolicitado << endl;
    cout << "Cantidad: " << nuevo.cantidad << endl;
    cout << "Precio unitario: " << nuevo.precioUnitario << endl;
    cout << "Total: " << nuevo.total << endl;
    cout << "Estado: " << nuevo.estado << endl;
}

// Menu para procesar los pedidos pendientes
void menuProcesamiento() {

    int opcion;

    do {
        cout << "\n========================================" << endl;
        cout << "        PROCESAMIENTO DE PEDIDOS" << endl;
        cout << "========================================" << endl;

        cout << "1. Mostrar pedidos pendientes" << endl;
        cout << "2. Mostrar siguiente pedido" << endl;
        cout << "3. Procesar siguiente pedido" << endl;
        cout << "0. Regresar al menu principal" << endl;

        cout << "========================================" << endl;
        cout << "Seleccione una opcion: ";
        cin >> opcion;

        switch (opcion) {

        case 1:
            pedidosPendientes.mostrarPedidos();
            break;

        case 2:
            pedidosPendientes.mostrarSiguiente();
            break;

        case 3: {

            // Comprobar que existan pedidos pendientes
            if (pedidosPendientes.estaVacia()) {
                cout << "\nNo hay pedidos pendientes para procesar." << endl;
                break;
            }

            // Mostrar el siguiente pedido de la cola
            cout << "\n===== PEDIDO EN PROCESAMIENTO =====" << endl;
            pedidosPendientes.mostrarSiguiente();

            // Retirar el pedido de la cola
            Pedido atendido = pedidosPendientes.retirarPedido();

            // Actualizar estado
            atendido.estado = "Entregado";

            // Agregar el pedido a la lista de procesados
            pedidosProcesados.agregarPedido(atendido);

            // Registrar la operacion en el historial
            historial.push("Pedido #" + to_string(atendido.numeroPedido) +
                " entregado");

            cout << "\nPedido procesado correctamente." << endl;
            cout << "Numero de pedido: " << atendido.numeroPedido << endl;
            cout << "Cliente: " << atendido.nombreCliente << endl;
            cout << "Estado: " << atendido.estado << endl;

            break;
        }

        case 0:
            cout << "Regresando al menu principal..." << endl;
            break;

        default:
            cout << "Opcion no valida." << endl;
        }

    } while (opcion != 0);
}

// Menu para consultar los pedidos registrados
void menuConsultas() {

    int opcion;
    int numeroPedido;

    do {

        cout << "\n===== CONSULTAS DE PEDIDOS =====" << endl;
        cout << "1. Mostrar todos los pedidos" << endl;
        cout << "2. Mostrar pedidos pendientes" << endl;
        cout << "3. Mostrar pedidos procesados" << endl;
        cout << "4. Buscar pedido por numero" << endl;
        cout << "0. Regresar al menu principal" << endl;
        cout << "Seleccione una opcion: ";
        cin >> opcion;

        switch (opcion) {

        case 1:
            pedidosPendientes.mostrarPedidos();
            pedidosProcesados.mostrarPedidos();
            break;

        case 2:
            pedidosPendientes.mostrarPedidos();
            break;

        case 3:
            pedidosProcesados.mostrarPedidos();
            break;

        case 4: {

            Pedido encontrado;

            cout << "\nIngrese el numero de pedido: ";
            cin >> numeroPedido;

            // Primero busca en los pedidos pendientes
            if (pedidosPendientes.buscarPedido(numeroPedido, encontrado)) {

                cout << "\n===== INFORMACION DEL PEDIDO =====" << endl;

            }
            // Si no esta pendiente, busca en los procesados
            else if (pedidosProcesados.obtenerPedido(numeroPedido, encontrado)) {

                cout << "\n===== INFORMACION DEL PEDIDO =====" << endl;

            }
            else {

                cout << "\nNo se encontro ningun pedido con ese numero." << endl;
                break;
            }

            cout << "Numero de pedido: " << encontrado.numeroPedido << endl;
            cout << "Cliente: " << encontrado.nombreCliente << endl;
            cout << "Producto: " << encontrado.productoSolicitado << endl;
            cout << "Cantidad: " << encontrado.cantidad << endl;
            cout << "Precio unitario: " << encontrado.precioUnitario << endl;
            cout << "Total: " << encontrado.total << endl;
            cout << "Estado: " << encontrado.estado << endl;

            break;
        }

        case 0:
            cout << "\nRegresando al menu principal..." << endl;
            break;

        default:
            cout << "\nOpcion no valida." << endl;
        }

    } while (opcion != 0);
}

// Menu para consultar el historial de operaciones
void menuHistorial() {

    int opcion;

    do {
        cout << "\n========================================" << endl;
        cout << "        HISTORIAL DE OPERACIONES" << endl;
        cout << "========================================" << endl;

        cout << "1. Mostrar historial" << endl;
        cout << "0. Regresar al menu principal" << endl;

        cout << "========================================" << endl;
        cout << "Seleccione una opcion: ";
        cin >> opcion;

        switch (opcion) {

        case 1:
            historial.mostrarHistorial();
            break;

        case 0:
            cout << "Regresando al menu principal..." << endl;
            break;

        default:
            cout << "Opcion no valida." << endl;
        }

    } while (opcion != 0);
}

// Menu para consultar el arbol de productos
void menuArbolProductos() {

    int opcion;
    int codigo;

    do {
        cout << "\n========================================" << endl;
        cout << "         ARBOL DE PRODUCTOS" << endl;
        cout << "========================================" << endl;

        cout << "1. Mostrar productos del arbol" << endl;
        cout << "2. Buscar producto en el arbol" << endl;
        cout << "0. Regresar al menu de productos" << endl;

        cout << "========================================" << endl;
        cout << "Seleccione una opcion: ";
        cin >> opcion;

        switch (opcion) {

        case 1:
            cout << "\n===== RECORRIDO INORDEN DEL ARBOL =====" << endl;
            arbolProductos.mostrarProductos();
            break;

        case 2:
            cout << "\nIngrese el codigo del producto: ";
            cin >> codigo;

            arbolProductos.buscarProducto(codigo);
            break;

        case 0:
            cout << "Regresando al menu de productos..." << endl;
            break;

        default:
            cout << "Opcion no valida." << endl;
        }

    } while (opcion != 0);
}