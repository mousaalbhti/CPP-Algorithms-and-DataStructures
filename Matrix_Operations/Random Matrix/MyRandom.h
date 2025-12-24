#pragma once
#include <iostream>
using namespace std;
namespace MyRandom
{
	
	int RandomNumber(int From, int To)
	{
		int randNum = rand() % (To - From + 1) + From;
		return randNum;
	}
}
