#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    int jump(vector<int>& nums) {
        int jumps = 0;
        int end = 0;
        int farthest = 0;

        for(int i = 0; i < nums.size() - 1; i++) {
            farthest = max(farthest, i + nums[i]);

            if(i == end) {
                jumps++;
                end = farthest;
            }
        }

        return jumps;
    }
};

int main() {
    Solution s;

    vector<int> nums = {2, 3, 1, 1, 4};

    cout << s.jump(nums);

    return 0;
}