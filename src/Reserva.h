#pragma once
#include <iostream>
#include <string>
#include "Cliente.hpp"
#include "Bus.hpp"

using namespace std;

class Reserva {
private:
    int idReserva;
    string fecha;
    string estado;
    Cliente cliente;
    Bus bus;

public:
    Reserva();
    Reserva(int idReserva, string fecha, Cliente cliente, Bus bus);

    void cancelarReserva();
    void mostrarResumen();

    int getIdReserva();
    string getFecha();
    string getEstado();
    Cliente getCliente();
    Bus getBus();
};

