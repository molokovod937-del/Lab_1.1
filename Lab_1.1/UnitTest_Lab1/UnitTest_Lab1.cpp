#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab_1.1/FloatRange.h" 
#include "../Lab_1.1/FloatRange.cpp" 

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTestLab1
{
	TEST_CLASS(UnitTestLab1)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
			FloatRange r;
			Assert::IsTrue(r.Init(2.0, 7.0));
		}

		TEST_METHOD(TestInitIncorrect)
		{
			FloatRange r;
			Assert::IsFalse(r.Init(10.0, 5.0));
		}

		TEST_METHOD(TestRangeCheckInside)
		{
			FloatRange r;
			r.Init(3.0, 7.0);
			Assert::IsTrue(r.RangeCheck(5.0));
		}

		TEST_METHOD(TestRangeCheckOutside)
		{
			FloatRange r;
			r.Init(3.0, 5.0);
			Assert::IsFalse(r.RangeCheck(2.0));
		}
	};
}
