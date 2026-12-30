#include <iostream>
#include <vector>

using namespace std;

class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {

        for (int i = 0; i < nums.size(); i++) {

            for (int j = i + 1; j < nums.size(); j++) {

                if (nums[i] + nums[j] == target) {
                    return {i, j};
                }
            }
        }

        return {};
    }
};

int main() {

    int n;
    cout << "Enter the length of array: ";
    cin >> n;

    int target;
    cout << "Enter the sum: ";
    cin >> target;

    vector<int> nums;

    cout << "Enter array elements: ";

    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        nums.push_back(x);
    }

    Solution obj;

    vector<int> ans = obj.twoSum(nums, target); // i forgot it 

    if (ans.empty()) {
        cout << "No pair found";
    } else {
        for (int x : ans) {
            cout << x << " ";
        }
    }

    return 0;
}
