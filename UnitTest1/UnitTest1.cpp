#include "pch.h"
#include "CppUnitTest.h"
#include "../lab3.6/B1.h"
#include "../lab3.6/B2.h"
#include "../lab3.6/D1.h"
#include "../lab3.6/D2.h"
#include "../lab3.6/D3.h"
#include "../lab3.6/B1.cpp"
#include "../lab3.6/B2.cpp"
#include "../lab3.6/D1.cpp"
#include "../lab3.6/D2.cpp"
#include "../lab3.6/D3.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace HierarchyUnitTests
{
	TEST_CLASS(HierarchyUnitTests)
	{
	public:

		TEST_METHOD(TestSizeOfBaseClasses)
		{
			// Класи B1 та B2 містять по одному полю типу int (4 байти
			Assert::AreEqual(static_cast<size_t>(4), sizeof(B1), L"Розмір B1 має бути 4 байти (1 int)");
			Assert::AreEqual(static_cast<size_t>(4), sizeof(B2), L"Розмір B2 має бути 4 байти (1 int)");

			// Перевірка успішної ініціалізації
			B1 b1(10);
			B2 b2(20);
			Assert::IsNotNull(&b1, L"Об'єкт B1 не був створений");
			Assert::IsNotNull(&b2, L"Об'єкт B2 не був створений");
		}

		TEST_METHOD(TestSizeOfFirstLevelDerivedClasses)
		{
			// Клас D1 успадковує B1 (4 байти) і має своє поле int (4 байти) = 8 байт
			Assert::AreEqual(static_cast<size_t>(8), sizeof(D1), L"Розмір D1 має бути 8 байт (2 int)");

			// Клас D2 успадковує B2 (4 байти) і має своє поле int (4 байти) = 8 байт
			Assert::AreEqual(static_cast<size_t>(8), sizeof(D2), L"Розмір D2 має бути 8 байт (2 int)");

			// Перевірка ініціалізації
			D1 d1(100, 10);
			D2 d2(200, 20);
			Assert::IsNotNull(&d1, L"Об'єкт D1 не був створений");
			Assert::IsNotNull(&d2, L"Об'єкт D2 не був створений");
		}

		TEST_METHOD(TestSizeOfSecondLevelDerivedClass)
		{
			// Клас D3 успадковує D1 (8 байт) та D2 (8 байт) і має своє поле int (4 байти) = 20 байт
			Assert::AreEqual(static_cast<size_t>(20), sizeof(D3), L"Розмір D3 має бути 20 байт (5 int полів)");

			// Перевірка ініціалізації з множинним успадкуванням
			D3 d3(300, 100, 10, 200, 20);
			Assert::IsNotNull(&d3, L"Об'єкт D3 не був створений");
		}
	};
}