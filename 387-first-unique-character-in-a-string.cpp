// 387. First Unique Character in a String [Easy]
// https://leetcode.com/problems/first-unique-character-in-a-string/
//
// Given a string s, find the first non-repeating character in it and return its index. If it does not exist, return -1.
//
//  
// Example 1:
//
// Input: s = "leetcode"
//
// Output: 0
//
// Explanation:
//
// The character 'l' at index 0 is the first character that does not occur at any other index.
//
// Example 2:
//
// Input: s = "loveleetcode"
//
// Output: 2
//
// Example 3:
//
// Input: s = "aabb"
//
// Output: -1
//
//  
// Constraints:
//
// 	
//   - 1 <= s.length <= 10^5
// 	
//   - s consists of only lowercase English letters.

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
    int firstUniqChar(string s) {
        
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
    string __a0 = "leetcode";
    cout << "case 1: args: " << "s=" << __str(__a0) << "\n";
    int __got = Solution().firstUniqChar(__a0);
    ++__pass;
    cout << "case 1: ran   got=" << __str(__got) << "\n";
  }
  {
    ++__total;
    string __a0 = "loveleetcode";
    cout << "case 2: args: " << "s=" << __str(__a0) << "\n";
    int __got = Solution().firstUniqChar(__a0);
    ++__pass;
    cout << "case 2: ran   got=" << __str(__got) << "\n";
  }
  {
    ++__total;
    string __a0 = "aabb";
    cout << "case 3: args: " << "s=" << __str(__a0) << "\n";
    int __got = Solution().firstUniqChar(__a0);
    ++__pass;
    cout << "case 3: ran   got=" << __str(__got) << "\n";
  }
  cout << __pass << "/" << __total << " passed\n";
  return __pass == __total ? 0 : 1;
}
