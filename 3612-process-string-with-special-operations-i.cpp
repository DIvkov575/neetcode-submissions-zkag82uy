// 3612. Process String with Special Operations I [Medium]
// https://leetcode.com/problems/process-string-with-special-operations-i/
//
// You are given a string s consisting of lowercase English letters and the special characters: *, #, and %.
//
// Build a new string result by processing s according to the following rules from left to right:
//
// 	
//   - If the letter is a lowercase English letter append it to result.
// 	
//   - A '*' removes the last character from result, if it exists.
// 	
//   - A '#' duplicates the current result and appends it to itself.
// 	
//   - A '%' reverses the current result.
//
// Return the final string result after processing all characters in s.
//
//  
// Example 1:
//
// Input: s = "a#b%*"
//
// Output: "ba"
//
// Explanation:
//
// 	
// 		
// 			i
// 			s[i]
// 			Operation
// 			Current result
// 		
// 	
// 	
// 		
// 			0
// 			'a'
// 			Append 'a'
// 			"a"
// 		
// 		
// 			1
// 			'#'
// 			Duplicate result
// 			"aa"
// 		
// 		
// 			2
// 			'b'
// 			Append 'b'
// 			"aab"
// 		
// 		
// 			3
// 			'%'
// 			Reverse result
// 			"baa"
// 		
// 		
// 			4
// 			'*'
// 			Remove the last character
// 			"ba"
// 		
// 	
//
// Thus, the final result is "ba".
//
// Example 2:
//
// Input: s = "z*#"
//
// Output: ""
//
// Explanation:
//
// 	
// 		
// 			i
// 			s[i]
// 			Operation
// 			Current result
// 		
// 	
// 	
// 		
// 			0
// 			'z'
// 			Append 'z'
// 			"z"
// 		
// 		
// 			1
// 			'*'
// 			Remove the last character
// 			""
// 		
// 		
// 			2
// 			'#'
// 			Duplicate the string
// 			""
// 		
// 	
//
// Thus, the final result is "".
//
//  
// Constraints:
//
// 	
//   - 1 <= s.length <= 20
// 	
//   - s consists of only lowercase English letters and special characters *, #, and %.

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
    string processStr(string s) {
        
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
    string __a0 = "a#b%*";
    cout << "case 1: args: " << "s=" << __str(__a0) << "\n";
    string __got = Solution().processStr(__a0);
    ++__pass;
    cout << "case 1: ran   got=" << __str(__got) << "\n";
  }
  {
    ++__total;
    string __a0 = "z*#";
    cout << "case 2: args: " << "s=" << __str(__a0) << "\n";
    string __got = Solution().processStr(__a0);
    ++__pass;
    cout << "case 2: ran   got=" << __str(__got) << "\n";
  }
  cout << __pass << "/" << __total << " passed\n";
  return __pass == __total ? 0 : 1;
}
