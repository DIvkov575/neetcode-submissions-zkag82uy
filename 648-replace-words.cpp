// 648. Replace Words [Medium]
// https://leetcode.com/problems/replace-words/
//
// In English, we have a concept called root, which can be followed by some other word to form another longer word - let's call this word derivative. For example, when the root "help" is followed by the word "ful", we can form a derivative "helpful".
//
// Given a dictionary consisting of many roots and a sentence consisting of words separated by spaces, replace all the derivatives in the sentence with the root forming it. If a derivative can be replaced by more than one root, replace it with the root that has the shortest length.
//
// Return the sentence after the replacement.
//
//  
// Example 1:
//
// Input: dictionary = ["cat","bat","rat"], sentence = "the cattle was rattled by the battery"
// Output: "the cat was rat by the bat"
//
// Example 2:
//
// Input: dictionary = ["a","b","c"], sentence = "aadsfasf absbs bbab cadsfafs"
// Output: "a a b c"
//
//  
// Constraints:
//
// 	
//   - 1 <= dictionary.length <= 1000
// 	
//   - 1 <= dictionary[i].length <= 100
// 	
//   - dictionary[i] consists of only lower-case letters.
// 	
//   - 1 <= sentence.length <= 10^6
// 	
//   - sentence consists of only lower-case letters and spaces.
// 	
//   - The number of words in sentence is in the range [1, 1000]
// 	
//   - The length of each word in sentence is in the range [1, 1000]
// 	
//   - Every two consecutive words in sentence will be separated by exactly one space.
// 	
//   - sentence does not have leading or trailing spaces.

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
    string replaceWords(vector<string>& dictionary, string sentence) {
        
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
    vector<string> __a0 = {"cat","bat","rat"};
    string __a1 = "the cattle was rattled by the battery";
    cout << "case 1: args: " << "dictionary=" << __str(__a0) << ", " << "sentence=" << __str(__a1) << "\n";
    string __got = Solution().replaceWords(__a0, __a1);
    ++__pass;
    cout << "case 1: ran   got=" << __str(__got) << "\n";
  }
  {
    ++__total;
    vector<string> __a0 = {"a","b","c"};
    string __a1 = "aadsfasf absbs bbab cadsfafs";
    cout << "case 2: args: " << "dictionary=" << __str(__a0) << ", " << "sentence=" << __str(__a1) << "\n";
    string __got = Solution().replaceWords(__a0, __a1);
    ++__pass;
    cout << "case 2: ran   got=" << __str(__got) << "\n";
  }
  cout << __pass << "/" << __total << " passed\n";
  return __pass == __total ? 0 : 1;
}
