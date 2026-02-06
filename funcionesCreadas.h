#ifndef FUNCIONESCREADAS_H_INCLUDED
#define FUNCIONESCREADAS_H_INCLUDED

void cargarVector(int v[], int tam);

void mostrarVector(int v[], int tam);

void ponerCero(int v[], int tam);

int posicionNumeroEnVector(int v[], int tam, int numero);

int contarNumerosRepetidos(int v[], int numero, int tam);

int maximoVector(int v[], int tam);

int minimoVector(int v[], int tam);

void cargarAleatorio(int v[], int tam, int limite);

void ordenarVector(int v[], int tam );

int sumarVector(int v[], int tam );

void copiarVector(int v[], int v2[], int tam );

bool compararVectores(int v[], int v2[], int tam );

#endif // FUNCIONESCREADAS_H_INCLUDED
