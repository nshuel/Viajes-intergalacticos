#include <iostream>
#include "Fecha.h"
using namespace std;

Fecha::Fecha(int d, int m, int a){
    dia = d;
    mes = m;
    anio = a;
}

void Fecha::setDia(int d){
    dia = d;
}

int Fecha::getDia(){
    return dia;
}

void Fecha::setMes(int m){
    mes = m;
}

int Fecha::getMes(){
    return mes;
}

void Fecha::setAnio(int a){
    anio = a;
}

void Fecha::cargar(){
    cout<<"DIA: ";
    cin>>dia;
    cout<<"MES: ";
    cin>>mes;
    cout<<"AÑO: ";
    cin>>anio;
}

void Fecha::mostrar(){
    cout<<dia<<"/"<<mes<<"/"<<anio;
}






