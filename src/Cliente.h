#pragma once
#include <iostream>
#include <string>

using namespace std;

class Cliente {
private:
    string ruc;
    string razonSocial;
    string telefono;

public:
    Cliente();
    Cliente(string ruc, string razonSocial, string telefono);

    string getRuc();
    string getRazonSocial();
    string getTelefono();

    void setRazonSocial(string nuevaRazon);
    void setTelefono(string nuevoTelefono);

    void mostrarDatos() const;
};
