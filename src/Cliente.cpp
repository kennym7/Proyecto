#include "Cliente.hpp"


Cliente::Cliente() {
    ruc = "";
    razonSocial = "";
    telefono = "";

}

Cliente::Cliente(string ruc, string razonSocial, string telefono) {
    this->ruc = ruc;
    this->razonSocial = razonSocial;
    this->telefono = telefono;
}
string Cliente::getRuc() {
    return ruc;
}

string Cliente::getRazonSocial() {
    return razonSocial;
}

string Cliente::getTelefono() {
    return telefono;
}


void Cliente::setRazonSocial(string nuevaRazon) {
    razonSocial = nuevaRazon;
}


void Cliente::setTelefono(string nuevoTelefono) {
    telefono = nuevoTelefono;
}

void Cliente::mostrarDatos() {
    cout << "RUC: " << ruc << " | Empresa: " << razonSocial << " | Tel: " << telefono << endl;
 }
