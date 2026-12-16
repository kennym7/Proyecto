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

void Reserva::cerrarYFacturar(int numeroFactura, string metodoPago) {
    if (cantidadServicios > 0) {
 		factura = Factura(numeroFactura, metodoPago);
        factura.calcularMontos(calcularSubtotal(), cantidadServicios);
        estado = "Facturada";
    }
}

void Reserva::cancelarReserva() {
    if (estado == "Pendiente") estado = "Cancelada";
}

void Reserva::mostrarResumen() {
    cout << *this << endl;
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

Factura Reserva::getFactura() { 
	return factura; 
}
	
double Reserva::getTotalFacturado() { 
	return factura.getTotal(); 
}

bool Reserva::operator==(Reserva& otra) {
    return idReserva == otra.idReserva;
}

bool Reserva::operator<(Reserva& otra) {
    return cliente.getRazonSocial() < otra.cliente.getRazonSocial();
}

ostream& operator<<(ostream& os, Reserva& r) {
    os << "-------------------------------------------\n"
       << "Reserva num:" << r.idReserva << " | Fecha: " << r.fecha << " | Estado: " << r.estado << "\n"
       << "Empresa: " << r.cliente.getRazonSocial() << " (RUC: " << r.cliente.getRuc() << ")\n"
       << "Bus: Placa " << r.bus.getPlaca() << "\n";
    for (int i = 0; i < r.cantidadServicios; i++) {
        os << "- " << r.servicios[i]->getTipo() << ": S/ " << r.servicios[i]->calcularCostoFinal() << "\n";
    }
    if (r.factura.getNumeroFactura() > 0) {
        os << r.factura << "\n";
    } else {
        os << "Subtotal estimado: S/ " << r.calcularSubtotal() << "\n";
    }
    return os;
}


