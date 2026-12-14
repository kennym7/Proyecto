#include "ServicioMantenimiento.h"

ServicioMantenimiento::ServicioMantenimiento(int id, string desc, double costo){
	idServicio = id;
	descripcion = desc;
	costoBase = costo;
}

ServicioMantenimiento::~ServicioMantenimiento(){
	
}
