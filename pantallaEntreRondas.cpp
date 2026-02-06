# include<iostream>

using namespace std;



// Para 2 jugadores
void pantallaEntreRondas2p(string nombres[], int puntos[], int rondaActual, int numJugadores) {
    system("cls");
    cout<<"--------------------------------------------------"<<endl;
    cout<<"RONDA "<<rondaActual<<endl;
    cout<<"PRÓXIMA RONDA: "<<(rondaActual + 1)<<endl;
    cout<<"PUNTAJE "<<nombres[0]<<": "<<puntos[0]<<" PUNTOS"<<endl;
    cout<<"PUNTAJE "<<nombres[1]<<": "<<puntos[1]<<" PUNTOS"<<endl;
    cout<<"PRESIONAR UNA TECLA PARA CONTINUAR..."<<endl;
    cout<<"--------------------------------------------------" << endl;
    system("pause");
}

// para 1 jugador
void pantallaEntreRondas1p(string nombreJugador, int puntosJugador, int rondaActual) {
    system("cls");
    cout<<"--------------------------------------------------" << endl;
    cout<<"RONDA "<<rondaActual<<endl;
    cout<<"JUGADOR: "<<nombreJugador<<endl;
    cout<<"PUNTAJE: "<<puntosJugador<<" PUNTOS"<<endl;
    cout<<"PRESIONAR UNA TECLA PARA CONTINUAR..."<<endl;
    cout<<"--------------------------------------------------"<<endl;
    system("pause");
}
