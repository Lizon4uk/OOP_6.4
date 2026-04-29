#include "pch.h"
#include "CppUnitTest.h"
#include "../OOP_Lab_6.4/OOP_Lab_6.4.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTestLab64
{
	TEST_CLASS(UnitTestLab64)
	{
	public:

		TEST_METHOD(TestIntArray)
		{
			int arr[] = { 5, 2, 8, 1, 9 };
			int result = findMin(arr, 5);

			Assert::AreEqual(1, result);
		}

		TEST_METHOD(TestDoubleArray)
		{
			double arr[] = { 3.5, 2.1, 4.8, 1.2 };
			double result = findMin(arr, 4);

			Assert::AreEqual(1.2, result, 0.0001);
		}

		TEST_METHOD(TestEmptyArray)
		{
			int* arr = nullptr;

			Assert::ExpectException<std::exception>([&]()
				{
					findMin(arr, 0);
				});
		}
	};
}