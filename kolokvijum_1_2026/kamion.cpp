#include "kamion.h"

Kamion::Kamion(const char* reg, double duzina, double masa, int maxvucna, int brojprikolica):Vozilo(reg,duzina,masa),maxvucna(maxvucna),brojprikolica(brojprikolica)
{
}

void Kamion::prikaz(ostream& out) const
{
	out << maxvucna << endl;
	out << brojprikolica << endl;
}
