#include <iostream>
#include <ctime>
#include <cstdlib>
#include "funciones.h"
#include "player.h"
#include <cstring>
using namespace std;

void game(player jugador[2]){
        srand(time(0));
        cout<<"ingresa tu nombre por favor"<<endl;
        cin.getline(jugador[1].nombre,50);

        cout<<"Seleccionas 0 para papel 1 piedra 2 tijera"<<endl;
        cin>>jugador[1].movimiento;
        //movimiento de la pc
        strcpy(jugador[0].nombre, "PC");
        jugador[0].movimiento=rand()%3;

        cout<<"Elegiste :"<<jugador[1].movimiento<<",la PC eligio: "<< jugador[0].movimiento<<endl;
        system("pause");

    if(jugador[1].movimiento<3&&jugador[1].movimiento>=0){
        if(jugador[1].movimiento==jugador[0].movimiento){
            cout<<"Es empate, nadie gana"<<endl;
        }else if(jugador[1].movimiento==0&&jugador[0].movimiento==1){
            cout<<"Ganaste!!!"<<endl;
        }else if(jugador[1].movimiento==1&&jugador[0].movimiento==2){
            cout<<"Ganaste!!!"<<endl;
        }else if(jugador[1].movimiento==2&&jugador[0].movimiento==0){
            cout<<"Ganaste!!!"<<endl;
        }else{
            cout<<"PERDISTE!!!"<<endl;
        }
    }else{
        cout<<"ingresaste mal la opcion, no puedes jugar!"<<endl;
    }
}
