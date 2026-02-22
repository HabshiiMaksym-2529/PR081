#include "pch.h"
#include "CppUnitTest.h"
#include <string>
#include "E:\Документи\навчання\Pr8.x\PR081\PR081STRING\PR081STRING\PR081STRING.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace PR081STRINGUNITTEST
{
	TEST_CLASS(PR081STRINGUNITTEST)
	{
	public:
		
		TEST_METHOD(Change_Test)
		{
			string s = "xxaaaayybbbbzzz";

			string res = Change(s);

			Assert::AreEqual(string("xx**yy**zzz"), s);
			Assert::AreEqual(string("xx**yy**zzz"), res);
		}
	};
}
