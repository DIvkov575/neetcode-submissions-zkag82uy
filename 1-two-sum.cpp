// 1. Two Sum [Easy]
// https://leetcode.com/problems/two-sum/
//
// You are given an array of integers nums and an integer target, return indices of the two numbers such that they add up to target.
//
// You may assume that each input would have exactly one solution, and you may not use the same element twice.
//
// You can return the answer in any order.
//
//  
// Example 1:
//
// Input: nums = [2,7,11,15], target = 9
//
// Output: [0,1]
//
// Explanation:
//
// The sum of nums[0] and nums[1] is 2 + 7 = 9, which equals the target. Therefore, the indices [0, 1] are returned.
//
// Example 2:
//
// Input: nums = [3,2,4], target = 6
//
// Output: [1,2]
//
// Explanation:
//
// The sum of nums[1] and nums[2] is 2 + 4 = 6, which equals the target. Therefore, the indices [1, 2] are returned.
//
// Example 3:
//
// Input: nums = [3,3], target = 6
//
// Output: [0,1]
//
// Explanation:
//
// The sum of nums[0] and nums[1] is 3 + 3 = 6, which equals the target. Therefore, the indices [0, 1] are returned.
//
//  
// Constraints:
//
// 	
//   - 2 <= nums.length <= 10^4
// 	
//   - -10^9 <= nums[i] <= 10^9
// 	
//   - -10^9 <= target <= 10^9
// 	
//   - Only one valid answer exists.
//
//  
// Follow-up: Can you come up with an algorithm that is less than O(n^2) time complexity?

#include <algorithm>
#include <climits>
#include <cmath>
#include <iostream>
#include <map>
#include <optional>
#include <queue>
#include <set>
#include <sstream>
#include <stack>
#include <string>
#include <unordered_map>
#include <unordered_set>
#include <vector>
using namespace std;

class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        
    }
};

// ===== leet-cli test harness (not submitted) =====

template <typename T>
static void __show(ostream& os, const T& v) { os << v; }
static void __show(ostream& os, bool v) { os << (v ? "true" : "false"); }
static void __show(ostream& os, const string& v) { os << '"' << v << '"'; }
template <typename T>
static void __show(ostream& os, const vector<T>& v) {
  os << '[';
  for (size_t i = 0; i < v.size(); ++i) { if (i) os << ','; __show(os, v[i]); }
  os << ']';
}
template <typename T>
static string __str(const T& v) { ostringstream os; __show(os, v); return os.str(); }
// Elementwise structural comparison for a vector of node pointers (e.g.
// vector<ListNode*>/vector<TreeNode*> returns), dispatching to that node
// type's own __eq overload per element rather than pointer identity.
template <typename T>
static bool __eq(const vector<T>& a, const vector<T>& b) {
  if (a.size() != b.size()) return false;
  for (size_t i = 0; i < a.size(); ++i) if (!__eq(a[i], b[i])) return false;
  return true;
}

int main() {
  int __pass = 0, __total = 0;
  {
    ++__total;
    vector<int> __a0 = {2,7,11,15};
    int __a1 = 9;
    cout << "case 1: args: " << "nums=" << __str(__a0) << ", " << "target=" << __str(__a1) << "\n";
    vector<int> __got = Solution().twoSum(__a0, __a1);
    ++__pass;
    cout << "case 1: ran   got=" << __str(__got) << "\n";
  }
  {
    ++__total;
    vector<int> __a0 = {3,2,4};
    int __a1 = 6;
    cout << "case 2: args: " << "nums=" << __str(__a0) << ", " << "target=" << __str(__a1) << "\n";
    vector<int> __got = Solution().twoSum(__a0, __a1);
    ++__pass;
    cout << "case 2: ran   got=" << __str(__got) << "\n";
  }
  {
    ++__total;
    vector<int> __a0 = {3,3};
    int __a1 = 6;
    cout << "case 3: args: " << "nums=" << __str(__a0) << ", " << "target=" << __str(__a1) << "\n";
    vector<int> __got = Solution().twoSum(__a0, __a1);
    ++__pass;
    cout << "case 3: ran   got=" << __str(__got) << "\n";
  }
  cout << __pass << "/" << __total << " passed\n";
  return __pass == __total ? 0 : 1;
}
