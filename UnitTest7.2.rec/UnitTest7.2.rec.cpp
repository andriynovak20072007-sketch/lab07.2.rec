#include "pch.h"
#include "CppUnitTest.h"
#include "../PR7.2.rec/lab07_2_rec.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest72rec
{
	TEST_CLASS(UnitTest72rec)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
            const int rowCount = 4;
            const int colCount = 4;
            int** a = new int* [rowCount];
            for (int i = 0; i < rowCount; i++)
                a[i] = new int[colCount];
            int temp[4][4] = {
                {4, 1, 7, 3},
                {5, 2, 6, 9},
                {8, 0, 5, 2},
                {4, 7, 1, 3}
            };
            for (int i = 0; i < rowCount; i++)
                for (int j = 0; j < colCount; j++)
                    a[i][j] = temp[i][j];
            SwapMaxWithMin(a, rowCount, colCount);
            Assert::AreEqual(9, a[0][1]);
            Assert::AreEqual(1, a[1][3]);
            Assert::AreEqual(8, a[2][0]);
            Assert::AreEqual(3, a[3][3]);
            for (int i = 0; i < rowCount; i++)
                delete[] a[i];
            delete[] a;
		}
	};
}
