// 227. Basic Calculator II [Medium]
// https://leetcode.com/problems/basic-calculator-ii/
//
// Given a string s which represents an expression, evaluate this expression and return its value. 
//
// The integer division should truncate toward zero.
//
// You may assume that the given expression is always valid. All intermediate results will be in the range of [-2^31, 2^31 - 1].
//
// Note: You are not allowed to use any built-in function which evaluates strings as mathematical expressions, such as eval().
//
//  
// Example 1:
// Input: s = "3+2*2"
// Output: 7
// Example 2:
// Input: s = " 3/2 "
// Output: 1
// Example 3:
// Input: s = " 3+5 / 2 "
// Output: 5
//
//  
// Constraints:
//
// 	
//   - 1 <= s.length <= 3 * 10^5
// 	
//   - s consists of integers and operators ('+', '-', '*', '/') separated by some number of spaces.
// 	
//   - s represents a valid expression.
// 	
//   - All the integers in the expression are non-negative integers in the range [0, 2^31 - 1].
// 	
//   - The answer is guaranteed to fit in a 32-bit integer.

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
    int calculate(string s) {
        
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
    string __a0 = "3+2*2";
    cout << "case 1: args: " << "s=" << __str(__a0) << "\n";
    int __got = Solution().calculate(__a0);
    int __exp = 7;
    bool __ok = (__got == __exp);
    if (__ok) ++__pass;
    cout << "case 1: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__got) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  {
    ++__total;
    string __a0 = " 3/2 ";
    cout << "case 2: args: " << "s=" << __str(__a0) << "\n";
    int __got = Solution().calculate(__a0);
    int __exp = 1;
    bool __ok = (__got == __exp);
    if (__ok) ++__pass;
    cout << "case 2: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__got) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  {
    ++__total;
    string __a0 = " 3+5 / 2 ";
    cout << "case 3: args: " << "s=" << __str(__a0) << "\n";
    int __got = Solution().calculate(__a0);
    int __exp = 5;
    bool __ok = (__got == __exp);
    if (__ok) ++__pass;
    cout << "case 3: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__got) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  cout << __pass << "/" << __total << " passed\n";
  return __pass == __total ? 0 : 1;
}
