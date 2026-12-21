// 212. Word Search II [Hard]
// https://leetcode.com/problems/word-search-ii/
//
// Given an m x n board of characters and a list of strings words, return all words on the board.
//
// Each word must be constructed from letters of sequentially adjacent cells, where adjacent cells are horizontally or vertically neighboring. The same letter cell may not be used more than once in a word.
//
//  
// Example 1:
//
// Input: board = [["o","a","a","n"],["e","t","a","e"],["i","h","k","r"],["i","f","l","v"]], words = ["oath","pea","eat","rain"]
// Output: ["eat","oath"]
//
// Example 2:
//
// Input: board = [["a","b"],["c","d"]], words = ["abcb"]
// Output: []
//
//  
// Constraints:
//
// 	
//   - m == board.length
// 	
//   - n == board[i].length
// 	
//   - 1 <= m, n <= 12
// 	
//   - board[i][j] is a lowercase English letter.
// 	
//   - 1 <= words.length <= 3 * 10^4
// 	
//   - 1 <= words[i].length <= 10
// 	
//   - words[i] consists of lowercase English letters.
// 	
//   - All the strings of words are unique.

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
    vector<string> findWords(vector<vector<char>>& board, vector<string>& words) {
        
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
    vector<vector<char>> __a0 = {{'o','a','a','n'},{'e','t','a','e'},{'i','h','k','r'},{'i','f','l','v'}};
    vector<string> __a1 = {"oath","pea","eat","rain"};
    cout << "case 1: args: " << "board=" << __str(__a0) << ", " << "words=" << __str(__a1) << "\n";
    vector<string> __got = Solution().findWords(__a0, __a1);
    ++__pass;
    cout << "case 1: ran   got=" << __str(__got) << "\n";
  }
  {
    ++__total;
    vector<vector<char>> __a0 = {{'a','b'},{'c','d'}};
    vector<string> __a1 = {"abcb"};
    cout << "case 2: args: " << "board=" << __str(__a0) << ", " << "words=" << __str(__a1) << "\n";
    vector<string> __got = Solution().findWords(__a0, __a1);
    vector<string> __exp = {};
    bool __ok = (__got == __exp);
    if (__ok) ++__pass;
    cout << "case 2: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__got) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  cout << __pass << "/" << __total << " passed\n";
  return __pass == __total ? 0 : 1;
}
