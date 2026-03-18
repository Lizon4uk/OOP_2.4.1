#include "pch.h"
#include "CppUnitTest.h"
#include "../OOP_Lab_2.4.1.1/Matrix.h"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTestLab241
{
	TEST_CLASS(UnitTestLab241)
	{
	public:
		
        TEST_METHOD(TestMatrixSubtraction)
        {
            Matrix A(2);
            Matrix B(2);

            A[0][0] = 5; A[0][1] = 3;
            A[1][0] = 2; A[1][1] = 7;

            B[0][0] = 1; B[0][1] = 1;
            B[1][0] = 0; B[1][1] = 2;

            Matrix C = A - B;

            Assert::AreEqual(4, C[0][0]);
            Assert::AreEqual(2, C[0][1]);
            Assert::AreEqual(2, C[1][0]);
            Assert::AreEqual(5, C[1][1]);
        }

        TEST_METHOD(TestMatrixNorm)
        {
            Matrix A(3);
            A[0][0] = 1; A[0][1] = 2; A[0][2] = 3;
            A[1][0] = 4; A[1][1] = 5; A[1][2] = 6;
            A[2][0] = 7; A[2][1] = 8; A[2][2] = 9;

            int norm = A.Norm();
            Assert::AreEqual(8, norm);
        }

        TEST_METHOD(TestMatrixEquality)
        {
            Matrix A(2);
            Matrix B(2);

            A[0][0] = 1; A[0][1] = 2;
            A[1][0] = 3; A[1][1] = 4;

            B[0][0] = 1; B[0][1] = 2;
            B[1][0] = 3; B[1][1] = 4;

            Assert::IsTrue(A == B);

            B[1][1] = 5;
            Assert::IsTrue(A != B);
        }
	};
}
