#include "pch.h"
#include "CppUnitTest.h"
#include "../7.1іт.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace test71it
{
	TEST_CLASS(test71it)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
			int arr[2][2] = { {1,2},{2,2} };
			int* a[2];
			
			for (int i = 0; i < 2; ++i)
				a[i] = arr[i];
			
			for (int n = 0; n < 2; n++)
				for (int k = 0; k < 2; k++)
					a[n][k] = 0;

			int b = 0;
			int t = sum(a, 2, 2, b);	
			Assert::AreEqual(0, t);
		}
	};
}
