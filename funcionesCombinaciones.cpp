#include "funcionesCombinaciones.h"
#include "funcionesCreadas.h"
#include <iostream>
#include <algorithm>

using namespace std;

bool esEscalera(int dados[6]) {
    int dados_copia[6];
    copiarVector(dados, dados_copia, 6);
    ordenarVector(dados_copia, 6);

    for (int j = 0; j < 6; ++j) {
        if (dados_copia[j] != (j + 1)) {
            return false;
        }
    }
    return true;
}

bool todoSeis(int dados[6]) {
    for (int i = 0; i < 6; ++i) {
        if (dados[i] != 6) {
            return false;
        }
    }
    return true;
}

int esSexteto(int dados[6], int &numero) {
    int valor = dados[0];
    for (int i = 0; i < 6; ++i) {
        if (dados[i] != valor) {
            numero = 0;
            return 0;
        }
    }
    numero = valor;
    if (valor == 6) {
        return 0;
    }
    return valor * 10;
}
