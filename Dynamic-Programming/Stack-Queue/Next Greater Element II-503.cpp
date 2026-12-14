#include <iostream>
#include <vector>
#include <stack>
using namespace std;

class Solution {
public:
    vector<int> nextGreaterElements(vector<int>& nums) {
        int n = nums.size();
        vector<int> res(n, -1);
        stack<int> st;

        for (int i = 0; i < 2 * n; i++) {
            while (!st.empty() && nums[i % n] > nums[st.top()]) {
                res[st.top()] = nums[i % n];
                st.pop();
            }

            if (i < n)
                st.push(i);
        }

        return res;
    }
};

int main() {
    Solution s;

    vector<int> nums = {1, 2, 1};

    vector<int> ans = s.nextGreaterElements(nums);

    for (int x : ans) {
        cout << x << " ";
    }

    return 0;
}