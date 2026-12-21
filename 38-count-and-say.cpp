// 38. Count and Say [Medium]
// https://leetcode.com/problems/count-and-say/
//
// The count-and-say sequence is a sequence of digit strings defined by the recursive formula:
//
// 	
//   - countAndSay(1) = "1"
// 	
//   - countAndSay(n) is the run-length encoding of countAndSay(n - 1).
//
// Run-length encoding (RLE) is a string compression method that works by replacing each maximal group of consecutive identical characters with the concatenation of the length of the group followed by the character itself. For example, to compress the string "3322251" we replace "33" with "23", replace "222" with "32", replace "5" with "15", and replace "1" with "11". Thus the compressed string becomes "23321511".
//
// Given a positive integer n, return the n^th element of the count-and-say sequence.
//
//  
// Example 1:
//
// Input: n = 4
//
// Output: "1211"
//
// Explanation:
//
// countAndSay(1) = "1"
// countAndSay(2) = RLE of "1" = "11"
// countAndSay(3) = RLE of "11" = "21"
// countAndSay(4) = RLE of "21" = "1211"
//
// Example 2:
//
// Input: n = 1
//
// Output: "1"
//
// Explanation:
//
// This is the base case.
//
//  
// Constraints:
//
// 	
//   - 1 <= n <= 30
//
//  
// Follow up: Could you solve it iteratively?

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
    string countAndSay(int n) {
        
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
    cout << "case 1: args: " << "n=" << __str(__a0) << "\n";
    string __got = Solution().countAndSay(__a0);
    ++__pass;
    cout << "case 1: ran   got=" << __str(__got) << "\n";
  }
  {
    ++__total;
    int __a0 = 4;
    cout << "case 2: args: " << "n=" << __str(__a0) << "\n";
    string __got = Solution().countAndSay(__a0);
    ++__pass;
    cout << "case 2: ran   got=" << __str(__got) << "\n";
  }
  cout << __pass << "/" << __total << " passed\n";
  return __pass == __total ? 0 : 1;
}
