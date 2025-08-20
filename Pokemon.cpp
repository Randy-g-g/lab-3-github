#include "Pokemon.h"
#include <iostream>
#include <string>
using namespace std;


//Getters
string Pokemon :: GetNombrePokemon() {
	return nombrePokemon;
}
string Pokemon :: GetNombreAtaque() {
	return nombreAtaque;
}
int Pokemon :: GetDannio() {
	return dannio;
}
int Pokemon :: GetVida() {
	return vida;
}
//Setters
void Pokemon :: SetNombrePokemon(string _nombrePokemon) {
	nombrePokemon = _nombrePokemon;
}
void Pokemon :: SetNombreAtaque(string _nombreAtaque) {
	nombreAtaque = _nombreAtaque;
}
void Pokemon :: SetDannio(int _dannio) {
	dannio = _dannio;
}
void Pokemon :: SetVida(int _vida) {
	vida = _vida;
}
//Metodos
void Pokemon :: showStats() {
	cout << "Nombre: " << nombrePokemon << endl; 
	cout << "Ataque: " << nombreAtaque << endl;
	cout << "Vida: " << vida << endl;
}