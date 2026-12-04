#ifndef CONTRATODATOS_H
#define CONTRATODATOS_H

#include <Contrato.h>


class ContratoDatos : public Contrato
{
     static float precioPorGB;
     float gbConsumidos;

    public:
        ContratoDatos(long int dniCon, const Fecha& f, int minutos, float gb );
        ~ContratoDatos()override = default;

        static float getPrecioPorGB(){return precioPorGB;}
        float getGbConsumidos(){return gbConsumidos;}

        static void setPrecioPorGB(float precio){precioPorGB=precio;}
        void setGbConsumidos(float gb){gbConsumidos=gb;}

        void ver()const;
        double factura()const override;

        friend std::ostream& operator<<(std::ostream& os, const ContratoDatos& cd);

};

#endif // CONTRATODATOS_H
