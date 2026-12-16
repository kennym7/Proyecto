#pragma once
#include <iostream>
#include <string>
#include "Cliente.hpp"
#include "Bus.hpp"
#include "Factura.h" 
#include "ServicioMantenimiento.h"

using namespace std;

class Reserva {
private:
    int idReserva;
    string fecha;
    string estado;
    Cliente cliente;
    Bus bus;
    ServicioMantenimiento* servicios[10];
    int cantidadServicios;
    Factura factura; 

public:
    Reserva();
    Reserva(int idReserva, string fecha, Cliente cliente, Bus bus);

    void agregarServicio(ServicioMantenimiento* servicio);
    double calcularSubtotal();
    
    void cerrarYFacturar(int numeroFactura, string metodoPago); 
    void cancelarReserva();
    void mostrarResumen();

    int getIdReserva();
    string getFecha();
    string getEstado();
    Cliente getCliente();
    Bus getBus();
    Factura getFactura();         
    double getTotalFacturado();

    bool operator==(Reserva& otra); 
    bool operator<(Reserva& otra);
    friend ostream& operator<<(ostream& os, Reserva& r);
};

