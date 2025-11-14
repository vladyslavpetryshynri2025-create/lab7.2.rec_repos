#include "pch.h"
#include "CppUnitTest.h"
#include "../pr7.2.rec/pr7.2.rec.cpp" 

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest_Variant19
{
    TEST_CLASS(UnitTest1)
    {
    public:

        TEST_METHOD(TestMethod_SwapMaxToDiagonal)
        {
            const int n = 4; 

            int** a = new int* [n];
            for (int i = 0; i < n; i++) {
                a[i] = new int[n];
            }

            int** expected = new int* [n];
            for (int i = 0; i < n; i++) {
                expected[i] = new int[n];
            }

            int initialData[n][n] = {
                { 1,  5,  2,  3 }, 
                { 9,  8, 12,  7 }, 
                { 5,  3,  2,  1 }, 
                { 10, 20, 30, 40 } 
            };

            int expectedData[n][n] = {
                {  5,  1,  2,  3 },
                {  9, 12,  8,  7 },
                {  2,  3,  5,  1 },
                { 10, 20, 30, 40 }
            };

            for (int i = 0; i < n; i++) {
                for (int j = 0; j < n; j++) {
                    a[i][j] = initialData[i][j];
                    expected[i][j] = expectedData[i][j];
                }
            }

            Change(a, n, 0);

            for (int i = 0; i < n; i++) {
                for (int j = 0; j < n; j++) {
                    wchar_t msg[100];
                    swprintf_s(msg, L"Помилка в елементі a[%d][%d]", i, j);
                    Assert::AreEqual(expected[i][j], a[i][j], msg);
                }
            }

            for (int i = 0; i < n; i++) {
                delete[] a[i];
            }
            delete[] a;

            for (int i = 0; i < n; i++) {
                delete[] expected[i];
            }
            delete[] expected;
        }
    };
}