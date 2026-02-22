#include "pch.h"
#include "CppUnitTest.h"
#include <cstring>
#include "E:\Документи\навчання\Pr8.x\PR081\PR081CHAR\PR081CHAR\PR081CHAR.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace PR081CHARUNITTEST
{
	TEST_CLASS(PR081CHARUNITTEST)
	{
	public:
		
		TEST_METHOD(Change_Test)
		{
			char s[101] = "xxaaaayybbbbzzz";

			char* res = Change(s);

			Assert::AreEqual("xx**yy**zzz", s);
			Assert::AreEqual("xx**yy**zzz", res);

			delete[] res;
		}
	};
}
