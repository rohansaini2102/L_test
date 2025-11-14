#include"Pipe.h"

//constructor definiation

Pipe::Pipe(int id_, string n, string m, double d, double h) {
	id = id_;
	name = n;
	material = m;
	diameter = d;
	height = h;
}


// Destructor
Pipe:: ~Pipe() {

}

// Display Function
void Pipe::display() const
{
	cout << " id  " << id << endl;
	cout << " Name " << name << endl;
	cout << " Material " << material << endl;
	cout << " Diameter " << diameter << endl;
	cout << " height " << height << endl;
}

void Pipe::getID() const
{
	cout << " id  " << id << endl;

}
