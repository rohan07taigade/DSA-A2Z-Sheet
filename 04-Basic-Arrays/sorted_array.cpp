#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool arraySortedOrNot(int arr[], int n) {
        // Select each element that has elements after it.
        for (int i = 0; i < n - 1; i++) {
            // Compare the selected element with every later element.
            for (int j = i + 1; j < n; j++) {
                // Check whether this pair violates non-decreasing order.
                if (arr[i] > arr[j]) {
                    // One invalid pair proves the array is not sorted.
                    return false;
                }
            }
        }

        // Every pair satisfies non-decreasing order.
        return true;
    }
};

int main() {
    // Use the array and size from the first example.
    int arr[] = {1, 2, 3, 4, 5};
    int n = 5;

    // Create an object and check whether the array is sorted.
    Solution obj;
    bool result = obj.arraySortedOrNot(arr, n);

    // Print the result using the required capitalization.
    if (result) {
        cout << "True" << '\n';
    } else {
        cout << "False" << '\n';
    }

    // Finish the program.
    return 0;
}