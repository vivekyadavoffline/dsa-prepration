
#include <iostream>
#include <vector>
using namespace std;

bool solve(vector<int>& nums, int i, int count) {

    int n = nums.size();

    // Base case
    if (i == n) {
        return count <= 1;
    }

    // Compare current element with next element
    if (nums[i] > nums[(i + 1) % n]) {
        count++;
    }

    // More than one break means not sorted and rotated
    if (count > 1) {
        return false;
    }

    // Recursive call
    return solve(nums, i + 1, count);
}

int main() {

    vector<int> nums = {3, 4, 5, 1, 2};

    if (solve(nums, 0, 0)) {
        cout << "True: Array is sorted and rotated";
    }
    else {
        cout << "False: Array is not sorted and rotated";
    }

    return 0;
}
