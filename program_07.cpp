#include <iostream> 

class B; 

class A { 
private: 
    int value; 

public: 
    A(int v) : value(v) {} 

    friend void displayA(A obj); 
    friend class B; 
}; 

class B { 
public: 
    void showA(A obj) { 
        std::cout << "Value in A (accessed by friend class B): " << obj.value << "\n"; 
    } 
}; 

void displayA(A obj) { 
    std::cout << "Value in A (accessed by friend function): " << obj.value << "\n"; 
} 

int main() { 
    std::cout << "=== Experiment 7: Friend Function and Friend Class ===\n\n"; 
     
    A a1(42); 
    std::cout << "Created object a1 with private value = 42\n\n"; 
     
    B b1; 
    std::cout << "Created object b1 of friend class B\n\n"; 
     
    std::cout << "--- Friend Function Access ---\n"; 
    displayA(a1); 
     
    std::cout << "\n--- Friend Class Access ---\n"; 
    b1.showA(a1); 
     
    std::cout << "\n=== Demonstration Complete ===\n"; 
    std::cout << "\nKey Points:\n"; 
    std::cout << "1. Friend function 'displayA' accessed A's private value\n"; 
    std::cout << "2. Friend class B's member 'showA' accessed A's private value\n"; 
    std::cout << "3. Both maintained encapsulation (value is still private)\n"; 
    std::cout << "4. Access was controlled through explicit friend declarations\n"; 

    return 0;
}