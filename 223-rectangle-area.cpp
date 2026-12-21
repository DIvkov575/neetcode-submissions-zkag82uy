// 223. Rectangle Area [Medium]
// https://leetcode.com/problems/rectangle-area/
//
// Given the coordinates of two rectilinear rectangles in a 2D plane, return the total area covered by the two rectangles.
//
// The first rectangle is defined by its bottom-left corner (ax1, ay1) and its top-right corner (ax2, ay2).
//
// The second rectangle is defined by its bottom-left corner (bx1, by1) and its top-right corner (bx2, by2).
//
//  
// Example 1:
//
// Input: ax1 = -3, ay1 = 0, ax2 = 3, ay2 = 4, bx1 = 0, by1 = -1, bx2 = 9, by2 = 2
// Output: 45
//
// Example 2:
//
// Input: ax1 = -2, ay1 = -2, ax2 = 2, ay2 = 2, bx1 = -2, by1 = -2, bx2 = 2, by2 = 2
// Output: 16
//
//  
// Constraints:
//
// 	
//   - -10^4 <= ax1 <= ax2 <= 10^4
// 	
//   - -10^4 <= ay1 <= ay2 <= 10^4
// 	
//   - -10^4 <= bx1 <= bx2 <= 10^4
// 	
//   - -10^4 <= by1 <= by2 <= 10^4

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
    int computeArea(int ax1, int ay1, int ax2, int ay2, int bx1, int by1, int bx2, int by2) {
        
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
    int __a0 = -3;
    int __a1 = 0;
    int __a2 = 3;
    int __a3 = 4;
    int __a4 = 0;
    int __a5 = -1;
    int __a6 = 9;
    int __a7 = 2;
    cout << "case 1: args: " << "ax1=" << __str(__a0) << ", " << "ay1=" << __str(__a1) << ", " << "ax2=" << __str(__a2) << ", " << "ay2=" << __str(__a3) << ", " << "bx1=" << __str(__a4) << ", " << "by1=" << __str(__a5) << ", " << "bx2=" << __str(__a6) << ", " << "by2=" << __str(__a7) << "\n";
    int __got = Solution().computeArea(__a0, __a1, __a2, __a3, __a4, __a5, __a6, __a7);
    int __exp = 45;
    bool __ok = (__got == __exp);
    if (__ok) ++__pass;
    cout << "case 1: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__got) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  {
    ++__total;
    int __a0 = -2;
    int __a1 = -2;
    int __a2 = 2;
    int __a3 = 2;
    int __a4 = -2;
    int __a5 = -2;
    int __a6 = 2;
    int __a7 = 2;
    cout << "case 2: args: " << "ax1=" << __str(__a0) << ", " << "ay1=" << __str(__a1) << ", " << "ax2=" << __str(__a2) << ", " << "ay2=" << __str(__a3) << ", " << "bx1=" << __str(__a4) << ", " << "by1=" << __str(__a5) << ", " << "bx2=" << __str(__a6) << ", " << "by2=" << __str(__a7) << "\n";
    int __got = Solution().computeArea(__a0, __a1, __a2, __a3, __a4, __a5, __a6, __a7);
    int __exp = 16;
    bool __ok = (__got == __exp);
    if (__ok) ++__pass;
    cout << "case 2: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__got) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  cout << __pass << "/" << __total << " passed\n";
  return __pass == __total ? 0 : 1;
}
