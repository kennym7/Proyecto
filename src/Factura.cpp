#include "Factura.h"

Factura::Factura(){
    numeroFactura = 0;
    subtotal = 0;
    descuento = 0;
    igv = 0;
    total = 0;
    metodoPago = "";
}

Factura::Factura(int numeroFactura, string metodoPago){
    this->numeroFactura = numeroFactura;
    this->metodoPago = metodoPago;
    subtotal = 0;
    descuento = 0;
    igv = 0;
    total = 0;
}

void Factura::calcularMontos(double sub, int cantServicios){
    subtotal = sub;

    if (cantServicios >= 3) {
        descuento = subtotal * 0.10;
    } else {
        descuento = 0;
    }

    double base = subtotal - descuento;
    igv = base * 0.18;
    total = base + igv;
}

void Factura::imprimirComprobante() {
    if (numeroFactura > 0) {
        cout << *this << endl;
    } else {
        cout << "La factura aun no ha sido emitida." << endl;
    }
}

int Factura::getNumeroFactura(){
 return numeroFactura; 
 }
double Factura::getTotal(){
 return total; 
 }
ostream& operator<<(ostream& os, Factura& f){
    os << "=== FACTURA Nro " << f.numeroFactura << " (" << f.metodoPago << ") ===\n"
       << "Subtotal: S/ " << f.subtotal << " | Descuento: -S/ " << f.descuento
       << " | IGV (18%): S/ " << f.igv << "\n"
       << "TOTAL A PAGAR: S/ " << f.total;
    return os;
}
