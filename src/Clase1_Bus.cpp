#include "Bus.hpp"
#include <iostream>

Bus::Bus(string placa, string marcaModelo, string tipoSistema){
	this ->placa = placa; 
	this -> marcaModelo = marcaModelo; 
	this -> tipoSistema = tipoSistema; 
	
}	

string Bus::getPlaca(){
	return placa; 
	
}

void Bus::mostrarDatos(){
	cout<<placa<<" - "<<marcaModelo<<" ("<<tipoSistema<<") "<<endl;
}


