#pragma once
#include "Cadpart.h"
#include <iostream>
using namespace std;

class Valve : public Cad_part {
private:
	string valve_type;
public:
	Valve(int id, string n, string m, double d, string t);

	~Valve();
	void display() const override;
	virtual void getID() const override;
};


