#pragma once
#include <iostream>
#include <string>
using namespace std;

class Pokemon
{
private:
	//Atributos
	string nombrePokemon;
	string nombreAtaque;
	int dannio;
	int vida;
public:
	//Constructores
	//Sin parametros
	Pokemon() {
		nombrePokemon = "";
		nombreAtaque = "";
		dannio = 0;
		vida = 0;
	}
	//Con parametros
	Pokemon(string _nombrePokemon, string _nombreAtaque, int _dannio, int _vida) {
		nombrePokemon = _nombrePokemon;
		nombreAtaque = _nombreAtaque;
		dannio = _dannio;
		vida = _vida;
	}

	string GetNombrePokemon();
	string GetNombreAtaque();
	int GetDannio();
	int GetVida();
	void SetNombrePokemon(string _nombrePokemon);
	void SetNombreAtaque(string _nombreAtaque);
	void SetDannio(int _dannio);
	void SetVida(int _vida);
	void showStats();
};