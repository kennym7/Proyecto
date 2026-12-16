#pragma once
#include <string>

using namespace std; 

class Bus{
	private: 
		string placa; 
		string marcaModelo; 
		string tipoSistema; 
		
	public: 
		Bus();
		Bus (string,string, string);
		string getPlaca(); 
		void mostrarDatos();
	
};


