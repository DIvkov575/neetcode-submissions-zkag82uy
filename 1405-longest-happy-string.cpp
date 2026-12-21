// 1405. Longest Happy String [Medium]
// https://leetcode.com/problems/longest-happy-string/
//
// A string s is called happy if it satisfies the following conditions:
//
// 	
//   - s only contains the letters 'a', 'b', and 'c'.
// 	
//   - s does not contain any of "aaa", "bbb", or "ccc" as a substring.
// 	
//   - s contains at most a occurrences of the letter 'a'.
// 	
//   - s contains at most b occurrences of the letter 'b'.
// 	
//   - s contains at most c occurrences of the letter 'c'.
//
// Given three integers a, b, and c, return the longest possible happy string. If there are multiple longest happy strings, return any of them. If there is no such string, return the empty string "".
//
// A substring is a contiguous sequence of characters within a string.
//
//  
// Example 1:
//
// Input: a = 1, b = 1, c = 7
// Output: "ccaccbcc"
// Explanation: "ccbccacc" would also be a correct answer.
//
// Example 2:
//
// Input: a = 7, b = 1, c = 0
// Output: "aabaa"
// Explanation: It is the only correct answer in this case.
//
//  
// Constraints:
//
// 	
//   - 0 <= a, b, c <= 100
// 	
//   - a + b + c > 0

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
    string longestDiverseString(int a, int b, int c) {
        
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
    int __a2 = 7;
    cout << "case 1: args: " << "a=" << __str(__a0) << ", " << "b=" << __str(__a1) << ", " << "c=" << __str(__a2) << "\n";
    string __got = Solution().longestDiverseString(__a0, __a1, __a2);
    ++__pass;
    cout << "case 1: ran   got=" << __str(__got) << "\n";
  }
  {
    ++__total;
    int __a0 = 7;
    int __a1 = 1;
    int __a2 = 0;
    cout << "case 2: args: " << "a=" << __str(__a0) << ", " << "b=" << __str(__a1) << ", " << "c=" << __str(__a2) << "\n";
    string __got = Solution().longestDiverseString(__a0, __a1, __a2);
    ++__pass;
    cout << "case 2: ran   got=" << __str(__got) << "\n";
  }
  cout << __pass << "/" << __total << " passed\n";
  return __pass == __total ? 0 : 1;
}
