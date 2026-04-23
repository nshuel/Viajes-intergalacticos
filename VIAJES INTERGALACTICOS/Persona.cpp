#include <iostream>
#include "cstring"
#include "cargarCadena.h"
#include "Persona.h"
using namespace std;


void Persona::setidIntergalactico(int idInt){
    idIntergalactico = idInt;
}

void Persona::setNombre(const char *n){
    strcpy(nombre, n);
}

void Persona::setApellido(const char *a){
    strcpy(apellido, a);
}

void Persona::setFechaNacimiento(Fecha fN){
    fechaNacimiento = fN;
}

int Persona::getidIntergalactico(){
    return idIntergalactico;
}

const char *Persona::getNombre(){
    return nombre;
}

const char *Persona::getApellido(){
    return apellido;
}

Fecha Persona::getFechaNacimiento(){
    return fechaNacimiento;
}

void Persona::cargar(){
    cout<<"ID INTERGALACTICO: ";
    cin>>idIntergalactico;
    cout<<"NOMBRE: ";
    cargarCadena(nombre, 30);
    cout<<"APELLIDO: ";
    cargarCadena(apellido, 30);
    cout<<"FECHA DE NACIMIENTO: "<<endl;
    fechaNacimiento.cargar();
}

void Persona::mostrar(){
    cout<<"ID INTERGALACTICO: ";
    cin>>idIntergalactico;
    cout<<"NOMBRE: ";
    cin>>nombre;
    cout<<"APELLIDO: ";
    cin>>apellido;
    fechaNacimiento.mostrar();
}






