#ifndef PILA_H
#define PILA_H

#include "Elemento.h"

class Pila
{
    public:
        Pila();
        ~Pila();
        void Agregar(Elemento* elemento);
        Elemento* Extraer();

        // No permitir copia accidental de la pila (evita doble liberación)
        Pila(const Pila&) = delete;
        Pila& operator=(const Pila&) = delete;

    private:
        Elemento* _ultimo;
};
#endif
