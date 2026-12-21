// 443. String Compression [Medium]
// https://leetcode.com/problems/string-compression/
//
// Given an array of characters chars, compress it using the following algorithm:
//
// Begin with an empty string s. For each group of consecutive repeating characters in chars:
//
// 	
//   - If the group's length is 1, append the character to s.
// 	
//   - Otherwise, append the character followed by the group's length.
//
// The compressed string s should not be returned separately, but instead, be stored in the input character array chars. Note that group lengths that are 10 or longer will be split into multiple characters in chars.
//
// After you are done modifying the input array, return the new length of the array.
//
// You must write an algorithm that uses only constant extra space.
//
// Note: The characters in the array beyond the returned length do not matter and should be ignored.
//
//  
// Example 1:
//
// Input: chars = ["a","a","b","b","c","c","c"]
// Output: 6
// Explanation: The groups are "aa", "bb", and "ccc". This compresses to "a2b2c3".
// After modifying the input array in-place, the first 6 characters of chars should be ["a","2","b","2","c","3"].
//
// Example 2:
//
// Input: chars = ["a"]
// Output: 1
// Explanation: The only group is "a", which remains uncompressed since it is a single character.
// After modifying the input array in-place, the first character of chars should be ["a"].
//
// Example 3:
//
// Input: chars = ["a","b","b","b","b","b","b","b","b","b","b","b","b"]
// Output: 4
// Explanation: The groups are "a" and "bbbbbbbbbbbb". This compresses to "ab12".
// After modifying the input array in-place, the first 4 characters of chars should be ["a","b","1","2"].
//
//  
// Constraints:
//
// 	
//   - 1 <= chars.length <= 2000
// 	
//   - chars[i] is a lowercase English letter, uppercase English letter, digit, or symbol.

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
    int compress(vector<char>& chars) {
        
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
    vector<char> __a0 = {'a','a','b','b','c','c','c'};
    cout << "case 1: args: " << "chars=" << __str(__a0) << "\n";
    int __got = Solution().compress(__a0);
    int __exp = 6;
    bool __ok = (__got == __exp);
    if (__ok) ++__pass;
    cout << "case 1: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__got) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  {
    ++__total;
    vector<char> __a0 = {'a'};
    cout << "case 2: args: " << "chars=" << __str(__a0) << "\n";
    int __got = Solution().compress(__a0);
    int __exp = 1;
    bool __ok = (__got == __exp);
    if (__ok) ++__pass;
    cout << "case 2: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__got) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  {
    ++__total;
    vector<char> __a0 = {'a','b','b','b','b','b','b','b','b','b','b','b','b'};
    cout << "case 3: args: " << "chars=" << __str(__a0) << "\n";
    int __got = Solution().compress(__a0);
    int __exp = 4;
    bool __ok = (__got == __exp);
    if (__ok) ++__pass;
    cout << "case 3: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__got) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  cout << __pass << "/" << __total << " passed\n";
  return __pass == __total ? 0 : 1;
}
