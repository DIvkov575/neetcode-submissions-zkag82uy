// 75. Sort Colors [Medium]
// https://leetcode.com/problems/sort-colors/
//
// You are given an array nums with n objects colored red, white, or blue, sort them in-place so that objects of the same color are adjacent, with the colors in the order red, white, and blue.
//
// We will use the integers 0, 1, and 2 to represent the color red, white, and blue, respectively.
//
// You must solve this problem without using the library's sort function.
//
//  
// Example 1:
//
// Input: nums = [2,0,2,1,1,0]
//
// Output: [0,0,1,1,2,2]
//
// Explanation:
//
// The array has two 0s, two 1s, and two 2s. Sorting them in-place places all 0s first, then all 1s, then all 2s.
//
// Example 2:
//
// Input: nums = [2,0,1]
//
// Output: [0,1,2]
//
// Explanation:
//
// The array has one each of 0, 1, and 2, arranged in-place in the order 0, 1, 2.
//
//  
// Constraints:
//
// 	
//   - n == nums.length
// 	
//   - 1 <= n <= 300
// 	
//   - nums[i] is either 0, 1, or 2.
//
//  
// Follow up: Could you come up with a one-pass algorithm using only constant extra space?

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
    void sortColors(vector<int>& nums) {
        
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
    vector<int> __a0 = {2,0,2,1,1,0};
    cout << "case 1: args: " << "nums=" << __str(__a0) << "\n";
    Solution().sortColors(__a0);
    ++__pass;
    cout << "case 1: ran   got=" << __str(__a0) << "\n";
  }
  {
    ++__total;
    vector<int> __a0 = {2,0,1};
    cout << "case 2: args: " << "nums=" << __str(__a0) << "\n";
    Solution().sortColors(__a0);
    ++__pass;
    cout << "case 2: ran   got=" << __str(__a0) << "\n";
  }
  cout << __pass << "/" << __total << " passed\n";
  return __pass == __total ? 0 : 1;
}
