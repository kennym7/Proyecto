#include <iostream>
#include <fstream>
#include <string>
#include "Cliente.hpp"
#include "Bus.hpp"
#include "Reserva.hpp"
#include "MantenimientoPreventivo.h"
#include "MantenimientoCorrectivo.h"

using namespace std;

int main() {
    Cliente clientes[20];
    Reserva reservas[20];
    ServicioMantenimiento* servs[50];
    int totCli = 0;
    int totRes = 0;
    int totServ = 0;
    int numFact = 1001;
    int op = 0;

    do {
        cout << "\n--- MENU TALLER BUSES ---\n";
        cout << "1. Registrar empresa\n";
        cout << "2. Nueva reserva\n";
        cout << "3. Facturar reserva\n";
        cout << "4. Listar reservas\n";
        cout << "5. Buscar por empresa\n";
        cout << "6. Ordenar alfabeticamente\n";
        cout << "7. Reporte TXT\n";
        cout << "0. Salir\nOpcion: ";
        cin >> op;
        cin.ignore();

        if (op == 1) {
            string ruc, raz, tel;
            cout << "RUC: "; getline(cin, ruc);
            cout << "Empresa: "; getline(cin, raz);
            cout << "Telefono: "; getline(cin, tel);

            clientes[totCli] = Cliente(ruc, raz, tel);
            totCli++;
            cout << "Empresa registrada.\n";

        } else if (op == 2) {
            if (totCli == 0) {
                cout << "Primero registra una empresa (Opcion 1).\n";
            } else {
                for (int i = 0; i < totCli; i++) {
                    cout << i + 1 << ". " << clientes[i].getRazonSocial() << endl;
                }
                int idx, tipo;
                string fecha, placa, mod, sis, desc;
                double base;

                cout << "Num empresa: "; cin >> idx; cin.ignore();
                if (idx >= 1 && idx <= totCli) {
                    cout << "Fecha: "; getline(cin, fecha);
                    cout << "Placa: "; getline(cin, placa);
                    cout << "Modelo: "; getline(cin, mod);
                    cout << "Sistema: "; getline(cin, sis);

                    Reserva r(totRes + 1, fecha, clientes[idx - 1], Bus(placa, mod, sis));

                    cout << "Tipo (1.Preventivo / 2.Correctivo): "; cin >> tipo; cin.ignore();
                    cout << "Descripcion: "; getline(cin, desc);
                    cout << "Costo base: "; cin >> base;
                    cin.ignore();

                    if (tipo == 1) {
                        int cali; double tar;
                        cout << "Calibracion (1=Si, 0=No): "; cin >> cali;
                        cout << "Tarifa revision: "; cin >> tar;
                        servs[totServ] = new MantenimientoPreventivo(totServ + 1, desc, base, cali == 1, tar);
                    } else {
                        string rep; double cRep, hrs;
                        cout << "Repuesto: "; getline(cin, rep);
                        cout << "Costo repuesto: "; cin >> cRep;
                        cout << "Horas tecnico: "; cin >> hrs;
                        servs[totServ] = new MantenimientoCorrectivo(totServ + 1, desc, base, rep, cRep, hrs);
                    }

                    r.agregarServicio(servs[totServ]);
                    totServ++;

                    reservas[totRes] = r;
                    totRes++;
                    cout << "Reserva #" << totRes << " creada.\n";
                } else {
                    cout << "Numero de empresa no valido.\n";
                }
            }

        } else if (op == 3) {
            int id; string met;
            cout << "ID Reserva: "; cin >> id; cin.ignore();
            cout << "Metodo pago: "; getline(cin, met);

            for (int i = 0; i < totRes; i++) {
                if (reservas[i].getIdReserva() == id) {
                    reservas[i].cerrarYFacturar(numFact, met);
                    numFact++;
                    reservas[i].getFactura().imprimirComprobante();
                }
            }

        } else if (op == 4) {
            for (int i = 0; i < totRes; i++) {
                reservas[i].mostrarResumen();
            }

        } else if (op == 5) {
            string emp;
            cout << "Empresa: "; getline(cin, emp);
            for (int i = 0; i < totRes; i++) {
                if (reservas[i].getCliente().getRazonSocial() == emp) {
                    reservas[i].mostrarResumen();
                }
            }

        } else if (op == 6) {
            for (int i = 0; i < totRes - 1; i++) {
                for (int j = 0; j < totRes - i - 1; j++) {
                    if (reservas[j + 1] < reservas[j]) {
                        Reserva temp = reservas[j];
                        reservas[j] = reservas[j + 1];
                        reservas[j + 1] = temp;
                    }
                }
            }
            cout << "Ordenado.\n";

        } else if (op == 7) {
            ofstream file("../reportes/reporte_taller.txt");
            double total = 0;
            for (int i = 0; i < totRes; i++) {
                file << reservas[i] <<  "\n";
                if (reservas[i].getEstado() == "Facturada") {
                    total += reservas[i].getTotalFacturado();
                }
            }
            file << "TOTAL RECAUDADO: S/ " << total << "\n";
            file.close();
            cout << "Reporte generado.\n";
        }
    } while (op != 0);

    for (int i = 0; i < totServ; i++) {
        delete servs[i];
    }

    return 0;
}

