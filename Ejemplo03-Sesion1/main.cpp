#include <iostream>

using namespace std;

int main(int argc, char** argv)
{
	int x = 'a';
	x = x + 1;
	char c = x;
	cout << "El valor tipo int de \"x\" es " << x << "." << endl;
	cout << "El valor de tipo char \"c\" es " << c << "." << endl;

	return 0;
}