#pragma once
#include "Cadpart.h"
#include <iostream>
using namespace std;

class Flange : public Cad_part {
private:
	int Bolts;
public:
	Flange(int id, string n, string m, double d, int t);
	~Flange();
	void display() const override;
	virtual void getID() const override;
};
