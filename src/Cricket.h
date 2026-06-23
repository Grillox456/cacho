#ifndef CRICKET_H
#define CRICKET_H
#include "Jugador.h"
#include <iostream>
#include <vector>

class Cricket: public Jugador {
private:
std::string nombreEstudiante;
public:
    Cricket()
    {
        nombreEstudiante = "Elvis Cova";
        nombre = "Cricket";
    }

    std::string getNombreEstudiante() {return nombreEstudiante;}

    int jugar(const std::map<std::string, Marcador>& marcadores,
              const std::vector<Actuacion>& actuacionesPosibles,
              const std::vector<int>& dados,
              const Anotacion& resultadoPrevio) override {
                
        // grande de mano GANAR y cualquier jugada de mano asi toda pro
        for (size_t i = 0; i < actuacionesPosibles.size(); ++i) {
            if (actuacionesPosibles[i].accion == "dormida") {return i;}}

        
        for (size_t i = 0; i < actuacionesPosibles.size(); ++i) {
            if (actuacionesPosibles[i].accion == "anotar" && 
                (actuacionesPosibles[i].anotacion.juego == "full" 
                || actuacionesPosibles[i].anotacion.juego == "escalera" 
                || actuacionesPosibles[i].anotacion.juego == "poker")) {
                return i;
            }
        }

        int conteo[7] = {0, 0, 0, 0, 0, 0, 0};
        for (size_t i = 0; i < dados.size(); ++i) 
        {
            conteo[dados[i]]++;
        }

        int max = 0;
        int dadowin = 0;
        for (int i = 1; i < 7; ++i) 
        {
            if (conteo[i] > max) 
            {
                max = conteo[i];
                dadowin = i;
            }
        }

        std::vector<int> Relanzar;
        for (size_t i = 0; i < dados.size(); ++i) {
            if (dados[i] != dadowin) {
                Relanzar.push_back(i);
            }
        }

        for (size_t i = 0; i < actuacionesPosibles.size(); ++i) {
            if (actuacionesPosibles[i].accion == "lanzar" && 
                actuacionesPosibles[i].indiceDados == Relanzar) {
                return i;
            }
        }

        //SENAS
        for (size_t i = 0; i < actuacionesPosibles.size(); ++i) {
            if (actuacionesPosibles[i].accion == "anotar" 
                && actuacionesPosibles[i].anotacion.juego == "senas" 
                && actuacionesPosibles[i].anotacion.puntos >= 24) {
                return i;
            }
        }

        //QUINAS
        for (size_t i = 0; i < actuacionesPosibles.size(); ++i) {
            if (actuacionesPosibles[i].accion == "anotar" 
                && actuacionesPosibles[i].anotacion.juego == "quinas" 
                && actuacionesPosibles[i].anotacion.puntos >= 15) {
                return i;
            }
        }

        //CUADRAS
        for (size_t i = 0; i < actuacionesPosibles.size(); ++i) {
            if (actuacionesPosibles[i].accion == "anotar" 
                && actuacionesPosibles[i].anotacion.juego == "cuadras" 
                && actuacionesPosibles[i].anotacion.puntos >= 12) {
                return i;
            }
        }

        //TRENES
        for (size_t i = 0; i < actuacionesPosibles.size(); ++i) {
            if (actuacionesPosibles[i].accion == "anotar" 
                && actuacionesPosibles[i].anotacion.juego == "trenes" 
                && actuacionesPosibles[i].anotacion.puntos >= 9) {
                return i;
            }
        }

        //TONTOS
        for (size_t i = 0; i < actuacionesPosibles.size(); ++i) {
            if (actuacionesPosibles[i].accion == "anotar" 
                && actuacionesPosibles[i].anotacion.juego == "tontos" 
                && actuacionesPosibles[i].anotacion.puntos >= 6) {
                return i;
            }
        }

        //BALAS
        for (size_t i = 0; i < actuacionesPosibles.size(); ++i) {
            if (actuacionesPosibles[i].accion == "anotar" 
                && actuacionesPosibles[i].anotacion.juego == "balas" 
                && actuacionesPosibles[i].anotacion.puntos >= 3) {
                return i;
            }
        }

        return actuacionesPosibles.size() - 1;
    }
};

#endif