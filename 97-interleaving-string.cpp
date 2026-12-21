// 97. Interleaving String [Medium]
// https://leetcode.com/problems/interleaving-string/
//
// Given strings s1, s2, and s3, find whether s3 is formed by an interleaving of s1 and s2.
//
// An interleaving of two strings s and t is a configuration where s and t are divided into n and m substrings respectively, such that:
//
// 	
//   - s = s_1 + s_2 + ... + s_n
// 	
//   - t = t_1 + t_2 + ... + t_m
// 	
//   - |n - m| <= 1
// 	
//   - The interleaving is s_1 + t_1 + s_2 + t_2 + s_3 + t_3 + ... or t_1 + s_1 + t_2 + s_2 + t_3 + s_3 + ...
//
// Note: a + b is the concatenation of strings a and b.
//
//  
// Example 1:
//
// Input: s1 = "aabcc", s2 = "dbbca", s3 = "aadbbcbcac"
// Output: true
// Explanation: One way to obtain s3 is:
// Split s1 into s1 = "aa" + "bc" + "c", and s2 into s2 = "dbbc" + "a".
// Interleaving the two splits, we get "aa" + "dbbc" + "bc" + "a" + "c" = "aadbbcbcac".
// Since s3 can be obtained by interleaving s1 and s2, we return true.
//
// Example 2:
//
// Input: s1 = "aabcc", s2 = "dbbca", s3 = "aadbbbaccc"
// Output: false
// Explanation: Notice how it is impossible to interleave s2 with any other string to obtain s3.
//
// Example 3:
//
// Input: s1 = "", s2 = "", s3 = ""
// Output: true
//
//  
// Constraints:
//
// 	
//   - 0 <= s1.length, s2.length <= 100
// 	
//   - 0 <= s3.length <= 200
// 	
//   - s1, s2, and s3 consist of lowercase English letters.
//
//  
// Follow up: Could you solve it using only O(s2.length) additional memory space?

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
    bool isInterleave(string s1, string s2, string s3) {
        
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
    string __a0 = "aabcc";
    string __a1 = "dbbca";
    string __a2 = "aadbbcbcac";
    cout << "case 1: args: " << "s1=" << __str(__a0) << ", " << "s2=" << __str(__a1) << ", " << "s3=" << __str(__a2) << "\n";
    bool __got = Solution().isInterleave(__a0, __a1, __a2);
    bool __exp = true;
    bool __ok = (__got == __exp);
    if (__ok) ++__pass;
    cout << "case 1: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__got) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  {
    ++__total;
    string __a0 = "aabcc";
    string __a1 = "dbbca";
    string __a2 = "aadbbbaccc";
    cout << "case 2: args: " << "s1=" << __str(__a0) << ", " << "s2=" << __str(__a1) << ", " << "s3=" << __str(__a2) << "\n";
    bool __got = Solution().isInterleave(__a0, __a1, __a2);
    bool __exp = false;
    bool __ok = (__got == __exp);
    if (__ok) ++__pass;
    cout << "case 2: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__got) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  {
    ++__total;
    string __a0 = "";
    string __a1 = "";
    string __a2 = "";
    cout << "case 3: args: " << "s1=" << __str(__a0) << ", " << "s2=" << __str(__a1) << ", " << "s3=" << __str(__a2) << "\n";
    bool __got = Solution().isInterleave(__a0, __a1, __a2);
    bool __exp = true;
    bool __ok = (__got == __exp);
    if (__ok) ++__pass;
    cout << "case 3: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__got) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  cout << __pass << "/" << __total << " passed\n";
  return __pass == __total ? 0 : 1;
}
