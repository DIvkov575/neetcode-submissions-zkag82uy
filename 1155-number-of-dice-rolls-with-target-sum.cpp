// 1155. Number of Dice Rolls With Target Sum [Medium]
// https://leetcode.com/problems/number-of-dice-rolls-with-target-sum/
//
// You have n dice, and each dice has k faces numbered from 1 to k.
//
// Given three integers n, k, and target, return the number of possible ways (out of the k^n total ways) to roll the dice, so the sum of the face-up numbers equals target. Since the answer may be too large, return it modulo 10^9 + 7.
//
//  
// Example 1:
//
// Input: n = 1, k = 6, target = 3
// Output: 1
// Explanation: You throw one die with 6 faces.
// There is only one way to get a sum of 3.
//
// Example 2:
//
// Input: n = 2, k = 6, target = 7
// Output: 6
// Explanation: You throw two dice, each with 6 faces.
// There are 6 ways to get a sum of 7: 1+6, 2+5, 3+4, 4+3, 5+2, 6+1.
//
// Example 3:
//
// Input: n = 30, k = 30, target = 500
// Output: 222616187
// Explanation: The answer must be returned modulo 10^9 + 7.
//
//  
// Constraints:
//
// 	
//   - 1 <= n, k <= 30
// 	
//   - 1 <= target <= 1000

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
    int numRollsToTarget(int n, int k, int target) {
        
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
    int __a1 = 6;
    int __a2 = 3;
    cout << "case 1: args: " << "n=" << __str(__a0) << ", " << "k=" << __str(__a1) << ", " << "target=" << __str(__a2) << "\n";
    int __got = Solution().numRollsToTarget(__a0, __a1, __a2);
    int __exp = 1;
    bool __ok = (__got == __exp);
    if (__ok) ++__pass;
    cout << "case 1: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__got) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  {
    ++__total;
    int __a0 = 2;
    int __a1 = 6;
    int __a2 = 7;
    cout << "case 2: args: " << "n=" << __str(__a0) << ", " << "k=" << __str(__a1) << ", " << "target=" << __str(__a2) << "\n";
    int __got = Solution().numRollsToTarget(__a0, __a1, __a2);
    int __exp = 6;
    bool __ok = (__got == __exp);
    if (__ok) ++__pass;
    cout << "case 2: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__got) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  {
    ++__total;
    int __a0 = 30;
    int __a1 = 30;
    int __a2 = 500;
    cout << "case 3: args: " << "n=" << __str(__a0) << ", " << "k=" << __str(__a1) << ", " << "target=" << __str(__a2) << "\n";
    int __got = Solution().numRollsToTarget(__a0, __a1, __a2);
    int __exp = 222616187;
    bool __ok = (__got == __exp);
    if (__ok) ++__pass;
    cout << "case 3: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__got) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  cout << __pass << "/" << __total << " passed\n";
  return __pass == __total ? 0 : 1;
}
