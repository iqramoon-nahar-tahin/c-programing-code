#include <iostream>
using namespace std;

class Complex {
private:
    float real;
    float imag;

public:
    // Constructor with no argument
    Complex() {
        real = 0;
        imag = 0;
    }
    Complex(float a)
    {
        real=a;
    }

    // Constructor with two arguments
    Complex(float r, float i) {
        real = r;
        imag = i;
    }

    // Copy constructor


    // Overloading + operator
    Complex operator + (Complex c) {
        Complex temp;
        temp.real = real + c.real;
        temp.imag = imag + c.imag;
        return temp;
    }

    // Display function
    void display() {
        cout << real << " + " << imag << "i" << endl;
    }
};

int main() {
    // Using no-argument constructor
    Complex c1;

    // Using two-argument constructor
    Complex c2(5.5);
    Complex c3(5.6,3.3);
    Complex result = c2 + c3;
    c1.display();
    c2.display();
    c3.display();

    return 0;
}
