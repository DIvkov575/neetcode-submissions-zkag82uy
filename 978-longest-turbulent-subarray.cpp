// 978. Longest Turbulent Subarray [Medium]
// https://leetcode.com/problems/longest-turbulent-subarray/
//
// Given an integer array arr, return the length of a maximum size turbulent subarray of arr.
//
// A subarray is turbulent if the comparison sign flips between each adjacent pair of elements in the subarray.
//
// More formally, a subarray [arr[i], arr[i + 1], ..., arr[j]] of arr is said to be turbulent if and only if:
//
// 	
//   - For i <= k < j:
//
// 	
// 		
//   - arr[k] > arr[k + 1] when k is odd, and
// 		
//   - arr[k] < arr[k + 1] when k is even.
// 	
// 	
// 	
//   - Or, for i <= k < j:
// 	
// 		
//   - arr[k] > arr[k + 1] when k is even, and
// 		
//   - arr[k] < arr[k + 1] when k is odd.
// 	
// 	
//
//  
// Example 1:
//
// Input: arr = [9,4,2,10,7,8,8,1,9]
// Output: 5
// Explanation: arr[1] > arr[2] < arr[3] > arr[4] < arr[5]
//
// Example 2:
//
// Input: arr = [4,8,12,16]
// Output: 2
//
// Example 3:
//
// Input: arr = [100]
// Output: 1
//
//  
// Constraints:
//
// 	
//   - 1 <= arr.length <= 4 * 10^4
// 	
//   - 0 <= arr[i] <= 10^9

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
    int maxTurbulenceSize(vector<int>& arr) {
        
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
    vector<int> __a0 = {9,4,2,10,7,8,8,1,9};
    cout << "case 1: args: " << "arr=" << __str(__a0) << "\n";
    int __got = Solution().maxTurbulenceSize(__a0);
    int __exp = 5;
    bool __ok = (__got == __exp);
    if (__ok) ++__pass;
    cout << "case 1: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__got) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  {
    ++__total;
    vector<int> __a0 = {4,8,12,16};
    cout << "case 2: args: " << "arr=" << __str(__a0) << "\n";
    int __got = Solution().maxTurbulenceSize(__a0);
    int __exp = 2;
    bool __ok = (__got == __exp);
    if (__ok) ++__pass;
    cout << "case 2: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__got) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  {
    ++__total;
    vector<int> __a0 = {100};
    cout << "case 3: args: " << "arr=" << __str(__a0) << "\n";
    int __got = Solution().maxTurbulenceSize(__a0);
    int __exp = 1;
    bool __ok = (__got == __exp);
    if (__ok) ++__pass;
    cout << "case 3: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__got) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  cout << __pass << "/" << __total << " passed\n";
  return __pass == __total ? 0 : 1;
}
