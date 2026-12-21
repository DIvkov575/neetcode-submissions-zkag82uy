// 3700. Number of ZigZag Arrays II [Hard]
// https://leetcode.com/problems/number-of-zigzag-arrays-ii/
//
// You are given three integers n, l, and r.
//
// A ZigZag array of length n is defined as follows:
//
// 	
//   - Each element lies in the range [l, r].
// 	
//   - No two adjacent elements are equal.
// 	
//   - No three consecutive elements form a strictly increasing or strictly decreasing sequence.
//
// Return the total number of valid ZigZag arrays.
//
// Since the answer may be large, return it modulo 10^9 + 7.
//
// A sequence is said to be strictly increasing if each element is strictly greater than its previous one (if exists).
//
// A sequence is said to be strictly decreasing if each element is strictly smaller than its previous one (if exists).
//
//  
// Example 1:
//
// Input: n = 3, l = 4, r = 5
//
// Output: 2
//
// Explanation:
//
// There are only 2 valid ZigZag arrays of length n = 3 using values in the range [4, 5]:
//
// 	
//   - [4, 5, 4]
// 	
//   - [5, 4, 5]
//
// Example 2:
//
// Input: n = 3, l = 1, r = 3
//
// Output: 10
//
// Explanation:
//
// ​​​​​​​There are 10 valid ZigZag arrays of length n = 3 using values in the range [1, 3]:
//
// 	
//   - [1, 2, 1], [1, 3, 1], [1, 3, 2]
// 	
//   - [2, 1, 2], [2, 1, 3], [2, 3, 1], [2, 3, 2]
// 	
//   - [3, 1, 2], [3, 1, 3], [3, 2, 3]
//
// All arrays meet the ZigZag conditions.
//
//  
// Constraints:
//
// 	
//   - 3 <= n <= 10^9
// 	
//   - 1 <= l < r <= 75​​​​​​​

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
    int zigZagArrays(int n, int l, int r) {
        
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
    int __a1 = 4;
    int __a2 = 5;
    cout << "case 1: args: " << "n=" << __str(__a0) << ", " << "l=" << __str(__a1) << ", " << "r=" << __str(__a2) << "\n";
    int __got = Solution().zigZagArrays(__a0, __a1, __a2);
    ++__pass;
    cout << "case 1: ran   got=" << __str(__got) << "\n";
  }
  {
    ++__total;
    int __a0 = 3;
    int __a1 = 1;
    int __a2 = 3;
    cout << "case 2: args: " << "n=" << __str(__a0) << ", " << "l=" << __str(__a1) << ", " << "r=" << __str(__a2) << "\n";
    int __got = Solution().zigZagArrays(__a0, __a1, __a2);
    ++__pass;
    cout << "case 2: ran   got=" << __str(__got) << "\n";
  }
  cout << __pass << "/" << __total << " passed\n";
  return __pass == __total ? 0 : 1;
}
