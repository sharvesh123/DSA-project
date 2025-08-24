#include <iostream>
#include "Stack.hpp"
using namespace std;

struct ComplexNumber {
    double real;
    double imaginary;
};


namespace StackAppSpace {
    void App() {

        Stack <ComplexNumber> harini;

        ComplexNumber c1 =  ComplexNumber(1,2);
        harini.push(c1);
        while (!harini.isEmpty()) {
            ComplexNumber c2 = harini.pop();
            cout << c2.real << "+i" << c2.imaginary  << endl;

        }

    }
}