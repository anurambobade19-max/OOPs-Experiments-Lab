
#include <iostream>
using namespace std;

double divide(double a, double b) {
    if (b == 0) {
        throw "Division by zero error!";
    }

    return a / b;
}

int main() {
    cout << "=== Experiment 10: Exception Handling ===\n\n";

    double x = 10, y = 0, result;

    cout << "--- Exception Case: Division by Zero ---\n";
    cout << "Attempting to divide " << x << " by " << y << "...\n\n";

    try {
        result = divide(x, y);
        cout << "Result: " << result << "\n";
    }
    catch (const char* msg) {
        cout << "Exception caught: " << msg << "\n";
    }

    cout << "\nProgram continues after exception handling.\n";

    cout << "\n--- Normal Case: Valid Division ---\n";

    y = 2;

    cout << "Attempting to divide " << x << " by " << y << "...\n\n";

    try {
        result = divide(x, y);
        cout << "Result: " << result << "\n";
    }
    catch (const char* msg) {
        cout << "Exception caught: " << msg << "\n";
    }

    cout << "\n=== Demonstration Complete ===\n";

    return 0;
}
