#include "Parking.h"
#include <iostream>
#include <fstream>




Parking::Parking(int n)
{
	maxvozila = n;
	brvozila = 0;
	niz = new Vozilo * [maxvozila];
	for (int i = 0;i < n;i++)
	{
		niz[i] = nullptr;
	}
}
Parking::~Parking() {
	for (int i = 0;i < maxvozila;i++)
	{
		delete niz[i];
	}
	delete[] niz;
}

void Parking::Add(Vozilo* v)
{
	if (brvozila < maxvozila)
	{
		niz[brvozila] = v;
		brvozila++;
	}
}

int Parking::BrojVozila() const
{
	return maxvozila;
}

void Parking::UkupnaDuzinaIMasa(float* duzina, float* masa)
{
	float tempduzina=0;
	float tempmasa=0;
	for (int i = 0;i < brvozila;i++)
	{
		tempduzina += niz[i]->getDuzina();
		tempmasa += niz[i]->getMasa();
	}
	*duzina = tempduzina;
	*masa = tempmasa;
}

void Parking::Pregrupisi()
{
	Vozilo** tempniz = new Vozilo*[brvozila];
	int brkamiona = 0;
	int trbr = 0;
	for (int i = 0;i < brvozila;i++)
	{
		if (niz[i]->GetTip() == 'o')
		{
			tempniz[trbr] = niz[i];
			brkamiona++;
			trbr++;
		}
	}
	for (int i = 0;i < brkamiona-1;i++)
	{
		
		for(int j=i+1;j<brkamiona;j++)
		if (tempniz[i]->getPrikolice() <tempniz[j]->getPrikolice())
		{
			Vozilo* pom = tempniz[i];
			tempniz[i] = tempniz[j];
			tempniz[j] = pom;

		}
	}
	for (int i = 0;i < brvozila;i++)
	{
		if (niz[i]->GetTip() == 'S')
		{
			tempniz[trbr++] = niz[i];
		}
	}
	for (int i = 0;i < brvozila;i++)
	{
		if (niz[i]->GetTip() == 'H')
		{
			tempniz[trbr++] = niz[i];
		}
	}
	for (int i = 0;i < brvozila;i++)
	{
		if (niz[i]->GetTip() == 'E')
		{
			tempniz[trbr++] = niz[i];
		}
	}

	for (int i = 0;i < brvozila;i++)
	{
		niz[i] = tempniz[i];
		
	}
	delete[] tempniz;
}

Vozilo& Parking::NajveciKoeficijent() const
{
	double tempnajveci= - 1;
	int index = -1;
	for (int i = 0;i < brvozila;i++)
	{
		if (niz[i]->GetTip()=='H'&& niz[i]->koef() > tempnajveci)
		{
			tempnajveci = niz[i]->koef();
			index = i;
		}
	}
	return *niz[index];
	
}

int Parking::SnimiUfajl(const char* naziv)
{
	ofstream upis(naziv);
	if (!upis.is_open())
	{
		cout << "Neuspesno otvoren fajl ";
		return 0;
	}
	for (int i = 0;i < brvozila;i++)
	{
		upis << *niz[i];
	}

}


ostream& operator<<(ostream& izlaz, Parking& p)
{
	cout << "Na parking su nalaze sledeca vozila:" << endl;
	for (int i = 0;i < p.brvozila;i++)
	{
		izlaz << *p.niz[i];
	}
	return izlaz;
}

