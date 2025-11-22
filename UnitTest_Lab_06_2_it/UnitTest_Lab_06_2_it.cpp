#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab_06_2_it/Lab_06_2_it.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTestLab062it
{
	TEST_CLASS(UnitTestLab062it)
	{
	public:

		TEST_METHOD(TestInverseIterative)
		{
			const int n = 5;
			int a[n] = { 1, 2, 3, 4, 5 };
			int expected[n] = { 5, 4, 3, 2, 1 };

			Inverse(a, n);

			for (int i = 0; i < n; i++)
			{
				Assert::AreEqual(expected[i], a[i]);
			}
		}
	};
}