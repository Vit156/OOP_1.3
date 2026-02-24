#pragma once
#include <iostream>
#include <cmath>
#include <string>
using namespace std;

class Vector3D {
private:
	double x, y, z;

public:
	bool Init(double x, double y, double z);
	void Read();
	void Display() const;
    void MultiplyByScalar(double scalar);
    double Length() const; 
    bool IsEqual(const Vector3D& other) const;
    bool IsLengthEqual(const Vector3D& other) const;
};

Vector3D makeVector3D(double x, double y, double z);