#include "pch.h"
#include "CppUnitTest.h"
#include "../oop_2.1/Line.h"


using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace LineUnitTests
{
	TEST_CLASS(LineTests)
	{
	public:

		TEST_METHOD(TestFunctionCalculation)
		{
			// Перевірка обчислення y = Ax + B
			// A=2, B=5, x=3 => 2*3 + 5 = 11
			Line l(2.0, 5.0);
			Assert::AreEqual(11.0, l.function(3.0));
		}

		TEST_METHOD(TestPrefixIncrement)
		{
			// Префіксний ++ має змінювати поле first (A)
			Line l(2.0, 5.0);
			++l;
			Assert::AreEqual(3.0, l.GetFirst());
			Assert::AreEqual(5.0, l.GetSecond());
		}

		TEST_METHOD(TestPostfixIncrement)
		{
			// Постфіксний ++ має змінювати поле second (B)
			Line l(2.0, 5.0);
			l++;
			Assert::AreEqual(2.0, l.GetFirst());
			Assert::AreEqual(6.0, l.GetSecond());
		}

		TEST_METHOD(TestZeroAConstraint)
		{
			// Перевірка захисту від A = 0
			Line l(0.0, 5.0);
			// В нашій реалізації A стає 1, якщо передано 0
			Assert::AreNotEqual(0.0, l.GetFirst());
			Assert::AreEqual(1.0, l.GetFirst());
		}

		TEST_METHOD(TestCopyConstructor)
		{
			Line l1(4.0, 8.0);
			Line l2 = l1;
			Assert::AreEqual(l1.GetFirst(), l2.GetFirst());
			Assert::AreEqual(l1.GetSecond(), l2.GetSecond());
		}
	};
}