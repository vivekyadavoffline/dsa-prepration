#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    vector<vector<int>> threeSum(vector<int> &nums)
    {
        vector<vector<int>> ans;
        set<vector<int>> s;

        for (int i = 0; i < nums.size(); i++)
        { // Fixed condition
            for (int j = i + 1; j < nums.size(); j++)
            {
                for (int k = j + 1; k < nums.size(); k++)
                {

                    if (nums[i] + nums[j] + nums[k] == 0)
                    {

                        vector<int> trip = {
                            nums[i], nums[j], nums[k]}; // Added missing semicolon

                        sort(trip.begin(), trip.end());

                        if (s.find(trip) == s.end())
                        {
                            s.insert(trip);
                            ans.push_back(trip);
                        }
                    }
                }
            }
        }

        return ans;
    }
};

int main()
{
    Solution obj;

    vector<int> nums = {-1, 0, 1, 2, -1, -4};

    vector<vector<int>> ans = obj.threeSum(nums);

    for (auto triplet : ans)
    {
        for (int x : triplet)
        {
            cout << x << " ";
        }
        cout << endl;
    }

    return 0;
}