#ifndef CAPITANES_H_INCLUDED
#define CAPITANES_H_INCLUDED
#include "Persona.h"

class Capitan : public Persona
{
private:
    int codigoTripulante;
    int rango;
public:
    void setCodigoTripulante(int);
    int getCodigoTripulante();

    void setRango(int);
    int getRango();

    void cargar();
    void mostrar();
};
#endif // CAPITANES_H_INCLUDED
