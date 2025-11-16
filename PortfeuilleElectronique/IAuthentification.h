#pragma once
#include<iostream>
using namespace std;
class IAuthentification
{
public:
	virtual bool authentifier(string info) = 0;
};

