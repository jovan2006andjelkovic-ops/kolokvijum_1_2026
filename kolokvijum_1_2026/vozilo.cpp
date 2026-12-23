#define _CRT_SECURE_NO_WARNINGS
#include "vozilo.h"
#include <math.h>
#include <iostream>
#include <cstring>

Vozilo::Vozilo(const char* reg, double duzina, double masa) : duzina(duzina), masa(masa)
{
	if (reg != nullptr)
	{
		registracija = new char[strlen(reg) + 1];
		strcpy(registracija, reg);
	}
}

double Vozilo::koef() const
{
	return round((masa/duzina)*100)/100.0;
}

double Vozilo::getDuzina() const
{
	return duzina;
}

double Vozilo::getMasa() const
{
	return masa;
}

ostream& operator<<(ostream& izlaz,const Vozilo& v1)
{
	izlaz << v1.registracija << endl;
	izlaz << v1.duzina << endl;
	izlaz << v1.masa << endl;
	v1.prikaz(izlaz);
	return izlaz;
}	
