//Jose Ornelas
//09-08-2025

#include <iostream>
using namespace std;

// Function to read up to 100 non-zero integer values from user
int readValues(int vals[]) {
    cout << "Enter up to 100 non-zero integer values, one per line, then enter 0 to stop, and hit Enter:" << endl;
    
    int count = 0;
    int value;
    
    while (count < 100 && cin >> value && value != 0) {
        vals[count] = value;
        count++;
    }
    
    return count;
}

// Function to print array values, 10 per line
void printValues(int vals[], int count) {
    for (int i = 0; i < count; i++) {
        cout << vals[i] << " ";
        
        // Print newline after every 10 values or at the end
        if ((i + 1) % 10 == 0 || i == count - 1) {
            cout << "\n";
        }
    }
}

// Function to sum selected values based on offset and step
int sumSelected(int vals[], int count, int offset, int step) {
    int sum = 0;
    
    for (int i = offset; i < count; i += step) {
        sum += vals[i];
    }
    
    return sum;
}

// Function to search for a value in the array
int searchValue(int values[], int count, int target) {
    for (int i = 0; i < count; i++) {
        if (values[i] == target) {
            return i;  // Return index of first occurrence
        }
    }
    return -1;  // Not found
}

int main() {
    int vals[100];
    int count;
    
    // Step 1: Read values and print them
    count = readValues(vals);
    cout << "You entered " << count << " values:" << endl;
    printValues(vals, count);
    
    // Step 2: Calculate and print sums
    int totalSum = sumSelected(vals, count, 0, 1);  // All values (start at 0, step by 1)
    int evenSum = sumSelected(vals, count, 0, 2);   // Even indices (start at 0, step by 2)
    int oddSum = sumSelected(vals, count, 1, 2);    // Odd indices (start at 1, step by 2)
    
    cout << "Total sum of all values is: " << totalSum << endl;
    cout << "Sum of even-indexed values is: " << evenSum << endl;
    cout << "Sum of odd-indexed values is: " << oddSum << endl;
    
    // Step 3: Search for values
    int searchTarget;
    
    while (true) {
        cout << "Enter a value to search for (0 to stop), then hit Enter:" << endl;
        cin >> searchTarget;
        
        if (searchTarget == 0) {
            break;
        }
        
        int foundIndex = searchValue(vals, count, searchTarget);
        
        if (foundIndex != -1) {
            cout << "The value " << searchTarget << " was found at index " << foundIndex << endl;
        } else {
            cout << "The value " << searchTarget << " was not found" << endl;
        }
    }
    
    return 0;
}