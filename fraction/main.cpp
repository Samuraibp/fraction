#include <iostream>
using namespace std;

class Fraction
{
private:
    int num; 
    int den; 

    int gcd(int a, int b) {
        while (b != 0) {
            int t = b;
            b = a % b;
            a = t;
        }
        return a;
    }

    void reduce() {
        int g = gcd(abs(num), abs(den));
        num /= g;
        den /= g;

        
        if (den < 0) {
            den *= -1;
            num *= -1;
        }
    }

public:
    Fraction(int n = 0, int d = 1) {
        if (d == 0) {
            cout << "Error: denominator cannot be zero! Setting to 1.\n";
            d = 1;
        }
        num = n;
        den = d;
        reduce();
    }

    void input() {
        cout << "Enter numerator: ";
        cin >> num;
        cout << "Enter denominator: ";
        cin >> den;

        if (den == 0) {
            cout << "Error: denominator cannot be zero! Setting to 1.\n";
            den = 1;
        }
        reduce();
    }

    void print() const {
        cout << num << "/" << den;
    }

    Fraction add(const Fraction& other) const {
        Fraction result(num * other.den + other.num * den, den * other.den);
        result.reduce();
        return result;
    }

    Fraction sub(const Fraction& other) const {
        Fraction result(num * other.den - other.num * den, den * other.den);
        result.reduce();
        return result;
    }

    Fraction mul(const Fraction& other) const {
        Fraction result(num * other.num, den * other.den);
        result.reduce();
        return result;
    }

    Fraction div(const Fraction& other) const {
        if (other.num == 0) {
            cout << "Error: division by zero!\n";
            return Fraction(0, 1);
        }
        Fraction result(num * other.den, den * other.num);
        result.reduce();
        return result;
    }
};

int main() {
    Fraction a, b;

    cout << "First fraction:\n";
    a.input();

    cout << "Second fraction:\n";
    b.input();

    Fraction sum = a.add(b);
    Fraction diff = a.sub(b);
    Fraction mul = a.mul(b);
    Fraction divi = a.div(b);

    cout << "\nAddition: ";
    sum.print();

    cout << "\nSubtraction: ";
    diff.print();

    cout << "\nMultiplication: ";
    mul.print();

    cout << "\nDivision: ";
    divi.print();

    cout << endl;
}
