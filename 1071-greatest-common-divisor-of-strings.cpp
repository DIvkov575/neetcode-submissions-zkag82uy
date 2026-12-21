// 1071. Greatest Common Divisor of Strings [Easy]
// https://leetcode.com/problems/greatest-common-divisor-of-strings/
//
// For two strings s and t, we say "t divides s" if and only if s = t + t + t + ... + t + t (i.e., t is concatenated with itself one or more times).
//
// Given two strings str1 and str2, return the largest string x such that x divides both str1 and str2.
//
//  
// Example 1:
//
// Input: str1 = "ABCABC", str2 = "ABC"
//
// Output: "ABC"
//
// Example 2:
//
// Input: str1 = "ABABAB", str2 = "ABAB"
//
// Output: "AB"
//
// Example 3:
//
// Input: str1 = "LEET", str2 = "CODE"
//
// Output: ""
//
// Example 4:
//
// Input: str1 = "AAAAAB", str2 = "AAA"
//
// Output: ""​​​​​​​
//
//  
// Constraints:
//
// 	
//   - 1 <= str1.length, str2.length <= 1000
// 	
//   - str1 and str2 consist of English uppercase letters.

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
    string gcdOfStrings(string str1, string str2) {
        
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
    string __a0 = "ABCABC";
    string __a1 = "ABC";
    cout << "case 1: args: " << "str1=" << __str(__a0) << ", " << "str2=" << __str(__a1) << "\n";
    string __got = Solution().gcdOfStrings(__a0, __a1);
    ++__pass;
    cout << "case 1: ran   got=" << __str(__got) << "\n";
  }
  {
    ++__total;
    string __a0 = "ABABAB";
    string __a1 = "ABAB";
    cout << "case 2: args: " << "str1=" << __str(__a0) << ", " << "str2=" << __str(__a1) << "\n";
    string __got = Solution().gcdOfStrings(__a0, __a1);
    ++__pass;
    cout << "case 2: ran   got=" << __str(__got) << "\n";
  }
  {
    ++__total;
    string __a0 = "LEET";
    string __a1 = "CODE";
    cout << "case 3: args: " << "str1=" << __str(__a0) << ", " << "str2=" << __str(__a1) << "\n";
    string __got = Solution().gcdOfStrings(__a0, __a1);
    ++__pass;
    cout << "case 3: ran   got=" << __str(__got) << "\n";
  }
  {
    ++__total;
    string __a0 = "AAAAAB";
    string __a1 = "AAA";
    cout << "case 4: args: " << "str1=" << __str(__a0) << ", " << "str2=" << __str(__a1) << "\n";
    string __got = Solution().gcdOfStrings(__a0, __a1);
    ++__pass;
    cout << "case 4: ran   got=" << __str(__got) << "\n";
  }
  cout << __pass << "/" << __total << " passed\n";
  return __pass == __total ? 0 : 1;
}
