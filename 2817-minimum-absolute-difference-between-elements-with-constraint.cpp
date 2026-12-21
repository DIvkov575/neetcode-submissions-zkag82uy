// 2817. Minimum Absolute Difference Between Elements With Constraint [Medium]
// https://leetcode.com/problems/minimum-absolute-difference-between-elements-with-constraint/
//
// You are given a 0-indexed integer array nums and an integer x.
//
// Find the minimum absolute difference between two elements in the array that are at least x indices apart.
//
// In other words, find two indices i and j such that abs(i - j) >= x and abs(nums[i] - nums[j]) is minimized.
//
// Return an integer denoting the minimum absolute difference between two elements that are at least x indices apart.
//
//  
// Example 1:
//
// Input: nums = [4,3,2,4], x = 2
// Output: 0
// Explanation: We can select nums[0] = 4 and nums[3] = 4. 
// They are at least 2 indices apart, and their absolute difference is the minimum, 0. 
// It can be shown that 0 is the optimal answer.
//
// Example 2:
//
// Input: nums = [5,3,2,10,15], x = 1
// Output: 1
// Explanation: We can select nums[1] = 3 and nums[2] = 2.
// They are at least 1 index apart, and their absolute difference is the minimum, 1.
// It can be shown that 1 is the optimal answer.
//
// Example 3:
//
// Input: nums = [1,2,3,4], x = 3
// Output: 3
// Explanation: We can select nums[0] = 1 and nums[3] = 4.
// They are at least 3 indices apart, and their absolute difference is the minimum, 3.
// It can be shown that 3 is the optimal answer.
//
//  
// Constraints:
//
// 	
//   - 1 <= nums.length <= 10^5
// 	
//   - 1 <= nums[i] <= 10^9
// 	
//   - 0 <= x < nums.length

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
    int minAbsoluteDifference(vector<int>& nums, int x) {
        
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
    vector<int> __a0 = {4,3,2,4};
    int __a1 = 2;
    cout << "case 1: args: " << "nums=" << __str(__a0) << ", " << "x=" << __str(__a1) << "\n";
    int __got = Solution().minAbsoluteDifference(__a0, __a1);
    int __exp = 0;
    bool __ok = (__got == __exp);
    if (__ok) ++__pass;
    cout << "case 1: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__got) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  {
    ++__total;
    vector<int> __a0 = {5,3,2,10,15};
    int __a1 = 1;
    cout << "case 2: args: " << "nums=" << __str(__a0) << ", " << "x=" << __str(__a1) << "\n";
    int __got = Solution().minAbsoluteDifference(__a0, __a1);
    int __exp = 1;
    bool __ok = (__got == __exp);
    if (__ok) ++__pass;
    cout << "case 2: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__got) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  {
    ++__total;
    vector<int> __a0 = {1,2,3,4};
    int __a1 = 3;
    cout << "case 3: args: " << "nums=" << __str(__a0) << ", " << "x=" << __str(__a1) << "\n";
    int __got = Solution().minAbsoluteDifference(__a0, __a1);
    int __exp = 3;
    bool __ok = (__got == __exp);
    if (__ok) ++__pass;
    cout << "case 3: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__got) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  cout << __pass << "/" << __total << " passed\n";
  return __pass == __total ? 0 : 1;
}
