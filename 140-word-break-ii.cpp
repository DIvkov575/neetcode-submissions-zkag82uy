// 140. Word Break II [Hard]
// https://leetcode.com/problems/word-break-ii/
//
// Given a string s and a dictionary of strings wordDict, add spaces in s to construct a sentence where each word is a valid dictionary word. Return all such possible sentences in any order.
//
// Note that the same word in the dictionary may be reused multiple times in the segmentation.
//
//  
// Example 1:
//
// Input: s = "catsanddog", wordDict = ["cat","cats","and","sand","dog"]
// Output: ["cats and dog","cat sand dog"]
//
// Example 2:
//
// Input: s = "pineapplepenapple", wordDict = ["apple","pen","applepen","pine","pineapple"]
// Output: ["pine apple pen apple","pineapple pen apple","pine applepen apple"]
// Explanation: Note that you are allowed to reuse a dictionary word.
//
// Example 3:
//
// Input: s = "catsandog", wordDict = ["cats","dog","sand","and","cat"]
// Output: []
//
//  
// Constraints:
//
// 	
//   - 1 <= s.length <= 20
// 	
//   - 1 <= wordDict.length <= 1000
// 	
//   - 1 <= wordDict[i].length <= 10
// 	
//   - s and wordDict[i] consist of only lowercase English letters.
// 	
//   - All the strings of wordDict are unique.
// 	
//   - Input is generated in a way that the length of the answer doesn't exceed 10^5.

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
    vector<string> wordBreak(string s, vector<string>& wordDict) {
        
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
    string __a0 = "catsanddog";
    vector<string> __a1 = {"cat","cats","and","sand","dog"};
    cout << "case 1: args: " << "s=" << __str(__a0) << ", " << "wordDict=" << __str(__a1) << "\n";
    vector<string> __got = Solution().wordBreak(__a0, __a1);
    ++__pass;
    cout << "case 1: ran   got=" << __str(__got) << "\n";
  }
  {
    ++__total;
    string __a0 = "pineapplepenapple";
    vector<string> __a1 = {"apple","pen","applepen","pine","pineapple"};
    cout << "case 2: args: " << "s=" << __str(__a0) << ", " << "wordDict=" << __str(__a1) << "\n";
    vector<string> __got = Solution().wordBreak(__a0, __a1);
    ++__pass;
    cout << "case 2: ran   got=" << __str(__got) << "\n";
  }
  {
    ++__total;
    string __a0 = "catsandog";
    vector<string> __a1 = {"cats","dog","sand","and","cat"};
    cout << "case 3: args: " << "s=" << __str(__a0) << ", " << "wordDict=" << __str(__a1) << "\n";
    vector<string> __got = Solution().wordBreak(__a0, __a1);
    vector<string> __exp = {};
    bool __ok = (__got == __exp);
    if (__ok) ++__pass;
    cout << "case 3: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__got) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  cout << __pass << "/" << __total << " passed\n";
  return __pass == __total ? 0 : 1;
}
