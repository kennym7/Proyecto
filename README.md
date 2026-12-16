# Sistema de Gestión de Reservas y Mantenimiento Mkölla

Aplicación de consola desarrollada en C++ bajo el paradigma de Programación Orientada a Objetos (POO) para gestionar reservas, servicios de mantenimiento de audio y video para buses, y facturación en el taller **Mkölla**.

---

## 👥 Integrantes del Equipo
* **Rodrigo Kenny Calcina Uribe** — Código: `2026-119015` | GitHub: [@kennym7](https://github.com)
* **Fabrizio Rigio Apaza Vizcarra** — Código: `2026-119001` | GitHub: [@fabriziorigio](https://github.com)

**Asignatura:** Programación Avanzada (Ciclo II-B - 2026)  
**Docente:** Dr. Hugo Manuel Barraza Vizcarra  
**Institución:** Universidad Nacional Jorge Basadre Grohmann (UNJBG)

---

## 📄 Informe Colaborativo
* **Enlace a Google Docs:** [Ver Informe Final en Google Docs](https://docs.google.com/document/d/1e2HyCgMD8jNxPQaxXToUPJ3aPZ2WQ4z6FFvWlqpK5RA/edit?usp=sharing)

---

## Problema Abordado y Solución Implementada
* **Problema:** Los talleres especializados en audio y video para buses suelen llevar sus citas, reparaciones y cobros en cuadernos o apuntes manuales, lo que provoca desorden en las reservas, pérdida de datos por unidad y errores al sumar repuestos, horas de trabajo, descuentos e impuestos.
* **Solución:** Se implementó un sistema en consola en C++ que organiza la atención en 7 clases (`Cliente`, `Bus`, `Reserva`, `Factura`, `ServicioMantenimiento`, `MantenimientoPreventivo` y `MantenimientoCorrectivo`). Permite registrar empresas y buses, asignar servicios preventivos o correctivos, calcular automáticamente facturas con descuentos e IGV (18 %), ordenar reservas alfabéticamente y generar reportes en archivo de texto (`reporte_taller.txt`).

---

##  Requisitos de Compilación y Ejecución
* **Sistema Operativo:** Windows (probado en Windows 10 / 11).
* **Compilador:** MinGW64 (`g++.exe` / GCC 4.9.2 o superior).
* **Entorno recomendado:** Dev-C++ 5.11 (el proyecto incluye su archivo `Makefile.win`).
* **Dependencias:** Ninguna librería externa; utiliza únicamente la biblioteca estándar de C++ (`<iostream>`, `<string>`, `<fstream>`).

---

## Instrucciones para Compilar y Ejecutar

### Opción A: Usando Dev-C++ (Recomendado)
1. Clonar o descargar este repositorio en su computadora.
2. Abrir el archivo del proyecto (`.dev`) o compilar usando `Makefile.win` desde Dev-C++ presionando **F11** (*Compilar y Ejecutar*).

### Opción B: Desde la terminal / consola (CMD o PowerShell)
1. Abrir la terminal dentro de la carpeta `src/` donde se encuentran los archivos `.cpp`.
2. Ejecutar el siguiente comando para compilar:
   ```bash
   g++ main.cpp Bus.cpp Cliente.cpp Factura.cpp MantenimientoCorrectivo.cpp MantenimientoPreventivo.cpp Reserva.cpp ServicioMantenimiento.cpp -o ProyectoMkolla.exe
   ```
3. Ejecutar el programa generado:
   ```bash
   ./ProyectoMkolla.exe
   ```

---

## ⚙️ Principales Funcionalidades
1. **Registrar empresa:** Guarda los datos del cliente (`RUC`, `Razón Social` y `Teléfono`).
2. **Nueva reserva:** Crea una reserva vinculando una empresa registrada, los datos del bus (`Placa`, `Modelo`, `Sistema de audio/video`) y el tipo de servicio:
   * *Mantenimiento Preventivo:* Calcula tarifa base + revisión (añade S/ 100.00 si incluye calibración).
   * *Mantenimiento Correctivo:* Calcula tarifa base + costo de repuesto + horas de técnico (S/ 50.00 por hora).
3. **Facturar reserva:** Cierra la reserva, aplica 10 % de descuento si tiene 3 o más servicios, suma el 18 % de IGV y emite el comprobante numerado.
4. **Listar reservas:** Muestra en pantalla el resumen de todas las reservas registradas.
5. **Buscar por empresa:** Filtra las reservas ingresando la razón social del cliente.
6. **Ordenar alfabéticamente:** Ordena las reservas de la A a la Z según el nombre de la empresa usando el método de burbuja.
7. **Reporte TXT:** Exporta todas las reservas y el total recaudado al archivo `reporte_taller.txt`.

---

## 🧪 Casos de Prueba para Demostración

| Caso                                 | Pasos a realizar en el menú                                                                                                                                                                                | Resultado esperado                                                                                                                                         |
| :----------------------------------- | :--------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------- | :--------------------------------------------------------------------------------------------------------------------------------------------------------- |
| **1. Registro y Reserva Correctiva** | Elegir **Opción 1**, registrar empresa `Flores Hnos` (RUC `20123456789`). Luego **Opción 2**, ingresar bus placa `Z1A-954`, elegir **Correctivo** con costo base `100`, repuesto `80` y `2` horas técnico. | Se crea la **Reserva #1** en estado `Pendiente` con un subtotal estimado de **S/ 280.00** (`100 + 80 + 2*50`).                                             |
| **2. Facturación**                   | Elegir **Opción 3**, ingresar ID `1` y método de pago `Transferencia`.                                                                                                                                     | Se emite la **Factura Nro 1001** calculando IGV (18 %) y cambiando el estado de la reserva a `Facturada`.                                                  |
| **3. Ordenamiento y Reporte**        | Registrar una segunda empresa (`Cruz del Sur`) con una reserva. Elegir **Opción 6** (Ordenar) y luego **Opción 7** (Reporte TXT).                                                                          | Al listar (**Opción 4**), `Cruz del Sur` aparece primero que `Flores Hnos`. Se genera el archivo `reporte_taller.txt` con el detalle y el total recaudado. |

