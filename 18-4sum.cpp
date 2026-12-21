// 18. 4Sum [Medium]
// https://leetcode.com/problems/4sum/
//
// Given an array nums of n integers, return an array of all the unique quadruplets [nums[a], nums[b], nums[c], nums[d]] such that:
//
// 	
//   - 0 <= a, b, c, d < n
// 	
//   - a, b, c, and d are distinct.
// 	
//   - nums[a] + nums[b] + nums[c] + nums[d] == target
//
// You may return the answer in any order.
//
//  
// Example 1:
//
// Input: nums = [1,0,-1,0,-2,2], target = 0
// Output: [[-2,-1,1,2],[-2,0,0,2],[-1,0,0,1]]
//
// Example 2:
//
// Input: nums = [2,2,2,2,2], target = 8
// Output: [[2,2,2,2]]
//
//  
// Constraints:
//
// 	
//   - 1 <= nums.length <= 200
// 	
//   - -10^9 <= nums[i] <= 10^9
// 	
//   - -10^9 <= target <= 10^9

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
    vector<vector<int>> fourSum(vector<int>& nums, int target) {
        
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
    vector<int> __a0 = {1,0,-1,0,-2,2};
    int __a1 = 0;
    cout << "case 1: args: " << "nums=" << __str(__a0) << ", " << "target=" << __str(__a1) << "\n";
    vector<vector<int>> __got = Solution().fourSum(__a0, __a1);
    vector<vector<int>> __exp = {{-2,-1,1,2},{-2,0,0,2},{-1,0,0,1}};
    bool __ok = (__got == __exp);
    if (__ok) ++__pass;
    cout << "case 1: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__got) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  {
    ++__total;
    vector<int> __a0 = {2,2,2,2,2};
    int __a1 = 8;
    cout << "case 2: args: " << "nums=" << __str(__a0) << ", " << "target=" << __str(__a1) << "\n";
    vector<vector<int>> __got = Solution().fourSum(__a0, __a1);
    vector<vector<int>> __exp = {{2,2,2,2}};
    bool __ok = (__got == __exp);
    if (__ok) ++__pass;
    cout << "case 2: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__got) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  cout << __pass << "/" << __total << " passed\n";
  return __pass == __total ? 0 : 1;
}
