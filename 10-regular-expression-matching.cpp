// 10. Regular Expression Matching [Hard]
// https://leetcode.com/problems/regular-expression-matching/
//
// Given an input string s and a pattern p, implement regular expression matching with support for '.' and '*' where:
//
// 	
//   - '.' Matches any single character.​​​​
// 	
//   - '*' Matches zero or more of the preceding element.
//
// Return a boolean indicating whether the matching covers the entire input string (not partial).
//
//  
// Example 1:
//
// Input: s = "aa", p = "a"
// Output: false
// Explanation: "a" does not match the entire string "aa".
//
// Example 2:
//
// Input: s = "aa", p = "a*"
// Output: true
// Explanation: '*' means zero or more of the preceding element, 'a'. Therefore, by repeating 'a' once, it becomes "aa".
//
// Example 3:
//
// Input: s = "ab", p = ".*"
// Output: true
// Explanation: ".*" means "zero or more (*) of any character (.)".
//
//  
// Constraints:
//
// 	
//   - 1 <= s.length <= 20
// 	
//   - 1 <= p.length <= 20
// 	
//   - s contains only lowercase English letters.
// 	
//   - p contains only lowercase English letters, '.', and '*'.
// 	
//   - It is guaranteed for each appearance of the character '*', there will be a previous valid character to match.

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
    bool isMatch(string s, string p) {
        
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
    string __a0 = "aa";
    string __a1 = "a";
    cout << "case 1: args: " << "s=" << __str(__a0) << ", " << "p=" << __str(__a1) << "\n";
    bool __got = Solution().isMatch(__a0, __a1);
    bool __exp = false;
    bool __ok = (__got == __exp);
    if (__ok) ++__pass;
    cout << "case 1: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__got) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  {
    ++__total;
    string __a0 = "aa";
    string __a1 = "a*";
    cout << "case 2: args: " << "s=" << __str(__a0) << ", " << "p=" << __str(__a1) << "\n";
    bool __got = Solution().isMatch(__a0, __a1);
    bool __exp = true;
    bool __ok = (__got == __exp);
    if (__ok) ++__pass;
    cout << "case 2: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__got) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  {
    ++__total;
    string __a0 = "ab";
    string __a1 = ".*";
    cout << "case 3: args: " << "s=" << __str(__a0) << ", " << "p=" << __str(__a1) << "\n";
    bool __got = Solution().isMatch(__a0, __a1);
    bool __exp = true;
    bool __ok = (__got == __exp);
    if (__ok) ++__pass;
    cout << "case 3: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__got) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  cout << __pass << "/" << __total << " passed\n";
  return __pass == __total ? 0 : 1;
}
