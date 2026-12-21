// 658. Find K Closest Elements [Medium]
// https://leetcode.com/problems/find-k-closest-elements/
//
// Given a sorted integer array arr, two integers k and x, return the k closest integers to x in the array. The result should also be sorted in ascending order.
//
// An integer a is closer to x than an integer b if:
//
// 	
//   - |a - x| < |b - x|, or
// 	
//   - |a - x| == |b - x| and a < b
//
//  
// Example 1:
//
// Input: arr = [1,2,3,4,5], k = 4, x = 3
//
// Output: [1,2,3,4]
//
// Example 2:
//
// Input: arr = [1,1,2,3,4,5], k = 4, x = -1
//
// Output: [1,1,2,3]
//
//  
// Constraints:
//
// 	
//   - 1 <= k <= arr.length
// 	
//   - 1 <= arr.length <= 10^4
// 	
//   - arr is sorted in ascending order.
// 	
//   - -10^4 <= arr[i], x <= 10^4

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
    vector<int> findClosestElements(vector<int>& arr, int k, int x) {
        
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
    vector<int> __a0 = {1,2,3,4,5};
    int __a1 = 4;
    int __a2 = 3;
    cout << "case 1: args: " << "arr=" << __str(__a0) << ", " << "k=" << __str(__a1) << ", " << "x=" << __str(__a2) << "\n";
    vector<int> __got = Solution().findClosestElements(__a0, __a1, __a2);
    ++__pass;
    cout << "case 1: ran   got=" << __str(__got) << "\n";
  }
  {
    ++__total;
    vector<int> __a0 = {1,1,2,3,4,5};
    int __a1 = 4;
    int __a2 = -1;
    cout << "case 2: args: " << "arr=" << __str(__a0) << ", " << "k=" << __str(__a1) << ", " << "x=" << __str(__a2) << "\n";
    vector<int> __got = Solution().findClosestElements(__a0, __a1, __a2);
    ++__pass;
    cout << "case 2: ran   got=" << __str(__got) << "\n";
  }
  cout << __pass << "/" << __total << " passed\n";
  return __pass == __total ? 0 : 1;
}
