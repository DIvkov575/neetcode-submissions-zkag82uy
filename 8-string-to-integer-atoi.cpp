// 8. String to Integer (atoi) [Medium]
// https://leetcode.com/problems/string-to-integer-atoi/
//
// Implement the myAtoi(string s) function, which converts a string to a 32-bit signed integer.
//
// The algorithm for myAtoi(string s) is as follows:
//
// 	
//   - Whitespace: Ignore any leading whitespace (" ").
// 	
//   - Signedness: Determine the sign by checking if the next character is '-' or '+', assuming positivity if neither present.
// 	
//   - Conversion: Read the integer by skipping leading zeros until a non-digit character is encountered or the end of the string is reached. If no digits were read, then the result is 0.
// 	
//   - Rounding: If the integer is out of the 32-bit signed integer range [-2^31, 2^31 - 1], then round the integer to remain in the range. Specifically, integers less than -2^31 should be rounded to -2^31, and integers greater than 2^31 - 1 should be rounded to 2^31 - 1.
//
// Return the integer as the final result.
//
// Note:​​​​​​​ You must not use any built-in library function that converts a string to a number (for example, atoi, stoi, Integer.parseInt, int(), parseInt, Number()). Perform the conversion manually.
//
//  
// Example 1:
//
// Input: s = "42"
//
// Output: 42
//
// Explanation:
//
// The underlined characters are what is read in and the caret is the current reader position.
// Step 1: "42" (no characters read because there is no leading whitespace)
//          ^
// Step 2: "42" (no characters read because there is neither a '-' nor '+')
//          ^
// Step 3: "42" ("42" is read in)
//            ^
//
// Example 2:
//
// Input: s = " -042"
//
// Output: -42
//
// Explanation:
//
// Step 1: "   -042" (leading whitespace is read and ignored)
//             ^
// Step 2: "   -042" ('-' is read, so the result should be negative)
//              ^
// Step 3: "   -042" ("042" is read in, leading zeros ignored in the result)
//                ^
//
// Example 3:
//
// Input: s = "1337c0d3"
//
// Output: 1337
//
// Explanation:
//
// Step 1: "1337c0d3" (no characters read because there is no leading whitespace)
//          ^
// Step 2: "1337c0d3" (no characters read because there is neither a '-' nor '+')
//          ^
// Step 3: "1337c0d3" ("1337" is read in; reading stops because the next character is a non-digit)
//              ^
//
// Example 4:
//
// Input: s = "0-1"
//
// Output: 0
//
// Explanation:
//
// Step 1: "0-1" (no characters read because there is no leading whitespace)
//          ^
// Step 2: "0-1" (no characters read because there is neither a '-' nor '+')
//          ^
// Step 3: "0-1" ("0" is read in; reading stops because the next character is a non-digit)
//           ^
//
// Example 5:
//
// Input: s = "words and 987"
//
// Output: 0
//
// Explanation:
//
// Reading stops at the first non-digit character 'w'.
//
//  
// Constraints:
//
// 	
//   - 0 <= s.length <= 200
// 	
//   - s consists of English letters (lower-case and upper-case), digits (0 - 9), ' ', '+', '-', and '.'.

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
    int myAtoi(string s) {
        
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
    string __a0 = "42";
    cout << "case 1: args: " << "s=" << __str(__a0) << "\n";
    int __got = Solution().myAtoi(__a0);
    ++__pass;
    cout << "case 1: ran   got=" << __str(__got) << "\n";
  }
  {
    ++__total;
    string __a0 = "   -042";
    cout << "case 2: args: " << "s=" << __str(__a0) << "\n";
    int __got = Solution().myAtoi(__a0);
    ++__pass;
    cout << "case 2: ran   got=" << __str(__got) << "\n";
  }
  {
    ++__total;
    string __a0 = "1337c0d3";
    cout << "case 3: args: " << "s=" << __str(__a0) << "\n";
    int __got = Solution().myAtoi(__a0);
    ++__pass;
    cout << "case 3: ran   got=" << __str(__got) << "\n";
  }
  {
    ++__total;
    string __a0 = "0-1";
    cout << "case 4: args: " << "s=" << __str(__a0) << "\n";
    int __got = Solution().myAtoi(__a0);
    ++__pass;
    cout << "case 4: ran   got=" << __str(__got) << "\n";
  }
  {
    ++__total;
    string __a0 = "words and 987";
    cout << "case 5: args: " << "s=" << __str(__a0) << "\n";
    int __got = Solution().myAtoi(__a0);
    ++__pass;
    cout << "case 5: ran   got=" << __str(__got) << "\n";
  }
  cout << __pass << "/" << __total << " passed\n";
  return __pass == __total ? 0 : 1;
}
