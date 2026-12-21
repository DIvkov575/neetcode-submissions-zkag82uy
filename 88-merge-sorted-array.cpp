// 88. Merge Sorted Array [Easy]
// https://leetcode.com/problems/merge-sorted-array/
//
// You are given two integer arrays nums1 and nums2, sorted in non-decreasing order, and two integers m and n, representing the number of elements in nums1 and nums2 respectively.
//
// Merge nums1 and nums2 into a single array sorted in non-decreasing order.
//
// The final sorted array should not be returned by the function, but instead be stored inside the array nums1. To accommodate this, nums1 has a length of m + n, where the first m elements denote the elements that should be merged, and the last n elements are set to 0 and should be ignored. nums2 has a length of n.
//
//  
// Example 1:
//
// Input: nums1 = [1,2,3,0,0,0], m = 3, nums2 = [2,5,6], n = 3
// Output: [1,2,2,3,5,6]
// Explanation: The arrays we are merging are [1,2,3] and [2,5,6].
// The result of the merge is [1,2,2,3,5,6] with the underlined elements coming from nums1.
//
// Example 2:
//
// Input: nums1 = [1], m = 1, nums2 = [], n = 0
// Output: [1]
// Explanation: The arrays we are merging are [1] and [].
// The result of the merge is [1].
//
// Example 3:
//
// Input: nums1 = [0], m = 0, nums2 = [1], n = 1
// Output: [1]
// Explanation: The arrays we are merging are [] and [1].
// The result of the merge is [1].
// Note that because m = 0, there are no elements in nums1. The 0 is only there to ensure the merge result can fit in nums1.
//
//  
// Constraints:
//
// 	
//   - nums1.length == m + n
// 	
//   - nums2.length == n
// 	
//   - 0 <= m, n <= 200
// 	
//   - 1 <= m + n <= 200
// 	
//   - -10^9 <= nums1[i], nums2[j] <= 10^9
//
//  
// Follow up: Can you come up with an algorithm that runs in O(m + n) time?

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
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        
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
    vector<int> __a0 = {1,2,3,0,0,0};
    int __a1 = 3;
    vector<int> __a2 = {2,5,6};
    int __a3 = 3;
    cout << "case 1: args: " << "nums1=" << __str(__a0) << ", " << "m=" << __str(__a1) << ", " << "nums2=" << __str(__a2) << ", " << "n=" << __str(__a3) << "\n";
    Solution().merge(__a0, __a1, __a2, __a3);
    vector<int> __exp = {1,2,2,3,5,6};
    bool __ok = (__a0 == __exp);
    if (__ok) ++__pass;
    cout << "case 1: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__a0) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  {
    ++__total;
    vector<int> __a0 = {1};
    int __a1 = 1;
    vector<int> __a2 = {};
    int __a3 = 0;
    cout << "case 2: args: " << "nums1=" << __str(__a0) << ", " << "m=" << __str(__a1) << ", " << "nums2=" << __str(__a2) << ", " << "n=" << __str(__a3) << "\n";
    Solution().merge(__a0, __a1, __a2, __a3);
    vector<int> __exp = {1};
    bool __ok = (__a0 == __exp);
    if (__ok) ++__pass;
    cout << "case 2: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__a0) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  {
    ++__total;
    vector<int> __a0 = {0};
    int __a1 = 0;
    vector<int> __a2 = {1};
    int __a3 = 1;
    cout << "case 3: args: " << "nums1=" << __str(__a0) << ", " << "m=" << __str(__a1) << ", " << "nums2=" << __str(__a2) << ", " << "n=" << __str(__a3) << "\n";
    Solution().merge(__a0, __a1, __a2, __a3);
    vector<int> __exp = {1};
    bool __ok = (__a0 == __exp);
    if (__ok) ++__pass;
    cout << "case 3: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__a0) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  cout << __pass << "/" << __total << " passed\n";
  return __pass == __total ? 0 : 1;
}
