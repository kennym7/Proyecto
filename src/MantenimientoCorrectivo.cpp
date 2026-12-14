#include "MantenimientoCorrectivo.h"

MantenimientoCorrectivo::MantenimientoCorrectivo(int id,string desc,double costo
,string repuesto, double costoRep, double horas) : ServicioMantenimiento(id,desc,costo){
	nombreRepuesto = repuesto;
	costoRepuesto = costoRep;
	horasTecnico = horas;
}
double MantenimientoCorrectivo::calcularCostoFinal(){
	double costoHora = 50;
	
	double total = costoBase + costoRepuesto + (horasTecnico * costoHora);
	return total;
}
string MantenimientoCorrectivo::getTipo(){
	return "Mantenimiento Correctivo";
}

