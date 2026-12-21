// 205. Isomorphic Strings [Easy]
// https://leetcode.com/problems/isomorphic-strings/
//
// Given two strings s and t, determine if they are isomorphic.
//
// Two strings s and t are isomorphic if the characters in s can be replaced to get t.
//
// All occurrences of a character must be replaced with another character while preserving the order of characters. No two characters may map to the same character, but a character may map to itself.
//
//  
// Example 1:
//
// Input: s = "egg", t = "add"
//
// Output: true
//
// Explanation:
//
// The strings s and t can be made identical by:
//
// 	
//   - Mapping 'e' to 'a'.
// 	
//   - Mapping 'g' to 'd'.
//
// Example 2:
//
// Input: s = "f11", t = "b23"
//
// Output: false
//
// Explanation:
//
// The strings s and t can not be made identical as '1' needs to be mapped to both '2' and '3'.
//
// Example 3:
//
// Input: s = "paper", t = "title"
//
// Output: true
//
//  
// Constraints:
//
// 	
//   - 1 <= s.length <= 5 * 10^4
// 	
//   - t.length == s.length
// 	
//   - s and t consist of any valid ascii character.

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
    bool isIsomorphic(string s, string t) {
        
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
    string __a0 = "egg";
    string __a1 = "add";
    cout << "case 1: args: " << "s=" << __str(__a0) << ", " << "t=" << __str(__a1) << "\n";
    bool __got = Solution().isIsomorphic(__a0, __a1);
    ++__pass;
    cout << "case 1: ran   got=" << __str(__got) << "\n";
  }
  {
    ++__total;
    string __a0 = "foo";
    string __a1 = "bar";
    cout << "case 2: args: " << "s=" << __str(__a0) << ", " << "t=" << __str(__a1) << "\n";
    bool __got = Solution().isIsomorphic(__a0, __a1);
    ++__pass;
    cout << "case 2: ran   got=" << __str(__got) << "\n";
  }
  {
    ++__total;
    string __a0 = "paper";
    string __a1 = "title";
    cout << "case 3: args: " << "s=" << __str(__a0) << ", " << "t=" << __str(__a1) << "\n";
    bool __got = Solution().isIsomorphic(__a0, __a1);
    ++__pass;
    cout << "case 3: ran   got=" << __str(__got) << "\n";
  }
  cout << __pass << "/" << __total << " passed\n";
  return __pass == __total ? 0 : 1;
}
