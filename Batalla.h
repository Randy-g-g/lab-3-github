#pragma once
#include <iostream>
#include <string>
#include "Pokemon.h"
using namespace std;

class Batalla {
private:
	//Clase de una clase
	Pokemon poke1;
	Pokemon poke2;

public:
	//Constructor
	Batalla(Pokemon _poke1, Pokemon _poke2){
		poke1 = _poke1;
		poke2 = _poke2;
}
	void iniciarBatalla();
};

