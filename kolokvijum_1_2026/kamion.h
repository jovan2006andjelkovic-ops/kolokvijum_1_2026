#pragma once
#include "vozilo.h"


class Kamion : public Vozilo {
	int maxvucna;
	int brojprikolica;
public:
	Kamion(const char* reg, double duzina, double masa,int maxvucna,int brojprikolica);
	virtual char GetTip() { return 'o'; }
	void prikaz(ostream& out) const override;
	int getPrikolice() const override { return brojprikolica; };
};