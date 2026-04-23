#ifndef PERSONA_H_INCLUDED
#define PERSONA_H_INCLUDED
#include "Fecha.h"

class Persona{
    private:
        int idIntergalactico;
        char nombre[30];
        char apellido[30];
        Fecha fechaNacimiento;
    public:
        void setidIntergalactico(int);
        void setNombre(const char* n);
        void setApellido(const char* a);
        void setFechaNacimiento(Fecha);

        int getidIntergalactico();
        const char * getNombre();
        const char * getApellido();
        Fecha getFechaNacimiento();

        void cargar();
        void mostrar();


};




#endif // PERSONA_H_INCLUDED
