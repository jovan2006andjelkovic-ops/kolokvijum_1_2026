#include "automobil.h"
//konstruktor
Automobil::Automobil(const char* reg, double duzina, double masa, int brojsedista, char oznaka) :Vozilo(reg, duzina, masa),brojsedista(brojsedista),oznaka(oznaka)
{}
void Automobil::prikaz(ostream& out) const
{
	out << brojsedista << endl;
	out << oznaka << endl;
}
;


