#include <array>
#include <iostream>

// Constants for maximum dimensions
const int MAXNUMBEROFROWS = 100;
const int MAXNUMBEROFCOLUMNS = 100;

// Function to print the 2D array
void printArray(std::array < std::array<int, MAXNUMBEROFCOLUMNS>, MAXNUMBEROFROWS>& arr, int nrrows, int nrcolumns) {
    std::cout << "\n--- Matrix Output (" << nrrows << "x" << nrcolumns << ") ---" << std::endl;
    // Outer loop for rows
    for (int i = 0; i < nrrows; ++i) {
        // Inner loop for columns
        for (int j = 0; j < nrcolumns; ++j) {
            std::cout << arr[i][j] << "\t"; // Print element followed by a tab
        }
        std::cout << std::endl; // New line after each row
    }
}

// Function to fill the 2D array with user input
void fillArray(std::array < std::array<int, MAXNUMBEROFCOLUMNS>, MAXNUMBEROFROWS>& arr, int nrrows, int nrcolumns) {
    std::cout << "Please enter data for a " << nrrows << "x" << nrcolumns << " matrix." << std::endl;
    
    // Outer loop for rows
    for (int i = 0; i < nrrows; ++i) {
        std::cout << "Enter elements for Row " << i + 1 << ":" << std::endl;
        // Inner loop for columns
        for (int j = 0; j < nrcolumns; ++j) {
            std::cout << "Val [" << i << "][" << j << "]: ";
            std::cin >> arr[i][j];
        }
    }
}

int main() {
    // Declare the 2D array with maximum size
    std::array<std::array<int, MAXNUMBEROFCOLUMNS>, MAXNUMBEROFROWS > matrix;
    
    // Call function to fill the array (using only 5 rows and 4 columns)
    fillArray(matrix, 5, 4); 
    
    // Call function to print the array
    printArray(matrix, 5, 4);

    return 0;
}