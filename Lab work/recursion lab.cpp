//#include <iostream>
//using namespace std;
//int calculatePower(int b, int e);
//int main()
//{
//	int exponent, base, power;
//
//	cout << "Enter expoenent that is non neg";
//	cin >> exponent;
//	while (exponent < 0)
//	{
//		cout << "Exponent cannot be neg";
//		cin >> exponent;
//	}
//	cout << "Enter base";
//	cin >> base;
//	power = calculatePower(base, exponent);
//	cout << power;
//	return 0;
//
//}       
//int calculatePower(int b, int e)
//{
//	
//	if (e == 0)
//	{
//		return 1;
//	}
//	else
//		e--;
//		return b * calculatePower(b, e);
// }
////
////
////Program 2:
//#include <iostream>
//using namespace std;
//int sumdigits(int c)
//{
//	int digit;
//
//	digit = c % 10;
//
//	if (c == 0)
//	{
//		return 0;
//	}
//	c = c / 10;
//	return digit + sumdigits(c);
//}
//int main()
//{
//	int code, sum;
//	cout << "Enter your code";
//	cin >> code;
//	while (code < 0)
//	{
//		cout << "Your code should be positive.";
//		cin >> code;
//	}
//	sum = sumdigits(code);
//	cout << sum;
//	return 0;
//}
//Program 3:

#include <iostream>
using namespace std;
int linearSearch(int roll[], int Size, int key)
{
	for (int i = 0; i < Size;i++)
	{
		if (roll[i] == key)
			return i;
	}
		return -1;
} 

int main()
{
	const int SIZE = 7;
	int roll[SIZE] = { 123,345,567,678,890,111,111 };
	int search, position;
	cout << "Enter the roll number you want to search";
	cin >> search;
	position = linearSearch(roll, SIZE, search);
	if (position == -1)
		cout << "Not found";
	else
		cout << "Found at position " << position;
	return 0;
}
