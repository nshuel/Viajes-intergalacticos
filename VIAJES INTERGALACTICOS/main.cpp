#include <iostream>
#include "Persona.h"
#include "Pasajeros.h"
#include "Capitanes.h"
#include "Viajes.h"
#include "Destino.h"

using namespace std;

int main()
{
    /*
    Pasajero obj;
    obj.cargar();
    Capitan obj2;
    obj2.cargar();

    Viaje obj;
    obj.cargar();
    obj.mostrar();
    */
    Destino obj;
    obj.cargar();
    obj.mostrar();
    return 0;
}
