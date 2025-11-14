#include"Elbows.h"

//constructor definiation

Elbows::Elbows(int id_, string n, string m, double d, string t) {
	id = id_;
	name = n;
	material = m;
	diameter = d;
	Elbows_type = t;
}

Elbows:: ~Elbows() {}


void Elbows::display() const
{
	cout << " id  " << id << endl;
	cout << " Name " << name << endl;
	cout << " Material " << material << endl;
	cout << " Diameter " << diameter << endl;
	cout << " Elbows type " << Elbows_type << endl;
}
void Elbows::getID() const
{
	cout << " id  " << id << endl;

}
