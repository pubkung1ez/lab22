#include<iostream>
#include<cmath>
using namespace std;

class ComplexNumber{				
	public:
		double real;
		double imag;
		ComplexNumber(double,double);
		ComplexNumber operator+(const ComplexNumber &);
		ComplexNumber operator-(const ComplexNumber &);
		ComplexNumber operator*(const ComplexNumber &);
		ComplexNumber operator/(const ComplexNumber &);
		bool operator==(const ComplexNumber &);
		ComplexNumber operator+(double &);
		ComplexNumber operator-(double &);
		ComplexNumber operator*(double &);
		ComplexNumber operator/(double &);
		bool operator==(double &);
		double abs();
		double angle();
};

ComplexNumber::ComplexNumber(double x = 0,double y = 0){
	real = x; imag = y;
}

ComplexNumber ComplexNumber::operator+(const ComplexNumber &c){
	return ComplexNumber(real+c.real,imag+c.imag);
}

ComplexNumber ComplexNumber::operator-(const ComplexNumber &c){
	return ComplexNumber(real-c.real,imag-c.imag);
}

ComplexNumber ComplexNumber::operator*(const ComplexNumber &c){
    double a = real;
    double b = imag;
    double cc = c.real;
    double d = c.imag;
	return ComplexNumber(a*cc-b*d,a*d+b*cc);
}

ComplexNumber ComplexNumber::operator/(const ComplexNumber &c){
    double a = real;
    double b = imag;
    double cc = c.real;
    double d = c.imag;
    double e = cc*cc + d*d;
	return ComplexNumber((a*cc+b*d)/e,(-a*d+b*cc)/e);
}

bool ComplexNumber::operator==(const ComplexNumber &c){
	return real==c.real && imag==c.imag;
}

bool ComplexNumber::operator==(double &c){
	return real==c && imag==0;
}

ComplexNumber ComplexNumber::operator+(double &c){
	return ComplexNumber(real+c,imag+0);
}

ComplexNumber ComplexNumber::operator-(double &c){
	return ComplexNumber(real-c,imag);
}

ComplexNumber ComplexNumber::operator*(double &c){
    double a = real;
    double b = imag;
    double cc = c;
    double d = 0;
	return ComplexNumber(a*cc-b*d,a*d+b*cc);
}

ComplexNumber ComplexNumber::operator/(double &c){
    double a = real;
    double b = imag;
    double cc = c;
    double d = 0;
    double e = cc*cc + d*d;
	return ComplexNumber((a*cc+b*d)/e,(-a*d+b*cc)/e);
}

bool operator==(double d,const ComplexNumber &c){
	return c.real==d && c.imag==0;
}

ComplexNumber operator+(double dd,const ComplexNumber &c){
	return ComplexNumber(c.real+dd,c.imag+0);
}

ComplexNumber operator-(double dd,const ComplexNumber &c){
	return ComplexNumber(dd-c.real,0-c.imag);
}

ComplexNumber operator*(double dd,const ComplexNumber &c){
    double a = c.real;
    double b = c.imag;
    double cc = dd;
    double d = 0;
	return ComplexNumber(a*cc-b*d,a*d+b*cc);
}

ComplexNumber operator/(double dd,const ComplexNumber &c){
    double cc = c.real;
    double d = c.imag;
    double a = dd;
    double b = 0;
    double e = cc*cc + d*d;
	return ComplexNumber((a*cc+b*d)/e,(-a*d+b*cc)/e);
}

ostream & operator<<(ostream &ccc,const ComplexNumber &c){
    if(c.imag == 0){
        ccc << c.real;
    }else if(c.real ==0){
        ccc << c.imag << "i";
    }else{
        if(c.imag < 0){
            ccc<<c.real<<c.imag<<"i";
        }else{
            ccc<<c.real<<"+"<<c.imag<<"i";
        }
    }
    return ccc;
}

double ComplexNumber::abs(){
    return sqrt(real *real +imag*imag);
}

double ComplexNumber::angle(){
    return (atan2(imag,real)*180)/(1.0*M_PI);
}




















