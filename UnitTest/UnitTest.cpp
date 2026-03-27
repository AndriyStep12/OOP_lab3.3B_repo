#include "pch.h"
#include "CppUnitTest.h"
#include <string>

#include "../CharLineBase.h"
#include "../CharLineDerived.h"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;
using namespace std;

namespace UnitTest
{
    TEST_CLASS(CharLineDerivedTests)
    {
    public:

        TEST_METHOD(TestInitializationAndToString)
        {
            CharLineDerived str("Test");
            string res = str.toString();
            Assert::AreEqual("Test", res.c_str());
        }

        TEST_METHOD(TestConcatenation)
        {
            CharLineDerived str1("Hello");
            CharLineDerived str2(" World");

            CharLineDerived result = str1 + str2;

            string resStr = result.toString();
            Assert::AreEqual("Hello World", resStr.c_str());
        }

        TEST_METHOD(TestEqualityOperator)
        {
            CharLineDerived str1("Polytechnic");
            CharLineDerived str2("Polytechnic");
            CharLineDerived str3("University");

            Assert::IsTrue(str1 == str2);
            Assert::IsFalse(str1 == str3);
        }

        TEST_METHOD(TestIndexOperator)
        {
            CharLineDerived str("Code");

            Assert::AreEqual('C', str[0]);
            Assert::AreEqual('o', str[1]);
            Assert::AreEqual('d', str[2]);
            Assert::AreEqual('e', str[3]);
        }

        TEST_METHOD(TestContainsMethods)
        {
            CharLineDerived str("Object Oriented Programming");

            Assert::IsTrue(str.containsChar('c'));
            Assert::IsFalse(str.containsChar('z'));

            Assert::IsTrue(str.containsSubstring("Oriented"));
            Assert::IsFalse(str.containsSubstring("C++"));
        }

        TEST_METHOD(TestIncrementDecrement)
        {
            CharLineDerived str("aBcDeF");

            ++str;
            string upperStr = str.toString();
            Assert::AreEqual("ABCDEF", upperStr.c_str());

            --str;
            string lowerStr = str.toString();
            Assert::AreEqual("abcdef", lowerStr.c_str());
        }

        TEST_METHOD(TestMakeCharLineFunction)
        {
            CharLineDerived obj = makeCharLine("Success");
            string res = obj.toString();
            Assert::AreEqual("Success", res.c_str());
        }
    };
}