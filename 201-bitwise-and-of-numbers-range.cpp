// 201. Bitwise AND of Numbers Range [Medium]
// https://leetcode.com/problems/bitwise-and-of-numbers-range/
//
// Given two integers left and right that represent the range [left, right], return the bitwise AND of all numbers in this range, inclusive.
//
//  
// Example 1:
//
// Input: left = 5, right = 7
// Output: 4
//
// Example 2:
//
// Input: left = 0, right = 0
// Output: 0
//
// Example 3:
//
// Input: left = 1, right = 2147483647
// Output: 0
//
//  
// Constraints:
//
// 	
//   - 0 <= left <= right <= 2^31 - 1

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
    int rangeBitwiseAnd(int left, int right) {
        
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
    int __a0 = 5;
    int __a1 = 7;
    cout << "case 1: args: " << "left=" << __str(__a0) << ", " << "right=" << __str(__a1) << "\n";
    int __got = Solution().rangeBitwiseAnd(__a0, __a1);
    int __exp = 4;
    bool __ok = (__got == __exp);
    if (__ok) ++__pass;
    cout << "case 1: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__got) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  {
    ++__total;
    int __a0 = 0;
    int __a1 = 0;
    cout << "case 2: args: " << "left=" << __str(__a0) << ", " << "right=" << __str(__a1) << "\n";
    int __got = Solution().rangeBitwiseAnd(__a0, __a1);
    int __exp = 0;
    bool __ok = (__got == __exp);
    if (__ok) ++__pass;
    cout << "case 2: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__got) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  {
    ++__total;
    int __a0 = 1;
    int __a1 = 2147483647;
    cout << "case 3: args: " << "left=" << __str(__a0) << ", " << "right=" << __str(__a1) << "\n";
    int __got = Solution().rangeBitwiseAnd(__a0, __a1);
    int __exp = 0;
    bool __ok = (__got == __exp);
    if (__ok) ++__pass;
    cout << "case 3: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__got) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  cout << __pass << "/" << __total << " passed\n";
  return __pass == __total ? 0 : 1;
}
