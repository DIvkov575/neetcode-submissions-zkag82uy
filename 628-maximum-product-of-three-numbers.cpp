// 628. Maximum Product of Three Numbers [Easy]
// https://leetcode.com/problems/maximum-product-of-three-numbers/
//
// You are given an integer array nums.
//
// Find three numbers whose product is maximum and return the maximum product.
//
//  
// Example 1:
//
// Input: nums = [1,2,-3]
//
// Output: -6
//
// Explanation:
//
// The only three numbers are 1, 2, and -3, so the maximum product is 1 * 2 * -3 = -6.
//
// Example 2:
//
// Input: nums = [1,2,3,4]
//
// Output: 24
//
// Explanation:
//
// The largest product comes from the three greatest numbers: 2 * 3 * 4 = 24.
//
// Example 3:
//
// Input: nums = [-1,-2,-3]
//
// Output: -6
//
// Explanation:
//
// The only three numbers are -1, -2, and -3, so the maximum product is (-1) * (-2) * (-3) = -6.
//
//  
// Constraints:
//
// 	
//   - 3 <= nums.length <= 10^4
// 	
//   - -1000 <= nums[i] <= 1000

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
    int maximumProduct(vector<int>& nums) {
        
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
    vector<int> __a0 = {1,2,-3};
    cout << "case 1: args: " << "nums=" << __str(__a0) << "\n";
    int __got = Solution().maximumProduct(__a0);
    ++__pass;
    cout << "case 1: ran   got=" << __str(__got) << "\n";
  }
  {
    ++__total;
    vector<int> __a0 = {1,2,3,4};
    cout << "case 2: args: " << "nums=" << __str(__a0) << "\n";
    int __got = Solution().maximumProduct(__a0);
    ++__pass;
    cout << "case 2: ran   got=" << __str(__got) << "\n";
  }
  {
    ++__total;
    vector<int> __a0 = {-1,-2,-3};
    cout << "case 3: args: " << "nums=" << __str(__a0) << "\n";
    int __got = Solution().maximumProduct(__a0);
    ++__pass;
    cout << "case 3: ran   got=" << __str(__got) << "\n";
  }
  cout << __pass << "/" << __total << " passed\n";
  return __pass == __total ? 0 : 1;
}
