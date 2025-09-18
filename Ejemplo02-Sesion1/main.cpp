#include <iostream>

using namespace std;

int main(int argc, char** argv)
{
	int x, y, z;
	cout << "Escriba el primer numero: ";
	cin >> x;
	cout << "Escriba el segundo numero: ";
	cin >> y;
	z = x + y;
	cout << "La suma de " << x << " y " << y << " es igual a " << z << "." << endl;
 
	return 0;
}