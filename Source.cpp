#include <iostream>
using namespace std;

int main()
{
	cout << "Hello World" << endl;
	int Score = 0;
	float Rate = 0.2f;
	int GetMoney = 0;

	cin >> Score;
	GetMoney = Score * Rate * 1000;
	cout << GetMoney;


	return 0;
}