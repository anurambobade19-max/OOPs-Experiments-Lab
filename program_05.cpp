#include <iostream> 
#include <cstring> 
#include <string>
#include <iomanip> 
 
class STUDENT { 
private: 
    char name[50];         
    float marks[5];       
    float total;            
    float maxMarks;       
 
public: 
   
    void assignValues() { 
 
        std::cout << "Enter student name: "; 
        std::cin.getline(name, 50); 
         
        maxMarks = 0; 
        std::cout << "\nEnter marks for 5 subjects (out of 100 each):\n"; 
         
        for (int i = 0; i < 5; i++) { 
            std::cout << "Subject " << (i + 1) << ": "; 
            std::cin >> marks[i]; 
            maxMarks += 100;  
        } 
         
        // Clear input buffer 
        std::cin.ignore(); 
    } 

    void computeTotal() { 
        total = 0; 
        for (int i = 0; i < 5; i++) { 
            total += marks[i]; 
        } 
    } 
 
    void displayInfo() { 
        std::cout << "\n========================================\n"; 
        std::cout << "       STUDENT PERFORMANCE REPORT\n"; 
        std::cout << "========================================\n"; 
        std::cout << "Name: " << name << "\n"; 
        std::cout << "----------------------------------------\n"; 
        std::cout << "Subject-wise Marks:\n"; 
        std::cout << "----------------------------------------\n"; 
         
        for (int i = 0; i < 5; i++) { 
            std::cout << "Subject " << (i + 1) << ": "  
                      << std::setw(6) << std::fixed << std::setprecision(2)  
                      << marks[i] << " / 100\n"; 
        } 

         
        std::cout << "----------------------------------------\n"; 
        std::cout << "Total Marks: " << std::setw(6) << std::fixed  
                  << std::setprecision(2) << total << " / " << maxMarks << "\n"; 
         
        float average = total / 5; 
        std::cout << "Average: " << std::setw(8) << std::fixed  
                  << std::setprecision(2) << average << "\n"; 
         
        // Calculate percentage 
        float percentage = (total / maxMarks) * 100; 
        std::cout << "Percentage: " << std::setw(5) << std::fixed  
                  << std::setprecision(2) << percentage << "%\n"; 
         
        // Determine grade and result 
        std::cout << "----------------------------------------\n"; 
        std::cout << "Result: "; 
         
        // Check if any subject has marks less than 35 (fail criteria) 
        bool failed = false; 
        for (int i = 0; i < 5; i++) { 
            if (marks[i] < 35) { 
                failed = true; 
                break; 
            } 
        } 
         
        if (failed) { 
            std::cout << "FAIL\n"; 
            std::cout << "Grade: F\n"; 
        } else { 
            std::cout << "PASS\n"; 
             
            // Determine grade based on percentage 
            std::string grade; 
            if (percentage >= 90) { 
                grade = "A+"; 
            } else if (percentage >= 80) { 
                grade = "A"; 
            } else if (percentage >= 70) { 
                grade = "B"; 
            } else if (percentage >= 60) { 
                grade = "C"; 
            } else if (percentage >= 50) { 
                grade = "D"; 
            } else { 
                grade = "P"; 
            } 
            std::cout << "Grade: " << grade << "\n"; 

        } 
         
        std::cout << "========================================\n"; 
    } 
 
    const char* getName() { 
        return name; 
    } 
 
    float getTotal() { 
        return total; 
    } 

    float getPercentage() { 
        return (total / maxMarks) * 100; 
    } 
}; 
 
void displayMenu() { 
    std::cout << "\n========================================\n"; 
    std::cout << "    STUDENT PERFORMANCE MANAGEMENT\n"; 
    std::cout << "========================================\n"; 
    std::cout << "1. Enter Student Information\n"; 
    std::cout << "2. Compute Total and Average\n"; 
    std::cout << "3. Display Performance Report\n"; 
 
    std::cout << "4. Exit\n"; 
    std::cout << "========================================\n"; 
    std::cout << "Enter your choice: "; 
} 
 
int main() { 
    STUDENT s1; 
    int choice; 
    bool dataEntered = false; 
     
    std::cout << "\n========================================\n"; 
    std::cout << "ADPC303 - Experiment 5\n"; 
    std::cout << "Student Performance Management System\n"; 
    std::cout << "========================================\n"; 
     
    do { 
        displayMenu(); 
        std::cin >> choice; 
        std::cin.ignore();  
         
        switch(choice) { 
            case 1: 
                std::cout << "\n--- Enter Student Information ---\n"; 
                s1.assignValues(); 
                dataEntered = true; 
                std::cout << "\n Student information entered successfully!\n"; 
                break; 
                 
            case 2: 
                if (!dataEntered) { 
                    std::cout << "\n Error: Please enter student information first!\n"; 
                } else { 
                    s1.computeTotal(); 
                    std::cout << "\n Total and average computed successfully!\n"; 
                } 
                break; 
                 
            case 3: 
                if (!dataEntered) { 
                    std::cout << "\n Error: Please enter student information first!\n"; 
                } else { 
                    s1.computeTotal(); 
                    s1.displayInfo(); 
                } 

                break; 
                 
            case 4: 
                std::cout << "\nExiting program. Thank you!\n"; 
                break; 
                 
            default: 
                std::cout << "\n Invalid choice! Please enter a number between 1 and 4.\n"; 
        } 
         
    } while (choice != 4); 
     
    return 0; 
}