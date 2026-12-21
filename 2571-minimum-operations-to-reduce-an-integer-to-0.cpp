// 2571. Minimum Operations to Reduce an Integer to 0 [Medium]
// https://leetcode.com/problems/minimum-operations-to-reduce-an-integer-to-0/
//
// You are given a positive integer n, you can do the following operation any number of times:
//
// 	
//   - Add or subtract a power of 2 from n.
//
// Return the minimum number of operations to make n equal to 0.
//
// A number x is power of 2 if x == 2^i where i >= 0.
//
//  
// Example 1:
//
// Input: n = 39
// Output: 3
// Explanation: We can do the following operations:
// - Add 2^0 = 1 to n, so now n = 40.
// - Subtract 2^3 = 8 from n, so now n = 32.
// - Subtract 2^5 = 32 from n, so now n = 0.
// It can be shown that 3 is the minimum number of operations we need to make n equal to 0.
//
// Example 2:
//
// Input: n = 54
// Output: 3
// Explanation: We can do the following operations:
// - Add 2^1 = 2 to n, so now n = 56.
// - Add 2^3 = 8 to n, so now n = 64.
// - Subtract 2^6 = 64 from n, so now n = 0.
// So the minimum number of operations is 3.
//
//  
// Constraints:
//
// 	
//   - 1 <= n <= 10^5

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
    int minOperations(int n) {
        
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
    int __a0 = 39;
    cout << "case 1: args: " << "n=" << __str(__a0) << "\n";
    int __got = Solution().minOperations(__a0);
    int __exp = 3;
    bool __ok = (__got == __exp);
    if (__ok) ++__pass;
    cout << "case 1: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__got) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  {
    ++__total;
    int __a0 = 54;
    cout << "case 2: args: " << "n=" << __str(__a0) << "\n";
    int __got = Solution().minOperations(__a0);
    int __exp = 3;
    bool __ok = (__got == __exp);
    if (__ok) ++__pass;
    cout << "case 2: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__got) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  cout << __pass << "/" << __total << " passed\n";
  return __pass == __total ? 0 : 1;
}
