#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab_6.4rek/Lab_6.4rek.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest64rek
{
	TEST_CLASS(UnitTest64rek)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
			int const n = 10;
			int arr[n] = { 1,4,6,0,5,5,5,0,6,3 };
			int product = ProductBetweenZeros(arr, n);

			Assert::AreEqual(product, 125);
		}
	};
}
