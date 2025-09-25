#include <iomanip>
#include <iostream>

int main() {
    int numClases;
    std::cout << "Enter number of classes: ";
    std::cin >> numClases;

    double totalCredits = 0.0;
    double totalGradePoints = 0.0;

    for (int i = 0; i < numClases; i++) {
        double credits, mark;
        std::cout << "Enter credits and total mark for subject: " << "\n";
        std::cin >> credits >> mark;
        totalCredits += credits;
        totalGradePoints += (credits*mark);
    }

    double gpa;
    gpa = totalGradePoints/totalCredits;
    std::cout << std::fixed << std::setprecision(4);
    std::cout << "Your GPA is: " << gpa << std::endl;

    return 0;
}