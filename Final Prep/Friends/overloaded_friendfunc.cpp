#include <iostream>
using namespace std;

class Distance {
    int meter;

public:
    Distance() : meter(0) {}

    friend int addFive(Distance);
    friend int addFive(Distance, int);
};

int addFive(Distance d) {
    d.meter += 5;
    return d.meter;
}

int addFive(Distance d, int i) {
    d.meter += i;
    return d.meter;
}

int main() {
    Distance D;

    cout << "Distance: " << addFive(D) << endl;
    cout << "Distance overloaded: " << addFive(D, 6) << endl;

    return 0;
}