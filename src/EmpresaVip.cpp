#include "EmpresaVip.h"
#include "ContratoTP.h"
#include "ContratoMovil.h"
#include <iostream>
EmpresaVip::EmpresaVip()
{
    cout<<"Empresa creada"<<endl;
}

EmpresaVip::cumpleRequisitosVip(Contrato* contrato)const
{
    ContratoTP* ctp=dynamic_cast<ContratoTP*>(contrato);
    if(ctp==nullptr){
        return false;
    }
    double calcularFactura=contrato->factura();

        if(calcularFactura<300.0){
            delete contrato;
            return false;
        }
}

void EmpresaVip::crearContrato()
    {
        long dni;
        cout<<"Introduzca dni: ";
        cin>>dni;

        int posCliente=buscarCliente(dni);
        //crear nuevo: Contrato(long dniCon, const Fecha& f), setFecha(Fecha f);
        if(posCliente==-1){
            if(nClientes>=MAX_CLIENTES){
                cout<<"No se pueden agregar más clientes, ya hay 100"<<endl;
                return;
            }
            else{
                cout<<"nombre del cliente: ";
                cin.ignore(); //limpiar buffer
                char nombre[100];
                cin.getline(nombre, 100);

                int dia, mes, anio;
                cout<<"Introduce la fecha de alta"<<endl;
                cout<<"Dia: ";
                cin>>dia;
                cout<<"mes: ";
                cin>>mes;
                cout<<"anio: ";
                cin>>anio;

                Fecha fechaAlta(dia, mes, anio);

                clientes[nClientes]=new Cliente(dni, nombre, fechaAlta);
                posCliente=nClientes;
                nClientes++;
            }
        }
        int tipoContrato;
        cout<<"Introduzca tipo de contrato que quiere abrir (1 tarifa plana, 2 movil): ";
        cin>>tipoContrato;

        //solo tarifa plano
        if(tipoContrato!= 1){
                cout<<"error, el contrato debe ser tarifa plana para ser vip"<<endl;
            return;
        }
        cout<<"Fecha del contrato: "<<endl;
        int dia, mes, anio;
        cout<<"Dia: ";
        cin>>dia;
        cout<<"mes: ";
        cin>>mes;
        cout<<"anio: ";
        cin>>anio;
        Fecha fechaContrato(dia, mes, anio);

        int minutos;
        cout<<"Introduce los minutos hablados: ";
        cin>>minutos;

        if(nContratosActual>=capacidadContratos){
            aumentarCapacidadContratos();
        }


        ContratoTp* nuevoContrato=new ContratoTP(dni, fechaContrato, minutos);


        double calcularFactura=nuevoContrato->factura();

        if(calcularFactura<300.0){
                delete nuevoContrato;
            return;
        }

        contratos[nContratosActual]=nuevoContrato;
        nContratosActual++;
    }
