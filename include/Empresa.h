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

    double calcularIngresosPorAnio(int anio) const;
    int obtenerAnioMasReciente() const;

public:
    Empresa();

    ~Empresa();

    void crearContrato();

    bool cancelarContrato(int idContrato);

    bool bajaCliente(long dni);

    void ver() const;

    void descuento(float porcentaje);

    int nContratosTP() const;

    void cargarDatos();

    int listarContratosMovilPorFecha(const Fecha& f);

    int listarMejoresContratosMovil()const;

    bool operator <(const Empresa& otra) const;
};

#endif // EMPRESA_H
