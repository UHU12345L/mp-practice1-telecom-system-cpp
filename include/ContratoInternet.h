#ifndef CONTRATOINTERNET_H
#define CONTRATOINTERNET_H
#include "Contrato.h"

class ContratoInternet: public Contrato
{
private:
    int velocidadMps;
    double precioFijo;
    public:
        ContratoInternet(long dniCon, const Fecha& f, int velocidad, double precio );
        ~ContratoInternet()override=default;

        int getVelocidadMps() const {return velocidadMps;}
        double getPrecioFijo() const {return precioFijo;}

        void setVelocidadMps(int velocidad);
        void setPrecioFijo(double precio){precioFijo=precio;}

        double factura() const override{return precioFijo;}

        friend std::ostream&operator <<(std::ostream& os, const ContratoInternet& ci);
};

#endif // CONTRATOINTERNET_H
