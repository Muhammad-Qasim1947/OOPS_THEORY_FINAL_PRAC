#include <iostream>
using namespace std;

class B;  // forward declaration
class C;

class A {
private:
    int a;

public:
    A(int x) : a(x) {}

    friend void calculate(A, B, C);
};

class B {
private:
    int b;

public:
    B(int x) : b(x) {}

    friend void calculate(A, B, C);
};

class C {
private:
    int c;

public:
    C(int x) : c(x) {}

    friend void calculate(A, B, C);
};

// Common friend function used by all classes
void calculate(A objA, B objB, C objC) {
    int result = (objA.a + objB.b + objC.c) * 2;

    cout << "Result of formula: " << result << endl;
}

int main() {
    A a(5);
    B b(10);
    C c(15);

    calculate(a, b, c);
}