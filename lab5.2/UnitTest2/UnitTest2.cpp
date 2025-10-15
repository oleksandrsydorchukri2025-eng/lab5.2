#include "pch.h"
#include "CppUnitTest.h"
#include "../lab5.2.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest2
{
	TEST_CLASS(UnitTest2)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
         double x = 1.00;
			double eps = 1e-10;
			int n = 1; 
			double s = 0;
			double a = 1.0;
			S(x, eps, n, s);
			Assert::AreEqual(exp(x * x), s, 1e-9);

		}
	};
}
