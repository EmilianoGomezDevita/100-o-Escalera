#include "funcionesCreadas.h"
#include <iostream>
#include <cstdlib> // Para rand, srand
#include <ctime>   // Para time
#include <algorithm> // Para std::sort (si se usa)

using namespace std;

void cargarVector(int v[], int tam){
    int i;
    for(i=0;i<tam;i++){
        cout<<"INGRESE NUMERO: ";
        cin>>v[i];
    }
}

void mostrarVector(int v[], int tam){
    int i;
    for(i=0;i<tam;i++){
        cout<<v[i]<<"\t";
    }
    cout << endl;
}

void ponerCero(int v[], int tam){
    int i;
    for(i=0;i<tam;i++){
        v[i]=0;
    }
}

int posicionNumeroEnVector(int v[], int tam, int numero){
    int i;
    for(i=0;i<tam;i++){
        if(v[i]==numero) return i;
    }
    return -1;
}

int contarNumerosRepetidos(int v[], int numero, int tam){
    int i, cant=0;
    for(i=0;i<tam;i++){
        if(v[i]==numero) cant++;
    }
    return cant;
}

int maximoVector(int v[], int tam){
    int i, posMax=0;
    if (tam <= 0) return -1;
    for(i=1;i<tam;i++){
        if(v[i]>v[posMax]) {
            posMax=i;
        }
    }
    return posMax;
}

int minimoVector(int v[], int tam){
    int i, posMin=0;
    if (tam <= 0) return -1;
    for(i=1;i<tam;i++){
        if(v[i]<v[posMin]) {
            posMin=i;
        }
    }
    return posMin;
}

void cargarAleatorio(int v[], int tam, int limite){
  int i;
  for( i=0; i<tam; i++ ){
      v[i]=(rand()%limite)+1;
  }
}

void ordenarVector(int v[], int tam ){
    int i,j, posmin, aux;
    for(i=0;i<tam-1;i++){
        posmin=i;
        for(j=i+1;j<tam;j++){
            if(v[j]<v[posmin]) posmin=j;
        }
        aux=v[i];
        v[i]=v[posmin];
        v[posmin]=aux;
    }
}

int sumarVector(int v[], int tam ){
    int i, suma=0;
    for(i=0;i<tam;i++){
        suma+=v[i];
    }
    return suma;
}

void copiarVector(int v[], int v2[],int tam ){
    int i;
    for(i=0;i<tam;i++){
        v2[i]=v[i];
    }
}

bool compararVectores(int v[], int v2[],int tam ){
   int i;
    for(i=0;i<tam;i++){
        if(v2[i]!=v[i]) return false;
    }
    return true;
}
