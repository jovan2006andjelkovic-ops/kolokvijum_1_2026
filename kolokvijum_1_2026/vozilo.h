#define _CRT_SECURE_NO_WARNINGS_
#pragma once
#include <cstring>
#include <iostream>
using namespace std;
class Vozilo {
	char* registracija;
	double duzina;
	double masa;
public:
	Vozilo(const char* reg, double duzina, double masa);
	double koef() const;
	friend ostream& operator<<(ostream& izlaz,const Vozilo&);
	virtual void prikaz(ostream& out) const {};
	//geteri za duzinu i masu
	double getDuzina() const;
	double getMasa() const;
	//geter prikolica
	virtual int getPrikolice() const { return 0; };

	//virtuelna za tip
	virtual char GetTip() { return '0'; }
};