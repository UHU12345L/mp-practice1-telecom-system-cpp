#ifndef CONTRATO_H
#define CONTRATO_H

#include <iostream>
#include "Fecha.h"

class Contrato
{
    static int contadorIds;
    int idContrato;
    long int dniContrato;
    Fecha fechaContrato;
    char* tipoPago;
    char* tipoDispositivo;

    public:
        Contrato(long dniCon, const Fecha& f, const char*tipo, const char*dispositivo);
        Contrato(const Contrato& other); //constructor de copia para ids unicos
        virtual ~Contrato();
        int getIdContrato() const {return idContrato;}
        long int getDniContrato() const {return dniContrato;}
        Fecha getFechaContrato()const {return fechaContrato;}
        const char* getTipoPago() const{return tipoPago;}
        const char* getDispositivo() const{return tipoDispositivo;}

        void setDniContrato(long dni){dniContrato=dni;}
        void setFechaContrato(const Fecha& f){fechaContrato=f;}
        void setTipoPago(const char*tipo);
        void setDispositivo(const char* dispositivo);

        virtual void ver()const; //virtual para hacerlo polimorfico?? yo pensaba que se hacia en Fecha.h
        virtual double factura() const=0; //metodo virtual puro:
                //para clase abstracta, obliga a derivadas a implementarlo
                //no se puede crear objeto Contrato

        friend std::ostream& operator<<(std::ostream& os, const Contrato& c);
};

#endif // CONTRATO_H
