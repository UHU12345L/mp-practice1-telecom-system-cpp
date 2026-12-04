#ifndef CONTRATOSOLIDARIO_H
#define CONTRATOSOLIDARIO_H

#include <ContratoMovil.h>
#include <cstring>

class ContratoSolidario:public ContratoMovil
{
    char* ong;
    float porcentajeDonacion;

    public:
        ContratoSolidario(long int dniCon, const Fecha& f, double precioMin, int minutos, const char* nac, const char* nombreOng, float porcentaje);

        ContratoSolidario(const ContratoSolidario& other);
        ~ContratoSolidario();

        ContratoSolidario& operator=(const ContratoSolidario& other);

        const char* getOng()const {return ong;}
        float getPorcentajeDonacion()const{return porcentajeDonacion;}

        const void setOng(const char* nombreOng);
        const void setPorcentajeDonacion(float porcentaje){porcentajeDonacion=porcentaje;}

        double factura() const override;
        double calculaDonacion() const;

        void ver() const override;
};

#endif // CONTRATOSOLIDARIO_H
