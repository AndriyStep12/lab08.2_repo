#include "pch.h"
#include "CppUnitTest.h"
#include "../main.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest
{
	TEST_CLASS(UnitTest)
	{
	public:
		
		TEST_METHOD(WithoutBracketsTest)
		{
			Assert::AreEqual(string("example  "), withoutBrackets("example (text) "));
			Assert::AreEqual(string("example  "), withoutBrackets("example (text (more text)) "));
			Assert::AreEqual(string("example text"), withoutBrackets("example text"));
			Assert::AreEqual(string("example ) text"), withoutBrackets("example ) text"));
			Assert::AreEqual(string("example ( text"), withoutBrackets("example ( text"));
			Assert::AreEqual(string("example  text "), withoutBrackets("example (text1) text (text2)"));
			Assert::AreEqual(string("example  text"), withoutBrackets("example ((text1) more text (text2)) text"));
			Assert::AreEqual(string(""), withoutBrackets("((()))"));
			Assert::AreEqual(string("no brackets here"), withoutBrackets("no brackets here"));
		}
	};
}
