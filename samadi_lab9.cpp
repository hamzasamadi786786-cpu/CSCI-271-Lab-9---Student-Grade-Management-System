#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

const int MAX = 5;

// Function 1: Calculate total and average
void calculateStudent(int i, double Score[][3], double &total, double &average) {
    total = Score[i][0] + Score[i][1] + Score[i][2];
    average = total / 3.0;
}

// Function 2: Display all students
void displayAll(int n, string NameArr[], double Score[][3]) {
    cout << fixed << setprecision(2);

    for (int i = 0; i < n; i++) {
        double total, average;
        calculateStudent(i, Score, total, average);

        cout << "Student: " << NameArr[i] << endl;
        cout << "Math: " << Score[i][0] << endl;
        cout << "C Programming: " << Score[i][1] << endl;
        cout << "Operating Systems: " << Score[i][2] << endl;
        cout << "Total: " << total << endl;
        cout << "Average: " << average << endl;
        cout << "------------------------" << endl;
    }
}

// Function 3: Find top student
int findTopStudent(int n, double Score[][3]) {
    int topIndex = 0;
    double highestTotal = 0;

    for (int i = 0; i < n; i++) {
        double total, average;
        calculateStudent(i, Score, total, average);

        if (i == 0 || total > highestTotal) {
            highestTotal = total;
            topIndex = i;
        }
    }

    return topIndex;
}

// Main function
int main() {
    int n = 3;

    string NameArr[MAX] = {"Alice", "Bob", "Carl"};
    double Score[MAX][3] = {
        {90, 85, 95},
        {70, 80, 75},
        {88, 92, 84}
    };

    // Display all students
    displayAll(n, NameArr, Score);

    // Find and print top student
    int topIndex = findTopStudent(n, Score);

    double total, average;
    calculateStudent(topIndex, Score, total, average);

    cout << "Top Student: " << NameArr[topIndex] << endl;
    cout << "Top Total Score: " << total << endl;

    return 0;
}