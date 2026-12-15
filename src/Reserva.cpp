#include "Reserva.hpp"

Reserva::Reserva() {
    idReserva = 0;
    fecha = "";
    estado = "Pendiente";
}

Reserva::Reserva(int idReserva, string fecha, Cliente cliente, Bus bus) {
    this->idReserva = idReserva;
    this->fecha = fecha;
    this->cliente = cliente;
    this->bus = bus;
    this->estado = "Pendiente";
}

void Reserva::cancelarReserva() {
    if (estado == "Pendiente") {
        estado = "Cancelada";
    }
}

void Reserva::mostrarResumen() {
    cout << "Reserva num:" << idReserva << " | Fecha: " << fecha << " | Estado: " << estado << endl;
    cliente.mostrarDatos();
    bus.mostrarDatos();
}

int Reserva::getIdReserva() { 
	return idReserva; 
}

string Reserva::getFecha() {
 	return fecha; 
 }
 
string Reserva::getEstado() {
	return estado; 
 }
 
Cliente Reserva::getCliente() { 
	return cliente; }
Bus Reserva::getBus() { return bus;
 }

