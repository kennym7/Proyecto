#pragma once

#include "ServicioMantenimiento.h"
class MantenimientoPreventivo : public ServicioMantenimiento{
	private:
		bool incluyeCalibracion;
		double tarifaRevision;
	public:
		MantenimientoPreventivo(int id, string desc, double costo, bool cali, double tr);
		double calcularCostoFinal()override;
		string getTipo()override;
};

