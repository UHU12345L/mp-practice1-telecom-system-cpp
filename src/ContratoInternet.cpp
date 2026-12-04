#include "ContratoInternet.h"



ContratoInternet::ContratoInternet(long dniCon, const Fecha& f, int velocidad, double precio ): Contrato(dniCon, f, tipo, dispositivo), precioFijo(precio){
    setVelocidadMps(velocidad);
}


        void ContratoInternet::setVelocidadMps(int velocidad){
            if(velocidad<20){
                velocidadMps=20;
                cout<<"Velocidad ajustada al minimo"<<endl;
            }else if(velocidad>600){
                velocidadMps=600;
            }else{
                velocidadMps=velocidad;
            }
        }


    std::ostream&operator <<(std::ostream& os, const ContratoInternet& ci){
     os<<ci.velocidadMps<<" Mps, Precio fijo: "<<std::fixed<<std::setprecision(2)<<ci.precioFijo;
    return os;
    }
