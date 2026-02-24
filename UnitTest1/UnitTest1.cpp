#include "pch.h"
#include "CppUnitTest.h"
#include "../Labubu_1.3.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
    TEST_CLASS(UnitTest1)
    {
    public:
        TEST_METHOD(TestLength)
        {
            Vector3D v;
            v.Init(3, 4, 0);
            Assert::AreEqual(5.0, v.Length());
        }
        TEST_METHOD(TestScalarMultiplication)
        {
            Vector3D v;
            v.Init(1, 2, 3);
            v.MultiplyByScalar(2);


            Vector3D expected;
            expected.Init(2, 4, 6);

            Assert::IsTrue(v.IsEqual(expected));
        }
        TEST_METHOD(TestEquality)
        {
            Vector3D v1, v2;
            v1.Init(1, 1, 1);
            v2.Init(1, 1, 1);

            Assert::IsTrue(v1.IsEqual(v2)); 

            v2.MultiplyByScalar(0);
            Assert::IsFalse(v1.IsEqual(v2));
        }
    };
}