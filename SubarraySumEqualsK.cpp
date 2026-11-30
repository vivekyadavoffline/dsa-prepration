
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        
        int n = nums.size();
        int  count = 0;
        for(int i = 0 ; i < n ; i++){
            int sum = 0;
            for(int j=i; j<n;j++){
                sum+= nums[j];
                if(sum == k) count++;
                
            }
        }

        

        return count;
    }
};

int main() {
    Solution obj;

    vector<int> nums = {1, 1, 1};
    int k = 2;

    int result = obj.subarraySum(nums, k);

    cout << "Answer: " << result << endl;

    return 0;
}
