#ifndef EMPRESA_H
#define EMPRESA_H

//lista contratos array dinamico
//lista clientes 100 max

#include "Cliente.h"
#include "Contrato.h"
#include "ContratoTP.h"
#include "ContratoMovil.h"
#include <iostream>

//Empresa polimórfica
class Empresa
{
private:
    char* nombre;
    // Array ESTÁTICO de clientes (máximo 100)
    static const int MAX_CLIENTES = 100;
    Cliente* clientes[MAX_CLIENTES];  // Array de punteros a Cliente
    int nClientes;

    const int nmaxcli;

    // Array DINÁMICO de contratos
    Contrato** contratos;  // Puntero a array de punteros a Contrato
    int nContratosActual;
    int capacidadContratos; // Capacidad actual

    int buscarCliente(long dni) const;

    int buscarContrato(int idContrato) const;

    void aumentarCapacidadContratos();

public:
    Empresa(const char*nom, int maxContratos=10);
    Empresa(const Empresa& otra);

    ~Empresa();

    void crearContrato();

    bool cancelarContrato(int idContrato);

    bool bajaCliente(long dni);

    void ver() const;

    void descuento(float porcentaje);

    int nContratosTP() const;

    void cargarDatos();

    void mejorClienteContratoTP()const;

    void mejorClienteDeLaEmpresaMejorTotalDeFacturas()const;
};

#endif // EMPRESA_H
