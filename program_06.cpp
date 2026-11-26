
#include <iostream>
using namespace std;

int add(int a, int b) {
    return a + b;
}

double add(double a, double b) {
    return a + b;
}

int add(int a, int b, int c) {
    return a + b + c;
}

class Distance {
private:
    int meters;

public:
    Distance(int m = 0) : meters(m) {}

    Distance operator+(const Distance &obj) {
        return Distance(meters + obj.meters);
    }

    void display() {
        cout << "Distance: " << meters << " meters\n";
    }
};

int main() {
    cout << "=== Experiment 6: Function and Operator Overloading ===\n\n";

    cout << "--- Function Overloading ---\n";

    cout << "add(5, 3) = " << add(5, 3) << "\n";

    cout << "add(2.5, 3.7) = " << add(2.5, 3.7) << "\n";

    cout << "add(1, 2, 3) = " << add(1, 2, 3) << "\n\n";

    cout << "--- Operator Overloading ---\n";

    Distance d1(10);
    Distance d2(25);

    Distance d3 = d1 + d2;

    cout << "d1 = 10 meters, d2 = 25 meters\n";
    cout << "d3 = d1 + d2 = ";

    d3.display();

    cout << "\n=== Demonstration Complete ===\n";

    return 0;
}
