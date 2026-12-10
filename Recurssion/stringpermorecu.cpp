#include <iostream> // Include the input-output stream library
#include <string.h> // Include string manipulation library (not needed here)
using namespace std;

// Function to generate all permutations of a string
void per(string s, int i = 0) {
    // Base case: If we have reached the last index, print the string
    if (i == s.length() - 1) {
        cout << s << "" << endl; // Print the current permutation
        return;                  // Exit the function
    }

    // Loop to swap the current character with each character after it
    for (int j = i; j < s.length(); j++) {
        swap(s[i], s[j]); // Swap character at position i with character at position j
        per(s, i + 1);    // Recursively call for the next position
        swap(s[j], s[i]); // Swap back to restore the original string (Backtracking)
    }
}

int main() {
    per("ABC"); // Call the function with "ABC" to generate all its permutations
    return 0;   // Indicate successful execution
}
