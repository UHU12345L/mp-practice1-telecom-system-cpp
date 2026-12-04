#ifndef EMPRESAVIP_H
#define EMPRESAVIP_H

#include "empresa.h"
class EmpresaVip: public Empresa
{
private:
    static const double FACTURA_MINIMA;

    public:
        EmpresaVip();
        ~EmpresaVip()=default;

   void crearContrato() override;

   bool cumpleRequisitosVip(Contrato* contrato) const;
};

#endif // EMPRESAVIP_H
