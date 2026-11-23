#pragma once
#include <string>
using namespace std;

struct Pedido {
    int numeroPedido;
    string nombreCliente;
    int codigoProducto;
    string productoSolicitado;
    int cantidad;
    double precioUnitario;
    double total;
    string estado;
};