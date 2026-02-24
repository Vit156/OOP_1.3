#include "Header.h"

bool Vector3D::Init(double x, double y, double z) {
    this->x = x;
    this->y = y;
    this->z = z;
    return true;
}

void Vector3D::Read() {
    double tempX, tempY, tempZ;

    cout << "Enter coordinates:" << endl;
    cout << "x = "; cin >> tempX;
    cout << "y = "; cin >> tempY;
    cout << "z = "; cin >> tempZ;

    if (!Init(tempX, tempY, tempZ)) {
        cout << "Error in Read!" << endl;
    }
}

void Vector3D::Display() const {
    cout << "(" << x << ", " << y << ", " << z << ")" << endl;
    cout << "Length: " << Length() << endl;
}

void Vector3D::MultiplyByScalar(double k) {
    x *= k;
    y *= k;
    z *= k;

}

double Vector3D::Length() const {
    return sqrt(x * x + y * y + z * z);
}

bool Vector3D::IsEqual(const Vector3D& other) const {
    return (x == other.x && y == other.y && z == other.z);
}

bool Vector3D::IsLengthEqual(const Vector3D& other) const {
    return (this->Length() == other.Length());
}

Vector3D makeVector3D(double x, double y, double z) {
    Vector3D temp;
    if (!temp.Init(x, y, z)) { 
        cout << "Error: Invalid vector!" << endl;
        exit(1); 
    }
    return temp;
}








