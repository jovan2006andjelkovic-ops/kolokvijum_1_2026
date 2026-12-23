#pragma once
#include "vozilo.h"
#include <iostream>
class Parking {
	Vozilo** niz;
	int maxvozila;
	int brvozila;
public:
	Parking(int n);
	~Parking();
	void Add(Vozilo* v);
	int BrojVozila() const;

	void UkupnaDuzinaIMasa(float* duzina, float* masa);
	void Pregrupisi();
	Vozilo& NajveciKoeficijent() const;
	int SnimiUfajl(const char* naziv);

	


	friend ostream& operator<<(ostream& izlaz, Parking& p);
};