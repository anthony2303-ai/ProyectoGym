#pragma once
#include "Vista.h"
#include "Gimnasio.h"
#include <iostream>
#include <sstream>
#include <string>
using namespace std;

class Controlador{
private:
	Vista vista;
	Gimnasio gym;
public:
	void menuSupremo();
};

