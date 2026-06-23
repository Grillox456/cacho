#ifndef CRICKET_nub
#define CRICKET_nub
#include "Jugador.h"
#include <iostream>
#include <vector>

class Cricketnubi: public Jugador {
private:
std::string nombreEstudiante;
public:
    Cricketnubi()
    {
        nombreEstudiante = "Elvis Cova";
        nombre = "Cricket (bodrio)";
    }

    std::string getNombreEstudiante() {return nombreEstudiante;}

    int jugar(const std::map<std::string, Marcador>& /*marcadores*/,
              const std::vector<Actuacion>& actuacionesPosibles,
              const std::vector<int>& /*dados*/,
              const Anotacion& /*resultadoPrevio*/) override {
        // grande de mano GANAR
        for (size_t i = 0; i < actuacionesPosibles.size(); ++i) {
            if (actuacionesPosibles[i].accion == "dormida") {return i;}}

        // 2. Si hay una opción para anotar una jugada de alto valor (>= 30 pts) de manera directa
        for (size_t i = 0; i < actuacionesPosibles.size(); ++i) {
            if (actuacionesPosibles[i].accion == "anotar" && 
                actuacionesPosibles[i].anotacion.puntos >= 30) {
                return i;
            }
        }

        // 3. De lo contrario, por defecto volver a lanzar dados (generalmente la primera opción de lanzamiento)
        for (size_t i = 0; i < actuacionesPosibles.size(); ++i) {
            if (actuacionesPosibles[i].accion == "lanzar") {
                return i;
            }
        }

        // 4. Retorno de emergencia (último elemento disponible)
        return actuacionesPosibles.size() - 1;
    }
};

#endif