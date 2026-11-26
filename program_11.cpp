
#include <iostream>
using namespace std;

void checkValue(int x) {
    if (x < 0) {
        throw "Negative value error!";
    }
    else if (x == 0) {
        throw 0;
    }
    else if (x > 100) {
        throw 100.5;
    }
    else {
        cout << "Value " << x << " is valid.\n";
    }
}

int main() {
    cout << "=== Experiment 11: Multiple Exception Handling ===\n\n";

    int testValues[] = {-5, 0, 50, 150};

    for (int val : testValues) {
        cout << "--- Checking value: " << val << " ---\n";

        try {
            checkValue(val);
        }
        catch (const char* msg) {
            cout << "String exception caught: " << msg << "\n";
        }
        catch (int e) {
            cout << "Integer exception caught: " << e << "\n";
        }
        catch (double d) {
            cout << "Double exception caught: " << d << "\n";
        }
        catch (...) {
            cout << "Unknown exception caught.\n";
        }

        cout << "\n";
    }

    cout << "=== Demonstration Complete ===\n";

    cout << "\nProgram completed successfully.\n";
    return 0;
}
