// 127. Word Ladder [Hard]
// https://leetcode.com/problems/word-ladder/
//
// A transformation sequence from word beginWord to word endWord using a dictionary wordList is a sequence of words beginWord -> s_1 -> s_2 -> ... -> s_k such that:
//
// 	
//   - Every adjacent pair of words differs by a single letter.
// 	
//   - Every s_i for 1 <= i <= k is in wordList. Note that beginWord does not need to be in wordList.
// 	
//   - s_k == endWord
//
// Given two words, beginWord and endWord, and a dictionary wordList, return the number of words in the shortest transformation sequence from beginWord to endWord, or 0 if no such sequence exists.
//
//  
// Example 1:
//
// Input: beginWord = "hit", endWord = "cog", wordList = ["hot","dot","dog","lot","log","cog"]
// Output: 5
// Explanation: One shortest transformation sequence is "hit" -> "hot" -> "dot" -> "dog" -> cog", which is 5 words long.
//
// Example 2:
//
// Input: beginWord = "hit", endWord = "cog", wordList = ["hot","dot","dog","lot","log"]
// Output: 0
// Explanation: The endWord "cog" is not in wordList, therefore there is no valid transformation sequence.
//
//  
// Constraints:
//
// 	
//   - 1 <= beginWord.length <= 10
// 	
//   - endWord.length == beginWord.length
// 	
//   - 1 <= wordList.length <= 5000
// 	
//   - wordList[i].length == beginWord.length
// 	
//   - beginWord, endWord, and wordList[i] consist of lowercase English letters.
// 	
//   - beginWord != endWord
// 	
//   - All the words in wordList are unique.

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
    int ladderLength(string beginWord, string endWord, vector<string>& wordList) {
        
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
    string __a0 = "hit";
    string __a1 = "cog";
    vector<string> __a2 = {"hot","dot","dog","lot","log","cog"};
    cout << "case 1: args: " << "beginWord=" << __str(__a0) << ", " << "endWord=" << __str(__a1) << ", " << "wordList=" << __str(__a2) << "\n";
    int __got = Solution().ladderLength(__a0, __a1, __a2);
    int __exp = 5;
    bool __ok = (__got == __exp);
    if (__ok) ++__pass;
    cout << "case 1: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__got) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  {
    ++__total;
    string __a0 = "hit";
    string __a1 = "cog";
    vector<string> __a2 = {"hot","dot","dog","lot","log"};
    cout << "case 2: args: " << "beginWord=" << __str(__a0) << ", " << "endWord=" << __str(__a1) << ", " << "wordList=" << __str(__a2) << "\n";
    int __got = Solution().ladderLength(__a0, __a1, __a2);
    int __exp = 0;
    bool __ok = (__got == __exp);
    if (__ok) ++__pass;
    cout << "case 2: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__got) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  cout << __pass << "/" << __total << " passed\n";
  return __pass == __total ? 0 : 1;
}
