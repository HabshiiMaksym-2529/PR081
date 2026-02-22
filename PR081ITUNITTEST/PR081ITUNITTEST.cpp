
#include "pch.h"
#include "CppUnitTest.h"
#include "E:\Документи\навчання\Pr8.x\PR081\PR081IT\PR081IT\PR081IT.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

char* Change(char* str);

namespace PR081ITUNITTEST
{
	TEST_CLASS(PR081ITUNITTEST)
	{
	public:
		
		TEST_METHOD(Change_TEST)
        {
            char s[101] = "xxaaaayybbbbzzz";

            char* res = Change(s);

            Assert::AreEqual("xx**yy**zzz", s);
            Assert::AreEqual("xx**yy**zzz", res);

            delete[] res;
		}
	};
}