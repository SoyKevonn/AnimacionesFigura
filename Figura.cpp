#include "Figura.h"

Figura::Figura(int x, int y, string nombre) {
    this->x = x;
    this->y = y;
    this->dx = 5;
    this->dy = 5;
    this->nombre = nombre;

    srand(time(0));
    r = rand() % 256;
    g = rand() % 256;
    b = rand() % 256;
}
Figura::~Figura() {}

int Figura::getX() { return x; }
int Figura::getY() { return y; }
string Figura::getNombre() { return nombre; }
int Figura::getR() { return r; }
int Figura::getG() { return g; }
int Figura::getB() { return b; }

int Figura::getDx() { return dx; }
int Figura::getDy() { return dy; }
void Figura::setDx(int nuevoDx) { dx = nuevoDx; }
void Figura::setDy(int nuevoDy) { dy = nuevoDy; }

void Figura::setLimites(int ancho, int alto) {
	limiteAlto = alto;
	limiteAncho = ancho;
}