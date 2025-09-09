/**
 * Assignment: Print the given star pattern in the assignment.
 * Author: [Jose Ornelas]
 * - Keep your code clean and well-documented.
 * - Push your solution to GitHub when done.
 */

#include <iostream>
using namespace std;

// Function to print a triangle of stars
// Size parameter determines the height of the triangle
void printTriangle(int size) {
    // Comment out the existing print line
    // cout << printTriangle called with size  << size << endl;
    
    for (int i = 1; i <= size; i++) {
        for (int j = 0; j < i; j++) {
            cout << "*";
        }
        cout << "\n";
    }
}

// Function to print a hollow rectangle of stars
// Size parameter determines both width and height
void printRectangle(int size) {
    // Comment out the existing print line
    // cout << "printRectangle called with size " << size << endl;
    
    for (int i = 0; i < size; i++) {
        for (int j = 0; j < size; j++) {
            // Print star for border (first/last row or first/last column)
            if (i == 0 || i == size - 1 || j == 0 || j == size - 1) {
                cout << "*";
            } else {
                cout << " ";
            }
        }
        cout << "\n";
    }
}

int main(int argc, char* argv[]) {
    if (argc != 2) {
        cout << "Usage: " << argv[0] << " <size>" << endl;
        return 1;
    }
    
    int size = atoi(argv[1]);
    
    cout << "Triangle:" << endl;
    printTriangle(size);
    
    cout << "Rectangle:" << endl;
    printRectangle(size);
    
    return 0;
}