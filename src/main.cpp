#include "Cricket.h"
#include "cricketnoob.h"
#include "JugadorAleatorio.h"
#include "Tournament.h"
#include <iostream>
#include <memory>

int main() {
  Tournament t;

  t.addPlayer(
      []() { return std::make_shared<Cricket>(); });
  t.addPlayer(
      []() { return std::make_shared<Cricketnubi>(); });
  t.addPlayer(
      []() { return std::make_shared<JugadorAleatorio>("Bot_Random_3"); });

  std::cout << "Starting simulation with 3 Random Players (1000 matches)..."
            << std::endl;

  t.run(1000);
  t.displayResults();

  return 0;
}
