#include "Contrato.h"

#include<cstring>
/*    static int contadorIds;
    int idContrato;
    long int dniContrato;
    Fecha fechaContrato;*/
    int Contrato::contadorIds = 1;

Contrato::Contrato(long dniCon, const Fecha& f, const char*tipo, const char*dispositivo): idContrato(contadorIds++), dniContrato(dniCon), fechaContrato(f){
    tipoPago=new char[strlen(tipo)+1];
    strcpy(tipoPago,tipo);
}

Contrato::Contrato(const Contrato& other): idContrato(contadorIds++), dniContrato(other.dniContrato), fechaContrato(other.fechaContrato){
    tipoPago=new char[strlen(other.tipoPago)+1];
    strcpy(tipoPago,other.tipoPago);
}

Contrato::~Contrato() {
    delete[] tipoPago;
}

void Contrato::setTipoPago(const char*tipo){
    char* nuevo=new char[strlen(tipo)+1];
    strcpy(nuevo, tipo);
    delete[]tipoPago;
    tipoPago=nuevo;
}

void Contrato::setDispositivo(const char*dispositivo){
    char* nuevo=new char[strlen(dispositivo)+1];
    strcpy(nuevo, dispositivo);
    delete[]tipoDispositivo;
    tipoDispositivo=nuevo;
}

 void Contrato::ver()const{
    cout<<dniContrato<< " (" << idContrato<<" - ";
    cout<<fechaContrato;
    cout<<") ["<<tipoPago<<"]";
}

 std::ostream& operator<<(std::ostream& os, const Contrato& c){
    os<<c.dniContrato<<" ("<<c.idContrato<<" - " << c.fechaContrato<<") ["<<c.tipoPago<<"]";
    return os;
}
