#include <iostream>
using namespace std;

bool isPalindrome(int n) {
    int original = n;
    int reversed = 0;
    while (n > 0) {
        reversed = reversed * 10 + n % 10;
        n = n / 10;
    }
    if (original == reversed) {
        return true;
    }
    else {
        return false;
    }
}

int interpolationSearch(int arr[], int arrN, int target) {
    int low = 0;
    int high = arrN - 1;

    while (low <= high && target >= arr[low] && target <= arr[high]) {
        int pos = low + ((target - arr[low]) * (high - low)) / (arr[high] - arr[low]);

        if (arr[pos] == target) {
            return pos;
        }
        if (arr[pos] < target) {
            low = pos + 1;
        }
        else {
            high = pos - 1;
        }
    }

    return -1;
}

int main() {
    int arrN = 25;
    int arr[25];
    int count = 0;
    int num = 1;

    while (count < 25) {
        if (isPalindrome(num)) {
            arr[count] = num;
            count++;
        }
        num++;
    }

    cout << "Array:" << endl;
    for (int i = 0; i < arrN; i++) {
        cout << arr[i] << "   ";
    }
    cout << endl;

    int target;
    cout << "Enter number: ";
    cin >> target;

    int result = interpolationSearch(arr, arrN, target);

    if (result != -1) {
        cout << "Found at index: " << result << endl;
    }
    else {
        cout << "Not found" << endl;
    }

    return 0;
}