// 1846. Maximum Element After Decreasing and Rearranging [Medium]
// https://leetcode.com/problems/maximum-element-after-decreasing-and-rearranging/
//
// You are given an array of positive integers arr. Perform some operations (possibly none) on arr so that it satisfies these conditions:
//
// 	
//   - The value of the first element in arr must be 1.
// 	
//   - The absolute difference between any 2 adjacent elements must be less than or equal to 1. In other words, abs(arr[i] - arr[i - 1]) <= 1 for each i where 1 <= i < arr.length (0-indexed). abs(x) is the absolute value of x.
//
// There are 2 types of operations that you can perform any number of times:
//
// 	
//   - Decrease the value of any element of arr to a smaller positive integer.
// 	
//   - Rearrange the elements of arr to be in any order.
//
// Return the maximum possible value of an element in arr after performing the operations to satisfy the conditions.
//
//  
// Example 1:
//
// Input: arr = [2,2,1,2,1]
// Output: 2
// Explanation: 
// We can satisfy the conditions by rearranging arr so it becomes [1,2,2,2,1].
// The largest element in arr is 2.
//
// Example 2:
//
// Input: arr = [100,1,1000]
// Output: 3
// Explanation: 
// One possible way to satisfy the conditions is by doing the following:
// 1. Rearrange arr so it becomes [1,100,1000].
// 2. Decrease the value of the second element to 2.
// 3. Decrease the value of the third element to 3.
// Now arr = [1,2,3], which satisfies the conditions.
// The largest element in arr is 3.
//
// Example 3:
//
// Input: arr = [1,2,3,4,5]
// Output: 5
// Explanation: The array already satisfies the conditions, and the largest element is 5.
//
//  
// Constraints:
//
// 	
//   - 1 <= arr.length <= 10^5
// 	
//   - 1 <= arr[i] <= 10^9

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
    int maximumElementAfterDecrementingAndRearranging(vector<int>& arr) {
        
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
    vector<int> __a0 = {2,2,1,2,1};
    cout << "case 1: args: " << "arr=" << __str(__a0) << "\n";
    int __got = Solution().maximumElementAfterDecrementingAndRearranging(__a0);
    int __exp = 2;
    bool __ok = (__got == __exp);
    if (__ok) ++__pass;
    cout << "case 1: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__got) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  {
    ++__total;
    vector<int> __a0 = {100,1,1000};
    cout << "case 2: args: " << "arr=" << __str(__a0) << "\n";
    int __got = Solution().maximumElementAfterDecrementingAndRearranging(__a0);
    int __exp = 3;
    bool __ok = (__got == __exp);
    if (__ok) ++__pass;
    cout << "case 2: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__got) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  {
    ++__total;
    vector<int> __a0 = {1,2,3,4,5};
    cout << "case 3: args: " << "arr=" << __str(__a0) << "\n";
    int __got = Solution().maximumElementAfterDecrementingAndRearranging(__a0);
    int __exp = 5;
    bool __ok = (__got == __exp);
    if (__ok) ++__pass;
    cout << "case 3: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__got) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  cout << __pass << "/" << __total << " passed\n";
  return __pass == __total ? 0 : 1;
}
