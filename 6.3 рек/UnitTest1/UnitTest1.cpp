#include "pch.h"
#include "CppUnitTest.h"
#include "../6.3рек/1.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;


using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
    TEST_CLASS(UnitTest1)
    {
    public:

        TEST_METHOD(TestSumInt)
        {
            int a[5] = { 1, -2, 3, -4, 5 };
            int expected = -6; 
            int result = Sum(a, 5);
            Assert::AreEqual(expected, result);
        }

        TEST_METHOD(TestSumDouble)
        {
            double b[4] = { 1.1, -2.2, -3.3, 4.4 };
            double expected = -5.5; 
            double result = Sum(b, 4);
            Assert::AreEqual(expected, result, 0.0001); 
        }
    };
}
