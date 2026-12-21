// 50. Pow(x, n) [Medium]
// https://leetcode.com/problems/powx-n/
//
// Implement pow(x, n), which calculates x raised to the power n (i.e., x^n).
//
//  
// Example 1:
//
// Input: x = 2.00000, n = 10
// Output: 1024.00000
//
// Example 2:
//
// Input: x = 2.10000, n = 3
// Output: 9.26100
//
// Example 3:
//
// Input: x = 2.00000, n = -2
// Output: 0.25000
// Explanation: 2^-2 = 1/2^2 = 1/4 = 0.25
//
//  
// Constraints:
//
// 	
//   - -100.0 < x < 100.0
// 	
//   - -2^31 <= n <= 2^31-1
// 	
//   - n is an integer.
// 	
//   - Either x is not zero or n > 0.
// 	
//   - -10^4 <= x^n <= 10^4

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
    double myPow(double x, int n) {
        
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
    double __a0 = 2;
    int __a1 = 10;
    cout << "case 1: args: " << "x=" << __str(__a0) << ", " << "n=" << __str(__a1) << "\n";
    double __got = Solution().myPow(__a0, __a1);
    double __exp = 1024;
    bool __ok = (__got == __exp);
    if (__ok) ++__pass;
    cout << "case 1: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__got) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  {
    ++__total;
    double __a0 = 2.1;
    int __a1 = 3;
    cout << "case 2: args: " << "x=" << __str(__a0) << ", " << "n=" << __str(__a1) << "\n";
    double __got = Solution().myPow(__a0, __a1);
    double __exp = 9.261;
    bool __ok = (__got == __exp);
    if (__ok) ++__pass;
    cout << "case 2: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__got) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  {
    ++__total;
    double __a0 = 2;
    int __a1 = -2;
    cout << "case 3: args: " << "x=" << __str(__a0) << ", " << "n=" << __str(__a1) << "\n";
    double __got = Solution().myPow(__a0, __a1);
    double __exp = 0.25;
    bool __ok = (__got == __exp);
    if (__ok) ++__pass;
    cout << "case 3: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__got) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  cout << __pass << "/" << __total << " passed\n";
  return __pass == __total ? 0 : 1;
}
