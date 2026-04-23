#ifndef VIAJES_H_INCLUDED
#define VIAJES_H_INCLUDED

class Viaje
{
private:
    int idViaje;
    int idCapitan;
    int idDestino;
    int tiempoViaje;
public:
    void setidViaje(int);
    void setidCapitan(int);
    void setidDestino(int);
    void setTiempoViaje(int);

    int getidViaje();
    int getidCapitan();
    int getidDestino();
    int getTiempoViaje();

    void cargar();
    void mostrar();
    void calcularViaje();
};


#endif // VIAJES_H_INCLUDED
