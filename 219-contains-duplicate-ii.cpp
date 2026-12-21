// 219. Contains Duplicate II [Easy]
// https://leetcode.com/problems/contains-duplicate-ii/
//
// Given an integer array nums and an integer k, return true if there are two distinct indices i and j in the array such that nums[i] == nums[j] and abs(i - j) <= k.
//
//  
// Example 1:
//
// Input: nums = [1,2,3,1], k = 3
// Output: true
//
// Example 2:
//
// Input: nums = [1,0,1,1], k = 1
// Output: true
//
// Example 3:
//
// Input: nums = [1,2,3,1,2,3], k = 2
// Output: false
//
//  
// Constraints:
//
// 	
//   - 1 <= nums.length <= 10^5
// 	
//   - -10^9 <= nums[i] <= 10^9
// 	
//   - 0 <= k <= 10^5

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
    bool containsNearbyDuplicate(vector<int>& nums, int k) {
        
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
    vector<int> __a0 = {1,2,3,1};
    int __a1 = 3;
    cout << "case 1: args: " << "nums=" << __str(__a0) << ", " << "k=" << __str(__a1) << "\n";
    bool __got = Solution().containsNearbyDuplicate(__a0, __a1);
    bool __exp = true;
    bool __ok = (__got == __exp);
    if (__ok) ++__pass;
    cout << "case 1: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__got) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  {
    ++__total;
    vector<int> __a0 = {1,0,1,1};
    int __a1 = 1;
    cout << "case 2: args: " << "nums=" << __str(__a0) << ", " << "k=" << __str(__a1) << "\n";
    bool __got = Solution().containsNearbyDuplicate(__a0, __a1);
    bool __exp = true;
    bool __ok = (__got == __exp);
    if (__ok) ++__pass;
    cout << "case 2: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__got) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  {
    ++__total;
    vector<int> __a0 = {1,2,3,1,2,3};
    int __a1 = 2;
    cout << "case 3: args: " << "nums=" << __str(__a0) << ", " << "k=" << __str(__a1) << "\n";
    bool __got = Solution().containsNearbyDuplicate(__a0, __a1);
    bool __exp = false;
    bool __ok = (__got == __exp);
    if (__ok) ++__pass;
    cout << "case 3: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__got) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  cout << __pass << "/" << __total << " passed\n";
  return __pass == __total ? 0 : 1;
}
