#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    
    // Function to count the odd numbers in an array 
    int countOdd(int arr[], int n) {
        // Set counter to 0
        int count = 0;
        // Iterate through the array
        for (int i = 0; i < n; i++) {
        // check for odd values and increment
            if (arr[i] % 2 != 0) {
                count++;
            }
        }
        return count;
    }
};

//Main method
int main() {
    // Creating an instance of Solution class
    Solution sol;
    int arr[] = {1, 2, 3, 4, 5};
    int n = sizeof(arr) / sizeof(arr[0]);
    
    // Function call to count the odd numbers in an array 
    int count = sol.countOdd(arr, n);
    cout << "Count of odd numbers: " << count << endl;
    return 0;
}