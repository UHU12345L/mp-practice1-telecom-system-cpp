#include "ContratoSolidario.h"
#include <cstring>
#include <iomanip>
//        ContratoMovil(long int dniCon, const Fecha& f, double precioMin, int minutos, const char* nac);

    ContratoSolidario::ContratoSolidario(long int dniCon, const Fecha& f, double precioMin,
        int minutos, const char* nac, const char* nombreOng,
        float porcentaje):ContratoMovil(dniCon, f, precioMin, minutos, nac), porcentajeDonacion(porcentaje){
            ong=new char[strlen(nombreOng)+1];
            strcpy(ong, nombreOng);
        }

    ContratoSolidario::ContratoSolidario(const ContratoSolidario& other):ContratoMovil(other), porcentajeDonacion(other.PorcentajeDonacion){
        ong=new char[strlen(other.ong)+1];
        strcpy(ong, other.ong);
    }
    ~ContratoSolidario(){
        delete[]ong;
    }

    ContratoSolidario& ContratoSolidario::operator=(const ContratoSolidario& other){
        if(this!=&other){
            ContratoMovil::operator=(other);
            porcentajeDonacion=other.porcentajeDonacion;
            delete[]ong;
            ong=new char[strlen(other.ong)+1];
            strcpy(ong, other.ong);
        }
        return *this;
    }

    const void ContratoSolidario::setOng(const char* nombreOng){
        char* nuevo = new char[strlen(nombreOng) + 1];
        strcpy(nuevo, nombreOng);
        delete[] ong;
        ong = nuevo;
    }

    double ContratoSolidario::factura() const {
        double facturaBase=ContratoMovil::factura();
        double donacion= facturaBase*(porcentajeDonacion/100.0);
        return facturaBase-donacion;
    }
    double ContratoSolidario::calculaDonacion() const{
        double facturaBase=ContratoMovil::factura();
        return facturaBase*(porcentajeDonacion/100.0);
    }

    void ContratoSolidario::ver() const {
        cout << getDniContrato() << " (" << getIdContrato() << " - ";
    cout << getFechaContrato();
    cout << ") " << getMinutosHablados() << "m, " << getNacionalidad() << " "
         << std::fixed << std::setprecision(2) << getPrecioMinuto()
         << ", ONG: " << ong << " (" << porcentajeDonacion << "%)";
    }
