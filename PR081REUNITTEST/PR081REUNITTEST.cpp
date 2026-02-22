#include "pch.h"
#include "CppUnitTest.h"
#include <cstring>
#include "E:\Документи\навчання\Pr8.x\PR081\PR081RE\PR081RE\PR081RE.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace PR081REUNITTEST
{
	TEST_CLASS(PR081REUNITTEST)
	{
	public:
		
        TEST_METHOD(Change_Test)
        {
            const char* src = "xxaaaayybbbbzzz";
            char* dest1 = new char[151];
            dest1[0] = '\0';

            char* dest2 = Change(dest1, src, dest1, 0);

            Assert::AreEqual("xx**yy**zzz", dest1);
            Assert::AreEqual("xx**yy**zzz", dest2);

            delete[] dest1;
        }
	};
}
