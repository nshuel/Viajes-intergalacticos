#include <iostream>
#include "Pasajeros.h"
using namespace std;

void Pasajero::setNivelCiudadania(int nC){
    nivelCiudadania = nC;
}

int Pasajero::getNivelCiudadania(){
    return nivelCiudadania;
}

void Pasajero::cargar(){
    Persona::cargar();
    cout<<endl;
    int opc=0;
    while(opc<1 or opc >3){
        cout<<"NIVEL DE CIUDADANIA: "<<endl;
        cout<<"1 - CIUDADANO"<<endl;
        cout<<"2 - MIEMBRO DEL CONSEJO GALACTICO"<<endl;
        cout<<"3 - EMBAJADOR"<<endl;
        cin>>opc;
        system("cls");
        system("pause");
    }
    nivelCiudadania = opc;
}

void Pasajero::mostrar(){
    Persona::mostrar();
    cout<<"NIVEL DE CIUDADANIA: "<<nivelCiudadania;
}

