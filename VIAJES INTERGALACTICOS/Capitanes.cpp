#include <iostream>
#include "Capitanes.h"
#include "Persona.h"
using namespace std;

void Capitan::setCodigoTripulante(int cT){
    codigoTripulante = cT;
}

void Capitan::setRango(int r){
    rango = r;
}

int Capitan::getCodigoTripulante(){
    return codigoTripulante;
}

int Capitan::getRango(){
    return rango;
}

void Capitan::cargar(){
    Persona::cargar();
    cout<<endl;
    cout<<"CODIGO DE TRIPULANTE: ";
    cin>>codigoTripulante;
    int opc = -1;
    while(opc<0 or opc>3){
            cout<<"RANGO: "<<endl;
            cout<<"1 - NOVATO "<<endl;
            cout<<"2 - EXPERIMENTADO "<<endl;
            cout<<"3 - VETERANO "<<endl;
            cin>>opc;
            system("cls");
        system("pause");
    }
    rango = opc;
                return;
}

void Capitan::mostrar(){
    Persona::mostrar();
    cout<<"CODIGO DE TRIPULANTE: "<<codigoTripulante;
    cout<<"RANGO: "<<rango;
}




