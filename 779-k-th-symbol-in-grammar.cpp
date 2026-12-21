// 779. K-th Symbol in Grammar [Medium]
// https://leetcode.com/problems/k-th-symbol-in-grammar/
//
// We build a table of n rows (1-indexed). We start by writing 0 in the 1^st row. Now in every subsequent row, we look at the previous row and replace each occurrence of 0 with 01, and each occurrence of 1 with 10.
//
// 	
//   - For example, for n = 3, the 1^st row is 0, the 2^nd row is 01, and the 3^rd row is 0110.
//
// Given two integer n and k, return the k^th (1-indexed) symbol in the n^th row of a table of n rows.
//
//  
// Example 1:
//
// Input: n = 1, k = 1
// Output: 0
// Explanation: row 1: 0
//
// Example 2:
//
// Input: n = 2, k = 1
// Output: 0
// Explanation: 
// row 1: 0
// row 2: 01
//
// Example 3:
//
// Input: n = 2, k = 2
// Output: 1
// Explanation: 
// row 1: 0
// row 2: 01
//
//  
// Constraints:
//
// 	
//   - 1 <= n <= 30
// 	
//   - 1 <= k <= 2^n - 1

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
    int kthGrammar(int n, int k) {
        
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
    int __a0 = 1;
    int __a1 = 1;
    cout << "case 1: args: " << "n=" << __str(__a0) << ", " << "k=" << __str(__a1) << "\n";
    int __got = Solution().kthGrammar(__a0, __a1);
    int __exp = 0;
    bool __ok = (__got == __exp);
    if (__ok) ++__pass;
    cout << "case 1: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__got) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  {
    ++__total;
    int __a0 = 2;
    int __a1 = 1;
    cout << "case 2: args: " << "n=" << __str(__a0) << ", " << "k=" << __str(__a1) << "\n";
    int __got = Solution().kthGrammar(__a0, __a1);
    int __exp = 0;
    bool __ok = (__got == __exp);
    if (__ok) ++__pass;
    cout << "case 2: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__got) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  {
    ++__total;
    int __a0 = 2;
    int __a1 = 2;
    cout << "case 3: args: " << "n=" << __str(__a0) << ", " << "k=" << __str(__a1) << "\n";
    int __got = Solution().kthGrammar(__a0, __a1);
    int __exp = 1;
    bool __ok = (__got == __exp);
    if (__ok) ++__pass;
    cout << "case 3: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__got) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  cout << __pass << "/" << __total << " passed\n";
  return __pass == __total ? 0 : 1;
}
