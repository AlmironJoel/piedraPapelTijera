#include <iostream>
#include "player.h"
#include "game.h"
#include "rlutil.h"
#pragma once

using namespace std;
//sombreado de selecccion
void shadow(const char* text,int posx,int posy,bool selected);

//logica de ganador perdedor
void battleGame(int j1, int j2,char* resultados[2],player jugador[3]);
//lista
char * listado(player jugador[3]);
//resultador de jugadores
void mostrarResultados(char* resultados[3],player jugador[3],bool dosJugadores);
//menu de seleccion
void elegirMovimiento(player jugador[3],int i);
