#include <iostream>
using namespace std;

int main() {
    int n, i = 0;
    cout << "Enter size: ";
    cin >> n;

    int ar[100]; // normal array
    for (i = 0; i < n; i++) {
        cout << "Enter element " << i + 1 << ": ";
        cin >> ar[i];
    }

    // Simple bubble sort
    for (i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (ar[j] > ar[j + 1]) {
                int temp = ar[j];
                ar[j] = ar[j + 1];
                ar[j + 1] = temp;
            }
        }
    }

    int currlen = 1;
    int longest = 1;

    // Start from i = 1 to avoid invalid index
    for (i = 1; i < n; i++) {
        if (ar[i] == ar[i - 1] + 1) { // consecutive
            currlen++;
        }
        else if (ar[i] != ar[i - 1]) { // skip duplicates
            if (currlen > longest) {
                longest = currlen;
            }
            currlen = 1; // reset
        }
    }

    // Final check in case the longest sequence is at the end
    if (currlen > longest) {
        longest = currlen;
    }

    cout << "Longest continuous sequence: " << longest << endl;
}

