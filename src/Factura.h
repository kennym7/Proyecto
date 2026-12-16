#pragma once
#include <iostream>
#include <string>

using namespace std;

class Factura {
private:
    int numeroFactura;
    double subtotal;
    double descuento;
    double igv;
    double total;
    string metodoPago;

public:
    Factura();
    Factura(int numeroFactura);

    void calcularMontos(double sub, int cantidadServicios, string metodo);
    void imprimirComprobante();

    int getNumeroFactura();
    double getTotal();

    friend ostream& operator<<(ostream& os, Factura& f);
};

