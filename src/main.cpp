#include <iostream>
#include "Cliente.hpp"
#include "Bus.hpp"
#include "Reserva.hpp"

using namespace std;

int main() {
    Cliente emp1("20451234561", "Transportes Flores", "952111222");
    Bus bus1("Z4B-835", "Volvo 9000", "Audio malogrado");


    Reserva res1(1, "15/12/2026", emp1, bus1);
    res1.mostrarResumen();

    cout <<endl;
    
    return 0;
}


