#include "pch.h"
#include "CppUnitTest.h"
#include "../PR9.2.1/macros.h"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest921
{
	TEST_CLASS(UnitTest921)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
			int result = MIN(1, 5);
			Assert::AreEqual(1, result);
		}
	};
}
