#include <iostream>
#include "Cliente.hpp"
#include "Bus.hpp"
#include "Reserva.hpp"
#include "MantenimientoPreventivo.h"
#include "MantenimientoCorrectivo.h"

using namespace std;

int main() {
    Cliente emp1("20451234561", "Transportes Flores", "952111222");
    Bus bus1("Z4B-835", "Volvo 9000", "Audio malogrado");

    MantenimientoPreventivo serv1(1, "Calibracion de pantallas LED", 80.0, true, 50.0);
    MantenimientoCorrectivo serv2(2, "Cambio de amplificador", 60.0, "Amplificador Sony", 250.0, 2.0);

    Reserva res1(1, "15/12/2026", emp1, bus1);
    res1.agregarServicio(&serv1);
    res1.agregarServicio(&serv2);

    res1.mostrarResumen();
    cout << endl;

    return 0;
}

