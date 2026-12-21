// 91. Decode Ways [Medium]
// https://leetcode.com/problems/decode-ways/
//
// You have intercepted a secret message encoded as a string of numbers. The message is decoded via the following mapping:
//
// "1" -> 'A'
//
// "2" -> 'B'
//
// ...
//
// "25" -> 'Y'
//
// "26" -> 'Z'
//
// However, while decoding the message, you realize that there are many different ways you can decode the message because some codes are contained in other codes ("2" and "5" vs "25").
//
// For example, "11106" can be decoded into:
//
// 	
//   - "AAJF" with the grouping (1, 1, 10, 6)
// 	
//   - "KJF" with the grouping (11, 10, 6)
// 	
//   - The grouping (1, 11, 06) is invalid because "06" is not a valid code (only "6" is valid).
//
// Note: there may be strings that are impossible to decode.
//
// Given a string s containing only digits, return the number of ways to decode it. If the entire string cannot be decoded in any valid way, return 0.
//
// The test cases are generated so that the answer fits in a 32-bit integer.
//
//  
// Example 1:
//
// Input: s = "12"
//
// Output: 2
//
// Explanation:
//
// "12" could be decoded as "AB" (1 2) or "L" (12).
//
// Example 2:
//
// Input: s = "226"
//
// Output: 3
//
// Explanation:
//
// "226" could be decoded as "BZ" (2 26), "VF" (22 6), or "BBF" (2 2 6).
//
// Example 3:
//
// Input: s = "06"
//
// Output: 0
//
// Explanation:
//
// "06" cannot be mapped to "F" because of the leading zero ("6" is different from "06"). In this case, the string is not a valid encoding, so return 0.
//
//  
// Constraints:
//
// 	
//   - 1 <= s.length <= 100
// 	
//   - s contains only digits and may contain leading zero(s).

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
    int numDecodings(string s) {
        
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
    string __a0 = "12";
    cout << "case 1: args: " << "s=" << __str(__a0) << "\n";
    int __got = Solution().numDecodings(__a0);
    ++__pass;
    cout << "case 1: ran   got=" << __str(__got) << "\n";
  }
  {
    ++__total;
    string __a0 = "226";
    cout << "case 2: args: " << "s=" << __str(__a0) << "\n";
    int __got = Solution().numDecodings(__a0);
    ++__pass;
    cout << "case 2: ran   got=" << __str(__got) << "\n";
  }
  {
    ++__total;
    string __a0 = "06";
    cout << "case 3: args: " << "s=" << __str(__a0) << "\n";
    int __got = Solution().numDecodings(__a0);
    ++__pass;
    cout << "case 3: ran   got=" << __str(__got) << "\n";
  }
  cout << __pass << "/" << __total << " passed\n";
  return __pass == __total ? 0 : 1;
}
