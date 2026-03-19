#include "pch.h"
#include "CppUnitTest.h"
#include "../2.4.2/Rational.h" 
#include "../2.4.2/Rational.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
    TEST_CLASS(UnitTest1)
    {
    public:

        TEST_METHOD(TestSetNumeratorLogic)
        {
            Rational r(5);
            string testValue = "123";

            r.setNumerator(testValue);

            string result = (string)r;

            bool containsNumerator = (result.find("123") != string::npos);
            Assert::IsTrue(containsNumerator);
        }

        TEST_METHOD(TestZeroInitialization)
        {
            Rational r(10);
            string result = (string)r;

            Assert::AreEqual(string("0 / 1"), result);
        }
    };
}