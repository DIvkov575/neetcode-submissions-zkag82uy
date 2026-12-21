// 60. Permutation Sequence [Hard]
// https://leetcode.com/problems/permutation-sequence/
//
// The set [1, 2, 3, ..., n] contains a total of n! unique permutations.
//
// By listing and labeling all of the permutations in order, we get the following sequence for n = 3:
//
// 	
//   - "123"
// 	
//   - "132"
// 	
//   - "213"
// 	
//   - "231"
// 	
//   - "312"
// 	
//   - "321"
//
// Given n and k, return the k^th permutation sequence.
//
//  
// Example 1:
// Input: n = 3, k = 3
// Output: "213"
// Example 2:
// Input: n = 4, k = 9
// Output: "2314"
// Example 3:
// Input: n = 3, k = 1
// Output: "123"
//
//  
// Constraints:
//
// 	
//   - 1 <= n <= 9
// 	
//   - 1 <= k <= n!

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
    string getPermutation(int n, int k) {
        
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
    int __a0 = 3;
    int __a1 = 3;
    cout << "case 1: args: " << "n=" << __str(__a0) << ", " << "k=" << __str(__a1) << "\n";
    string __got = Solution().getPermutation(__a0, __a1);
    string __exp = "213";
    bool __ok = (__got == __exp);
    if (__ok) ++__pass;
    cout << "case 1: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__got) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  {
    ++__total;
    int __a0 = 4;
    int __a1 = 9;
    cout << "case 2: args: " << "n=" << __str(__a0) << ", " << "k=" << __str(__a1) << "\n";
    string __got = Solution().getPermutation(__a0, __a1);
    string __exp = "2314";
    bool __ok = (__got == __exp);
    if (__ok) ++__pass;
    cout << "case 2: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__got) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  {
    ++__total;
    int __a0 = 3;
    int __a1 = 1;
    cout << "case 3: args: " << "n=" << __str(__a0) << ", " << "k=" << __str(__a1) << "\n";
    string __got = Solution().getPermutation(__a0, __a1);
    string __exp = "123";
    bool __ok = (__got == __exp);
    if (__ok) ++__pass;
    cout << "case 3: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__got) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  cout << __pass << "/" << __total << " passed\n";
  return __pass == __total ? 0 : 1;
}
