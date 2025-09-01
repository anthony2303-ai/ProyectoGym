#include <iostream>
#include <string>
#include <sstream>
#include "Instructor.h"

using namespace std;


int main() {
	Instructor* ins = new Instructor(40271, "Anthony", 70707, "CACA@gmail.com","3/02/23", "Zumba");
	cout << ins->toString();
	string agre;
	cin >> agre;
	ins->setEspecialidad(agre);
	cout << ins->toString();

	return 0;
}
