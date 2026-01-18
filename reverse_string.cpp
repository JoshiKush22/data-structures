#include <iostream>
#include <string>
#include <algorithm>

using namespace std;

// Method 1: Using reverse algorithm
string reverseStringAlgorithm(string str) {
    reverse(str.begin(), str.end());
    return str;
}

// Method 2: Manual reversal
string reverseStringManual(string str) {
    int left = 0;
    int right = str.length() - 1;
    
    while (left < right) {
        swap(str[left], str[right]);
        left++;
        right--;
    }
    return str;
}

// Method 3: Using reverse iterators
string reverseStringIterators(string str) {
    string reversed(str.rbegin(), str.rend());
    return reversed;
}

int main() {
    string input;
    
    cout << "Enter a string to reverse: ";
    getline(cin, input);
    
    cout << "Original string: " << input << endl;
    cout << "Reversed (algorithm): " << reverseStringAlgorithm(input) << endl;
    cout << "Reversed (manual): " << reverseStringManual(input) << endl;
    cout << "Reversed (iterators): " << reverseStringIterators(input) << endl;
    
    return 0;
}
