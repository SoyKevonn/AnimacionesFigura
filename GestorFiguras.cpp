#include "GestorFiguras.h"

GestorFiguras::GestorFiguras() {
}
//Destruir el vector y liberar memoria
GestorFiguras::~GestorFiguras() {
    for (auto f : figuras)
        delete f;
    figuras.clear();
}
void GestorFiguras::agregarFigura(Figura* figura) {
    figuras.push_back(figura);
}
void GestorFiguras::moverFiguras(int anchoPanel, int altoPanel) {
    for (auto f : figuras) {
        f->setLimites(anchoPanel, altoPanel);
        f->mover();
    }
        
}
double GestorFiguras::areaTotal() {
    double total = 0.0;
    for (auto f: figuras){
        total += f->area();
    }
	return total;
}
void GestorFiguras::dibujarFiguras(Graphics^ g) {
    for (auto f : figuras) {
		Color color = Color::FromArgb(f->getR(), f->getG(), f->getB());
		//Brocha para colocar un color de relleno a la figura
		SolidBrush^ brush = gcnew SolidBrush(color);
        if (f->getNombre() == "Circulo") {
			//Pasando un objeto tipo figura y lo estoy convirtiendo/especializando a tipo circulo
            Circulo* circulo = (Circulo*) f;//casting
            //dibujar
			g->FillEllipse(brush, circulo->getX(), circulo->getY(), circulo->getRadio() * 2, circulo->getRadio() * 2);
        }
        else if (f->getNombre() == "Rectangulo") {
			Rectangulo* rectangulo = (Rectangulo*) f; //casting
			//dibujar
			g->FillRectangle(brush, rectangulo->getX(), rectangulo->getY(), rectangulo->getAncho(), rectangulo->getAlto());
        }
    }
}