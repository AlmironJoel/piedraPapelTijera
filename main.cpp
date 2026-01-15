#include <iostream>
#include <cstdlib>
#include <ctime>
#include "rlutil"
#include "funciones.h"
#include "player.h"

using namespace std;
int main(){
    srand(time(0));
    player jugador [2];

    game(jugador);

    cout<<"FINDEL JUEGO";


    return 0;
}
