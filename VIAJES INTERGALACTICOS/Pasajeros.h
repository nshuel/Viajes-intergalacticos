#ifndef PASAJEROS_H_INCLUDED
#define PASAJEROS_H_INCLUDED
#include "Persona.h"

class Pasajero : public Persona
{
    private:
        int nivelCiudadania;
    public:
        void setNivelCiudadania(int);
        int getNivelCiudadania();

        void cargar();
        void mostrar();
};




#endif // PASAJEROS_H_INCLUDED
