#include <iostream>

class Base {
protected: 
    int x;

public:
    Base() : x(10) { 
        std::cout << "Base constructor\n"; 
    }
    
    ~Base() { 
        std::cout << "Base destructor\n"; 
    }
    
    void show() { 
        std::cout << "x = " << x << "\n"; 
    }
};

class Derived : public Base {
private:
    int y;

public:
    Derived() : y(20) { 
        std::cout << "Derived constructor\n"; 
    }
    
    ~Derived() { 
        std::cout << "Derived destructor\n"; 
    }
    
    void display() { 
        show(); 
        std::cout << "y = " << y << "\n"; 
    }
};

class Level2 : public Derived {
private:
    int z;

public:
    Level2() : z(30) { 
        std::cout << "Level2 constructor\n"; 
    }
    
    ~Level2() { 
        std::cout << "Level2 destructor\n"; 
    }
    
    void showAll() { 
        display(); 
        std::cout << "z = " << z << "\n"; 
    }
};

class Hierarchical1 : public Base {
public:
    Hierarchical1() { 
        std::cout << "Hierarchical1 constructor\n"; 
    }
    
    void show1() { 
        std::cout << "Hierarchical1: "; 
        show(); 
    }
};

class Hierarchical2 : public Base {
public:
    Hierarchical2() { 
        std::cout << "Hierarchical2 constructor\n"; 
    }
    
    void show2() { 
        std::cout << "Hierarchical2: "; 
        show(); 
    }
};

int main() {
    std::cout << "=== Experiment 8: Implementation of Inheritance ===\n\n";
    
    std::cout << "--- Single Inheritance ---\n";
    {
        Derived d1;
        std::cout << "\nCalling display():\n";
        d1.display();
        std::cout << "\n";
    }
    
    std::cout << "--- Multilevel Inheritance ---\n";
    {
        Level2 l1;
        std::cout << "\nCalling showAll():\n";
        l1.showAll();
        std::cout << "\n";
    }
    
    std::cout << "--- Hierarchical Inheritance ---\n";
    {
        Hierarchical1 h1;
        Hierarchical2 h2;
        std::cout << "\nCalling show1() and show2():\n";
        h1.show1();
        h2.show2();
        std::cout << "\n";
    }
    
    std::cout << "=== Demonstration Complete ===\n";
    
    return 0;
}