#include <iostream>
#include "Destino.h"
#include "cstring"
#include "cargarCadena.h"
using namespace std;

void Destino::setidDestino(int idD){
    idDestino=idD;
}
void Destino::setNombrePlaneta(const char* np){
    strcpy(nombrePlaneta,np);
}
void Destino::setDistancia(int dist){
    distancia=dist;
}

int Destino::getIdDestino(){
    return idDestino;
}
const char* Destino::getNombrePlantea(){
    return nombrePlaneta;
}
int Destino::getDistancia(){
    return distancia;
}
void Destino::cargar(){
cout<<"Ingrese el ID del destino: ";
cin>>idDestino;
cout<<"Ingrese el nombre del planeta: ";
cargarCadena(nombrePlaneta,30);
cout<<"Ingrese la distancia en años luz: ";
cin>>distancia;
}
void Destino::mostrar(){
cout<<"ID del destino: "<<" "<<idDestino<<endl;
cout<<"Nombre del planeta: "<<" "<<nombrePlaneta<<endl;
cout<<"Distancia en años luz: "<<" "<<distancia<<endl;
}

