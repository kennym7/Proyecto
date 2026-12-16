#pragma once
#include <iostream>
#include <string>
#include "Cliente.hpp"
#include "Bus.hpp"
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

public:
    Reserva();
    Reserva(int idReserva, string fecha, Cliente cliente, Bus bus);

    void agregarServicio(ServicioMantenimiento* servicio);
    double calcularSubtotal();
    void cancelarReserva();
    void mostrarResumen();

    int getIdReserva();
    string getFecha();
    string getEstado();
    Cliente getCliente();
    Bus getBus();
};

