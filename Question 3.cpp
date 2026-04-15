#include <iostream>

using namespace std;

class ComplexNumber{
	private:
		int real;
		int imag;
	public:
		ComplexNumber(){
			real = 0;
			imag = 0;
		}
		ComplexNumber(int r, int i) : real(r), imag(i) {}
		
		ComplexNumber operator+(const ComplexNumber& c){
			ComplexNumber temp;
			temp.real = real + c.real;
			temp.imag = imag + c.imag;
			return temp;
		}
		
		ComplexNumber operator-(const ComplexNumber& c){
			ComplexNumber temp;
			temp.real = real-c.real;
			temp.imag = imag-c.imag;
			return temp;
		}
		
		ComplexNumber operator*(const ComplexNumber& c){
			ComplexNumber temp;
			temp.real = real*c.real - imag*c.imag;
			temp.imag = real*c.imag + imag*c.real;
			return temp;
		}
		
		bool operator==(const ComplexNumber& c){
			return (real==c.real && imag == c.imag);
		}
		
		
};