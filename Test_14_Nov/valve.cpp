#include"valve.h"

//constructor definiation

Valve::Valve(int id_, string n, string m, double d, string t) {
	id = id_;
	name = n;
	material = m;
	diameter = d;
	valve_type = t;
}

Valve:: ~Valve() {}


void Valve::display() const
{
	cout << " id  " << id << endl;
	cout << " Name " << name << endl;
	cout << " Material " << material << endl;
	cout << " Diameter " << diameter << endl;
	cout << " valve type " << valve_type << endl;
}

void Valve::getID() const
{
	cout << " id  " << id << endl;

}