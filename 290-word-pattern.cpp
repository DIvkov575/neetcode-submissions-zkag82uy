// 290. Word Pattern [Easy]
// https://leetcode.com/problems/word-pattern/
//
// Given a pattern and a string s, find if s follows the same pattern.
//
// Here follow means a full match, such that there is a bijection between a letter in pattern and a non-empty word in s. Specifically:
//
// 	
//   - Each letter in pattern maps to exactly one unique word in s.
// 	
//   - Each unique word in s maps to exactly one letter in pattern.
// 	
//   - No two letters map to the same word, and no two words map to the same letter.
//
//  
// Example 1:
//
// Input: pattern = "abba", s = "dog cat cat dog"
//
// Output: true
//
// Explanation:
//
// The bijection can be established as:
//
// 	
//   - 'a' maps to "dog".
// 	
//   - 'b' maps to "cat".
//
// Example 2:
//
// Input: pattern = "abba", s = "dog cat cat fish"
//
// Output: false
//
// Example 3:
//
// Input: pattern = "aaaa", s = "dog cat cat dog"
//
// Output: false
//
//  
// Constraints:
//
// 	
//   - 1 <= pattern.length <= 300
// 	
//   - pattern contains only lower-case English letters.
// 	
//   - 1 <= s.length <= 3000
// 	
//   - s contains only lowercase English letters and spaces ' '.
// 	
//   - s does not contain any leading or trailing spaces.
// 	
//   - All the words in s are separated by a single space.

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
    bool wordPattern(string pattern, string s) {
        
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
    string __a0 = "abba";
    string __a1 = "dog cat cat dog";
    cout << "case 1: args: " << "pattern=" << __str(__a0) << ", " << "s=" << __str(__a1) << "\n";
    bool __got = Solution().wordPattern(__a0, __a1);
    ++__pass;
    cout << "case 1: ran   got=" << __str(__got) << "\n";
  }
  {
    ++__total;
    string __a0 = "abba";
    string __a1 = "dog cat cat fish";
    cout << "case 2: args: " << "pattern=" << __str(__a0) << ", " << "s=" << __str(__a1) << "\n";
    bool __got = Solution().wordPattern(__a0, __a1);
    ++__pass;
    cout << "case 2: ran   got=" << __str(__got) << "\n";
  }
  {
    ++__total;
    string __a0 = "aaaa";
    string __a1 = "dog cat cat dog";
    cout << "case 3: args: " << "pattern=" << __str(__a0) << ", " << "s=" << __str(__a1) << "\n";
    bool __got = Solution().wordPattern(__a0, __a1);
    ++__pass;
    cout << "case 3: ran   got=" << __str(__got) << "\n";
  }
  cout << __pass << "/" << __total << " passed\n";
  return __pass == __total ? 0 : 1;
}
