#include "ContratoDatos.h"
#include <iomanip>

float ContratoDatos::precioPorGB = 3.5;




ContratoDatos::ContratoDatos(long int dniCon, const Fecha& f, int minutos, float gb ):Contrato(dniCon, f), gbConsumidos(gb){

}

double ContratoDatos::factura() const
{
    return gbConsumidos*precioPorGB;
}

        void ContratoDatos::ver()const{
             cout<< getDniContrato()<<" ("<<getIdContrato()<<" - ";
    cout<<getFechaContrato();
    cout<<") "<<gbConsumidos<<"GB "<<precioPorGB<<" -"<<factura()<<"€)";
        }

        std::ostream& operator<<(std::ostream& os, const ContratoDatos& cd){

        os << static_cast<const Contrato&>(cd) << " "
       << cd.getPrecioPorGB(); //<<
       // cd.getGbConsumidos() << " ";
    return os;
        }
