#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

class Solution
{
public:
    vector<vector<int>> threeSum(vector<int>& nums)
    {
        vector<vector<int>> result;
        int n = static_cast<int>(nums.size());
        if (n < 3)
            return result;

        sort(nums.begin(), nums.end());

        for (int i = 0; i < n - 2; ++i)
        {
            if (i > 0 && nums[i] == nums[i - 1])
                continue;

            int left = i + 1;
            int right = n - 1;

            while (left < right)
            {
                long long sum = static_cast<long long>(nums[i]) + static_cast<long long>(nums[left]) + static_cast<long long>(nums[right]);

                if (sum == 0)
                {
                    result.push_back({ nums[i], nums[left], nums[right] });

                    int leftVal = nums[left];
                    while (left < right && nums[left] == leftVal)
                        ++left;

                    int rightVal = nums[right];
                    while (left < right && nums[right] == rightVal)
                        --right;
                }
                else if (sum < 0)
                    ++left;
                else
                    --right;
            }
        }
        return result;
    }
};

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cout << "Enter number of elements: ";
    if (!(cin >> n))
    {
        cerr << "Invalid input\n";
        return 1;
    }

    if (n < 3)
    {
        cerr << "Need at least 3 numbers\n";
        return 1;
    }

    vector<int> nums(n);
    cout << "Enter " << n << " integers:\n";
    for (int i = 0; i < n; ++i)
        cin >> nums[i];


    Solution sol;
    vector<vector<int>> triplets = sol.threeSum(nums);

    cout << "Triplets that sum to 0:\n";
    for (const auto& triplet : triplets)
        cout << "[" << triplet[0] << ", " << triplet[1] << ", " << triplet[2] << "]\n";

    if (triplets.empty())
        cout << "No triplets found.\n";


    return 0;
}
