// 1829. Maximum XOR for Each Query [Medium]
// https://leetcode.com/problems/maximum-xor-for-each-query/
//
// You are given a sorted array nums of n non-negative integers and an integer maximumBit. You want to perform the following query n times:
//
// 	
//   - Find a non-negative integer k < 2^maximumBit such that nums[0] XOR nums[1] XOR ... XOR nums[nums.length-1] XOR k is maximized. k is the answer to the i^th query.
// 	
//   - Remove the last element from the current array nums.
//
// Return an array answer, where answer[i] is the answer to the i^th query.
//
//  
// Example 1:
//
// Input: nums = [0,1,1,3], maximumBit = 2
// Output: [0,3,2,3]
// Explanation: The queries are answered as follows:
// 1^st query: nums = [0,1,1,3], k = 0 since 0 XOR 1 XOR 1 XOR 3 XOR 0 = 3.
// 2^nd query: nums = [0,1,1], k = 3 since 0 XOR 1 XOR 1 XOR 3 = 3.
// 3^rd query: nums = [0,1], k = 2 since 0 XOR 1 XOR 2 = 3.
// 4^th query: nums = [0], k = 3 since 0 XOR 3 = 3.
//
// Example 2:
//
// Input: nums = [2,3,4,7], maximumBit = 3
// Output: [5,2,6,5]
// Explanation: The queries are answered as follows:
// 1^st query: nums = [2,3,4,7], k = 5 since 2 XOR 3 XOR 4 XOR 7 XOR 5 = 7.
// 2^nd query: nums = [2,3,4], k = 2 since 2 XOR 3 XOR 4 XOR 2 = 7.
// 3^rd query: nums = [2,3], k = 6 since 2 XOR 3 XOR 6 = 7.
// 4^th query: nums = [2], k = 5 since 2 XOR 5 = 7.
//
// Example 3:
//
// Input: nums = [0,1,2,2,5,7], maximumBit = 3
// Output: [4,3,6,4,6,7]
//
//  
// Constraints:
//
// 	
//   - nums.length == n
// 	
//   - 1 <= n <= 10^5
// 	
//   - 1 <= maximumBit <= 20
// 	
//   - 0 <= nums[i] < 2^maximumBit
// 	
//   - nums​​​ is sorted in ascending order.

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
    vector<int> getMaximumXor(vector<int>& nums, int maximumBit) {
        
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
    vector<int> __a0 = {0,1,1,3};
    int __a1 = 2;
    cout << "case 1: args: " << "nums=" << __str(__a0) << ", " << "maximumBit=" << __str(__a1) << "\n";
    vector<int> __got = Solution().getMaximumXor(__a0, __a1);
    vector<int> __exp = {0,3,2,3};
    bool __ok = (__got == __exp);
    if (__ok) ++__pass;
    cout << "case 1: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__got) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  {
    ++__total;
    vector<int> __a0 = {2,3,4,7};
    int __a1 = 3;
    cout << "case 2: args: " << "nums=" << __str(__a0) << ", " << "maximumBit=" << __str(__a1) << "\n";
    vector<int> __got = Solution().getMaximumXor(__a0, __a1);
    vector<int> __exp = {5,2,6,5};
    bool __ok = (__got == __exp);
    if (__ok) ++__pass;
    cout << "case 2: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__got) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  {
    ++__total;
    vector<int> __a0 = {0,1,2,2,5,7};
    int __a1 = 3;
    cout << "case 3: args: " << "nums=" << __str(__a0) << ", " << "maximumBit=" << __str(__a1) << "\n";
    vector<int> __got = Solution().getMaximumXor(__a0, __a1);
    vector<int> __exp = {4,3,6,4,6,7};
    bool __ok = (__got == __exp);
    if (__ok) ++__pass;
    cout << "case 3: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__got) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  cout << __pass << "/" << __total << " passed\n";
  return __pass == __total ? 0 : 1;
}
