#include <iostream>
#include <string>
#include "Pokemon.h"
#include "Batalla.h"
using namespace std;

int main() {
	Pokemon p1("Giratina","Shadow Force", 100, 300);
	p1.showStats();
	Pokemon p2("Arceus", "Judment", 100, 350);
	p2.showStats();
	Batalla batalla (p1, p2);
	cout << "Iniciando batalla entre: " << p1.GetNombrePokemon() << " y " << p2.GetNombrePokemon() << "..." << endl;
	batalla.iniciarBatalla();
	return 0;

}
