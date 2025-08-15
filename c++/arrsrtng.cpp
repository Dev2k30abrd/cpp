#include <iostream>
#include <vector>
using namespace std;

int linearSearch(const vector<int>& arr, int target) {
    for (int i = 0; i < arr.size(); i++) {
        if (arr[i] == target)
            return i; // Return the index if found
    }
    return -1; // Return -1 if not found
}
int main() {
    vector<int> arr = {1, 3, 5, 7, 9, 11};
    int target = 0;

    // Linear Search
    int linearResult = linearSearch(arr, target);
    if (linearResult != -1)
        cout << "Linear Search: " << target << " found at index " << linearResult << endl;
    else
        cout << "Linear Search: " << target << " not found" << endl;}