// 2444. Count Subarrays With Fixed Bounds [Hard]
// https://leetcode.com/problems/count-subarrays-with-fixed-bounds/
//
// You are given an integer array nums and two integers minK and maxK.
//
// A fixed-bound subarray of nums is a subarray that satisfies the following conditions:
//
// 	
//   - The minimum value in the subarray is equal to minK.
// 	
//   - The maximum value in the subarray is equal to maxK.
//
// Return the number of fixed-bound subarrays.
//
// A subarray is a contiguous part of an array.
//
//  
// Example 1:
//
// Input: nums = [1,3,5,2,7,5], minK = 1, maxK = 5
// Output: 2
// Explanation: The fixed-bound subarrays are [1,3,5] and [1,3,5,2].
//
// Example 2:
//
// Input: nums = [1,1,1,1], minK = 1, maxK = 1
// Output: 10
// Explanation: Every subarray of nums is a fixed-bound subarray. There are 10 possible subarrays.
//
//  
// Constraints:
//
// 	
//   - 2 <= nums.length <= 10^5
// 	
//   - 1 <= nums[i], minK, maxK <= 10^6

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
    long long countSubarrays(vector<int>& nums, int minK, int maxK) {
        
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
    vector<int> __a0 = {1,3,5,2,7,5};
    int __a1 = 1;
    int __a2 = 5;
    cout << "case 1: args: " << "nums=" << __str(__a0) << ", " << "minK=" << __str(__a1) << ", " << "maxK=" << __str(__a2) << "\n";
    long long __got = Solution().countSubarrays(__a0, __a1, __a2);
    long long __exp = 2;
    bool __ok = (__got == __exp);
    if (__ok) ++__pass;
    cout << "case 1: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__got) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  {
    ++__total;
    vector<int> __a0 = {1,1,1,1};
    int __a1 = 1;
    int __a2 = 1;
    cout << "case 2: args: " << "nums=" << __str(__a0) << ", " << "minK=" << __str(__a1) << ", " << "maxK=" << __str(__a2) << "\n";
    long long __got = Solution().countSubarrays(__a0, __a1, __a2);
    long long __exp = 10;
    bool __ok = (__got == __exp);
    if (__ok) ++__pass;
    cout << "case 2: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__got) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  cout << __pass << "/" << __total << " passed\n";
  return __pass == __total ? 0 : 1;
}
