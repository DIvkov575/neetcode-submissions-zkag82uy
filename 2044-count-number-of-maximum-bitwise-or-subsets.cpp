// 2044. Count Number of Maximum Bitwise-OR Subsets [Medium]
// https://leetcode.com/problems/count-number-of-maximum-bitwise-or-subsets/
//
// Given an integer array nums, find the maximum possible bitwise OR of a subset of nums and return the number of different non-empty subsets with the maximum bitwise OR.
//
// An array a is a subset of an array b if a can be obtained from b by deleting some (possibly zero) elements of b. Two subsets are considered different if the indices of the elements chosen are different.
//
// The bitwise OR of an array a is equal to a[0] OR a[1] OR ... OR a[a.length - 1] (0-indexed).
//
//  
// Example 1:
//
// Input: nums = [3,1]
// Output: 2
// Explanation: The maximum possible bitwise OR of a subset is 3. There are 2 subsets with a bitwise OR of 3:
// - [3]
// - [3,1]
//
// Example 2:
//
// Input: nums = [2,2,2]
// Output: 7
// Explanation: All non-empty subsets of [2,2,2] have a bitwise OR of 2. There are 2^3 - 1 = 7 total subsets.
//
// Example 3:
//
// Input: nums = [3,2,1,5]
// Output: 6
// Explanation: The maximum possible bitwise OR of a subset is 7. There are 6 subsets with a bitwise OR of 7:
// - [3,5]
// - [3,1,5]
// - [3,2,5]
// - [3,2,1,5]
// - [2,5]
// - [2,1,5]
//
//  
// Constraints:
//
// 	
//   - 1 <= nums.length <= 16
// 	
//   - 1 <= nums[i] <= 10^5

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
    int countMaxOrSubsets(vector<int>& nums) {
        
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
    vector<int> __a0 = {3,1};
    cout << "case 1: args: " << "nums=" << __str(__a0) << "\n";
    int __got = Solution().countMaxOrSubsets(__a0);
    int __exp = 2;
    bool __ok = (__got == __exp);
    if (__ok) ++__pass;
    cout << "case 1: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__got) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  {
    ++__total;
    vector<int> __a0 = {2,2,2};
    cout << "case 2: args: " << "nums=" << __str(__a0) << "\n";
    int __got = Solution().countMaxOrSubsets(__a0);
    int __exp = 7;
    bool __ok = (__got == __exp);
    if (__ok) ++__pass;
    cout << "case 2: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__got) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  {
    ++__total;
    vector<int> __a0 = {3,2,1,5};
    cout << "case 3: args: " << "nums=" << __str(__a0) << "\n";
    int __got = Solution().countMaxOrSubsets(__a0);
    int __exp = 6;
    bool __ok = (__got == __exp);
    if (__ok) ++__pass;
    cout << "case 3: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__got) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  cout << __pass << "/" << __total << " passed\n";
  return __pass == __total ? 0 : 1;
}
