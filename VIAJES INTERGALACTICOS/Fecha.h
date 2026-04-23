#ifndef FECHA_H_INCLUDED
#define FECHA_H_INCLUDED

class Fecha{
private:
    int dia;
    int mes;
    int anio;
public:
    Fecha(int d=1, int m=1, int a=1900);
    void setDia(int);
    int getDia();

    void setMes(int);
    int getMes();

    void setAnio(int);
    int getAnio();

    void cargar();
    void mostrar();
};
#endif // FECHA_H_INCLUDED
