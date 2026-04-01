#include "pch.h"
#include "../Projekt/Osoba.h"
#include "../Projekt/Osoba.cpp"
#include "CppUnitTest.h"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace TestyOsoba
{
	TEST_CLASS(TestyOsoba)
	{
	public:
		
		TEST_METHOD(TestPrzedstawSie)
		{
			Osoba o1("Jan", "Kowalski");
			Assert::AreEqual(string("Nazywam sie Jan Kowalski"), o1.PrzedstawSie());
		}
		TEST_METHOD(TestDlugoscImienia)
		{
			Osoba o1("Ania", "Kowalska");
			Assert::AreEqual(4, o1.DlugoscImienia());
		}
	};
}
