#pragma once 
#include "ServicioMantenimiento.h"

class MantenimientoCorrectivo : public ServicioMantenimiento{
	private:
		string nombreRepuesto;
		double costoRepuesto;
		double horasTecnico;
	public:
		MantenimientoCorrectivo(int id,string desc,double costo, string repuesto, double costoRep,
		double horas);
		
		double calcularCostoFinal()override;
		string getTipo()override;
};