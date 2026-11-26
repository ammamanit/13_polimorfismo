#include <iostream>
using namespace std;

class Vector {
    private:
        float x;
        float y;

    public:
        // Constructor
        Vector(float x = 0, float y = 0);

        // Operadores binarios
        Vector operator+(Vector& v);
        Vector operator-(Vector& v);
        Vector operator*(int a);
        Vector operator*(Vector& v);
        Vector& operator+=(Vector& v);
		Vector& operator-=(Vector& v);



        // Operador unario
        Vector operator-();

        // Operador de salida
        friend ostream& operator<<(ostream& os, Vector v);
        friend istream& operator>>(istream& is, Vector& v);
};

// Constructor
Vector::Vector(float x, float y) : x(x), y(y) {
}

// Suma de vectores
Vector Vector::operator+(Vector& v) {
    return Vector(x + v.x, y + v.y);
}

// Resta de vectores
Vector Vector::operator-(Vector& v) {
    return Vector(x - v.x, y - v.y);
}

Vector Vector::operator*(int a){
	return Vector(x*a ,y*a);
}

Vector Vector::operator*(Vector& v) {
    return Vector(x * v.x, y * v.y);
}

Vector& Vector::operator+=(Vector& v) {
	x += v.x;
	y += v.y;
	return *this;
}

Vector& Vector::operator-=(Vector& v) {
    x -= v.x;
	y -= v.y;
	return *this;
}

// Negación de un vector
Vector Vector::operator-() {
    return Vector(-x, -y);
}

// Salida de un vector
ostream& operator<<(ostream& os, Vector v) {
    os << "(" << v.x << ", " << v.y << ")";
    return os;
}
istream& operator>>(istream& is, Vector& v) {
    is >> v.x >> v.y;
    return is;
}

int main() {
    Vector v1(3, 1), v2(1, 2), v3;

    cout << "Vector 1: " << v1 << endl;
    cout << "Vector 2: " << v2 << endl;

    v3 = v1 + v2;
    cout << "Suma: " << v3 << endl;

    v3 = v1 - v2;
    cout << "Resta: " << v3 << endl;

    v3 = -v1;
    cout << "Negacion de v1: " << v3 << endl;
    
    v3 = v1 * 3;
    cout << "Escalado en 3 de v1: " << v3 << endl;
	
	v3 = v1 * v2;
    cout << "Escalado en v2 de v1: " << v3 << endl;
	
	v1 += v2;
	
	cout << "Suma de v1, v2 por asignacion a v1: " << v1 << endl;
	
	v1 -= v2;
	
	cout << "Resta de v1, v2 por asignacion a v1: " << v1 << endl;
	
	cin >> v1;
    cin >> v2;
    
	cout << v1;
	cout << endl << v2;
	
    return 0;
}

