#ifndef DESTINO_H_INCLUDED
#define DESTINO_H_INCLUDED

class Destino{
private:
    int idDestino;
    char nombrePlaneta[30];
    int distancia;
public:
    void setidDestino(int);
    void setNombrePlaneta(const char* np);
    void setDistancia(int);

    int getIdDestino();
    const char* getNombrePlantea();
    int getDistancia();

    void cargar();
    void mostrar();

};

#endif // DESTINO_H_INCLUDED
