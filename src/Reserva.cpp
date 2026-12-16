#include "Reserva.hpp"

Reserva::Reserva() {
    idReserva = 0;
    fecha = "";
    estado = "Pendiente";
    cantidadServicios = 0;
}

Reserva::Reserva(int idReserva, string fecha, Cliente cliente, Bus bus) {
    this->idReserva = idReserva;
    this->fecha = fecha;
    this->cliente = cliente;
    this->bus = bus;
    estado = "Pendiente";
    cantidadServicios = 0;
}

void Reserva::agregarServicio(ServicioMantenimiento* servicio) {
    if (estado == "Pendiente" && cantidadServicios < 10) {
        servicios[cantidadServicios] = servicio;
        cantidadServicios++;
    }
}

double Reserva::calcularSubtotal() {
    double suma = 0;
    for (int i = 0; i < cantidadServicios; i++) {
        suma += servicios[i]->calcularCostoFinal();
    }
    return suma;
}

void Reserva::cancelarReserva() {
    if (estado == "Pendiente") estado = "Cancelada";
}

void Reserva::mostrarResumen() {
    cout << "Reserva num:" << idReserva << " | Fecha: " << fecha << " | Estado: " << estado << endl;
    cliente.mostrarDatos();
    bus.mostrarDatos();
    for (int i = 0; i < cantidadServicios; i++) {
        cout << "- " << servicios[i]->getTipo() << ": S/ " << servicios[i]->calcularCostoFinal() << endl;
    }
    cout << "Subtotal: S/ " << calcularSubtotal() << endl;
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
	
Bus Reserva::getBus() { 
	return bus;
 }

