#include "Header.h"

int main() {
	Vector3D v1, v2;
	
	cout << "First vector: " << endl;
	v1.Read();
	cout << "Second vector: " << endl;
	v2.Read();

	cout << "Vector 1: " << endl;
	v1.Display();
	cout << "Vector 2: " << endl;
	v2.Display();

	if (v1.IsEqual(v2)) {
		cout << "\nVectors are EQUAL" << endl;
	}
	else {
		cout << "\nVectors are NOT equal" << endl;
	}

	if (v1.IsLengthEqual(v2))
		cout << "Lengths are EQUAL" << endl;
	else
		cout << "Lengths are NOT equal" << endl;

	double k;
	cout << "\nEnter scalar for multiplication: "; cin >> k;
	v1.MultiplyByScalar(k);
	cout << "After multiplication: " << endl;
	v1.Display();

	return 0;
}