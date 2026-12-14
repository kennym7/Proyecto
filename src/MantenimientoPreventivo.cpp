#include "MantenimientoPreventivo.h"

MantenimientoPreventivo::MantenimientoPreventivo(int id, string desc,
    double costo, bool calibracion, double tarifa)
    : ServicioMantenimiento(id, desc, costo){

    incluyeCalibracion = calibracion;
    tarifaRevision = tarifa;
}

double MantenimientoPreventivo::calcularCostoFinal(){
    double total = costoBase + tarifaRevision;
    if(incluyeCalibracion == true){
        total = total + 100;
    }
    return total;
}
string MantenimientoPreventivo::getTipo(){
    return "Mantenimiento Preventivo";
}