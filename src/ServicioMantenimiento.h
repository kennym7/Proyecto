#ifndef ServicioMantenimiento_H
#define ServicioMantenimiento_H

#include<iostream>
#include<string>
using namespace std;

class ServicioMantenimiento{
	protected:
		int idServicio;
		string descripcion;
		double costoBase;
	public:
		ServicioMantenimiento(int id,string desc, double costo);
			virtual double calcularCostoFinal() = 0;
			virtual string getTipo()= 0;
			
			virtual ~ServicioMantenimiento();
		
		
};

#endif