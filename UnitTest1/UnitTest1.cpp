#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab_09_02_02/Lab_09_02_02.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:
		
        TEST_METHOD(TestMethod1)
        {
            // Тестування додавання
            double addResult = ADD(5, 3);
            Assert::AreEqual(8.0, addResult, 0.001, L"ADD(5, 3) має бути 8");

            // Тестування віднімання
            double subResult = SUB(10, 4);
            Assert::AreEqual(6.0, subResult, 0.001, L"SUB(10, 4) має бути 6");

            // Тестування множення
            double mulResult = MUL(2, 7);
            Assert::AreEqual(14.0, mulResult, 0.001, L"MUL(2, 7) має бути 14");

            // Тестування ділення
            double divResult = DIV(20, 5);
            Assert::AreEqual(4.0, divResult, 0.001, L"DIV(20, 5) має бути 4");

            // Тестування ділення на нуль (якщо макрос повертає 0)
            double divByZero = DIV(10, 0);
            Assert::AreEqual(0.0, divByZero, 0.001, L"DIV(10, 0) має бути 0");
        }

	};
}
