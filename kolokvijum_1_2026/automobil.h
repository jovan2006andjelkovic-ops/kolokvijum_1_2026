#pragma once
#include "vozilo.h"
using namespace std;

class Automobil :public Vozilo {
	int brojsedista;
	char oznaka;
public:
	Automobil(const char* reg, double duzina, double masa, int brojsedista, char oznaka);
	void prikaz(ostream& out) const;
	virtual char GetTip() { return oznaka; }
	// prazna get prikolice;
	int getPrikolice() const override { return 0; };

};