#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab_06.3.it/Lab_06.3.it.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
    TEST_CLASS(UnitTest1)
    {
    public:

        TEST_METHOD(TestInverseOddSize)
        {
            const int n = 5;
            int a[] = { 1, 2, 3, 4, 5 };
            int expected[] = { 5, 4, 3, 2, 1 }; // Очікуваний результат

            Inverse(a, n);

            for (int i = 0; i < n; i++)
            {
                Assert::AreEqual(expected[i], a[i]);
            }
        }

        TEST_METHOD(TestInverseEvenSize)
        {
            const int n = 4;
            int a[] = { 10, 20, 30, 40 };
            int expected[] = { 40, 30, 20, 10 };

            Inverse(a, n);

            for (int i = 0; i < n; i++)
            {
                Assert::AreEqual(expected[i], a[i]);
            }
        }
    };
}
      