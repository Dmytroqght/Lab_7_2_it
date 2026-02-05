#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab_7_2_it.cpp"

int SumMinEvenCols(int** a, const int rowCount, const int colCount);

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest721
{
    TEST_CLASS(UnitTest721)
    {
    public:
        TEST_METHOD(TestSumMinEvenCols)
        {
            
            int rows = 2, cols = 3;
            int** a = new int* [rows];
            for (int i = 0; i < rows; i++) a[i] = new int[cols];

            a[0][0] = 10; a[0][1] = 2; a[0][2] = 30;
            a[1][0] = 5;  a[1][1] = 1; a[1][2] = 10;

            int result = SumMinEvenCols(a, rows, cols);

            Assert::AreEqual(15, result);
            for (int i = 0; i < rows; i++) delete[] a[i];
            delete[] a;
        }
    };
}
