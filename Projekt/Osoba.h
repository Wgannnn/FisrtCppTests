#pragma once
#include <string>
using namespace std;
class Osoba
{
private:
	string imie;
	string nazwisko;
public:
	Osoba(string imie, string nazwisko);
	string PrzedstawSie();
	int DlugoscImienia();
};