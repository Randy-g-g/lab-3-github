#include "Batalla.h"
#include "Pokemon.h"
#include <iostream>
#include <string>

using namespace std;

  //metodos
	void Batalla :: iniciarBatalla() {
		int turno = 1;
		while (poke1.GetVida() > 0 && poke2.GetVida() > 0) {
			cout << "QUE EMPIECE LA BATALLA" << endl;
			cout << "___Turno: " << turno << "___" << endl;
			//Pokemon 1 Ataca
			cout << poke1.GetNombrePokemon() << "Ha usado: " << poke1.GetNombreAtaque() << endl;
			cout << "y ha hecho: " << poke1.GetDannio() << "pts de danno" << endl;
			//Resta la vida del pokemon 2
			poke2.SetVida(poke2.GetVida() - poke1.GetDannio());
			cout << poke2.GetNombrePokemon() << " Queda con: " << poke2.GetVida() << endl;
			//Condicion si el pokemon tiene menos del 0 gana la battalla
			if (poke2.GetVida() <= 0) {
				cout << poke1.GetNombrePokemon() << " Gana la Batalla " << endl;
				return;
			}
			cout << poke2.GetNombrePokemon() << " Ha usado: " << poke2.GetNombreAtaque() << endl;
			cout << "y ha hecho: " << poke2.GetDannio() << "pts de danno" << endl;
			poke1.SetVida(poke1.GetVida() - poke2.GetDannio());
			cout << poke1.GetNombrePokemon() << " Queda con: " << poke1.GetVida() << endl;
			if (poke1.GetVida() <= 0) {
				cout << poke2.GetNombrePokemon() << " Gana la Batalla " << endl;
				return;
			}
			turno++;
		}
	}
