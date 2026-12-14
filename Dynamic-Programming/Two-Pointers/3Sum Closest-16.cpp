#include <iostream>
#include <vector>
#include <algorithm>
#include <cmath>
using namespace std;

class Solution {
public:
    int threeSumClosest(vector<int>& nums, int target) {
        sort(nums.begin(), nums.end());
        int n = nums.size();

        int best = nums[0] + nums[1] + nums[2];

        for(int i = 0; i < n; i++) {
            int l = i + 1;
            int r = n - 1;

            while(l < r) {
                int sum = nums[i] + nums[l] + nums[r];

                if(sum == target) {
                    return sum;
                }
                else if(abs(sum - target) < abs(best - target)) {
                    best = sum;
                }
                else if(sum > target) {
                    r--;
                }
                else {
                    l++;
                }
            }
        }

        return best;
    }
};

int main() {
    Solution s;

    vector<int> nums = {-1, 2, 1, -4};
    int target = 1;

    cout << s.threeSumClosest(nums, target);

    return 0;
}