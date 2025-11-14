#include"flanges.h"

//constructor definiation

Flange::Flange(int id_, string n, string m, double d, int t) {
	id = id_;
	name = n;
	material = m;
	diameter = d;
	Bolts = t;
}

Flange:: ~Flange() {}

void Flange::display() const
{
	cout << " id  " << id << endl;
	cout << " Name " << name << endl;
	cout << " Material " << material << endl;
	cout << " Diameter " << diameter << endl;
	cout << " No of Bolts" << Bolts << endl;
}

void Flange::getID() const
{
	cout << " id  " << id << endl;

}
