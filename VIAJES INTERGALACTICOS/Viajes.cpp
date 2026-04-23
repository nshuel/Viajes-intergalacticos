#include <iostream>
#include "Viajes.h"

using namespace std;

void Viaje::setidViaje(int idV){
    idViaje=idV;
}
void Viaje::setidDestino(int idD){
    idDestino=idD;
}
void Viaje::setidCapitan(int idC){
    idCapitan=idC;
}
void Viaje::setTiempoViaje(int tiempoV){
    tiempoViaje=tiempoV;
}

int Viaje::getidViaje(){
    return idViaje;
}
int Viaje::getidDestino(){
    return idDestino;
}
int Viaje::getidCapitan(){
    return idCapitan;
}
int Viaje::getTiempoViaje(){
    return tiempoViaje;
}

void Viaje::cargar(){
cout<<"Ingrese ID del viaje: ";
cin>>idViaje;
cout<<"Ingrese ID del destino: ";
cin>>idDestino;
cout<<"Ingrese ID del capitan: ";
cin>>idCapitan;
cout<<"Ingrese el tiempo de viaje en minutos: ";
cin>>tiempoViaje;
}
void Viaje::mostrar(){
cout<<"ID del viaje: "<<idViaje<<endl;
cout<<"ID del destino: "<<idDestino<<endl;
cout<<"ID del capitan: "<<idCapitan<<endl;
calcularViaje();
}
void Viaje::calcularViaje(){
int minutosTotal=tiempoViaje;
int horas=minutosTotal/60;
int minutos=minutosTotal%60;
cout<<"TIEMPO DE VIAJE: "<<horas<<"HORA/S"<<" y "<<minutos<<" MINUTO/S"<<endl;
}

