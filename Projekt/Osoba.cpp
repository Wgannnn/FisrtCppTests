#include "Osoba.h"
#include <iostream>
using namespace std;

Osoba::Osoba(string imie, string nazwisko)
{
	this->imie = imie;
	this->nazwisko = nazwisko;
}

string Osoba::PrzedstawSie()
{
	return "Nazywam sie " + imie + " " + nazwisko;
}
int Osoba::DlugoscImienia()
{
	return imie.length();
}