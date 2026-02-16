#include "Pila.h"

Pila::Pila(): _ultimo(NULL)
{
}

Pila::~Pila()
{
    // Eliminar todos los elementos restantes en la pila para evitar fugas
    Elemento* e = _ultimo;
    while (e != NULL)
    {
        Elemento* siguiente = e->GetSiguiente();
        delete e;
        e = siguiente;
    }
    _ultimo = NULL;
}

void Pila::Agregar(Elemento* elemento)
{
    // Insertar el elemento en la cima de la pila
    if (elemento == NULL)
        return;

    elemento->SetSiguiente(_ultimo);
    _ultimo = elemento;
}

Elemento* Pila::Extraer()
{
    // Extraer el elemento de la cima de la pila y devolverlo (no lo borra)
    if (_ultimo == NULL)
        return NULL;

    Elemento* elemento = _ultimo;
    _ultimo = _ultimo->GetSiguiente();
    elemento->SetSiguiente(NULL);
    return elemento;
}
