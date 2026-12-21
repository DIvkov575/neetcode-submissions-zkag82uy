// 2243. Calculate Digit Sum of a String [Easy]
// https://leetcode.com/problems/calculate-digit-sum-of-a-string/
//
// You are given a string s consisting of digits and an integer k.
//
// A round can be completed if the length of s is greater than k. In one round, do the following:
//
// 	
//   - Divide s into consecutive groups of size k such that the first k characters are in the first group, the next k characters are in the second group, and so on. Note that the size of the last group can be smaller than k.
// 	
//   - Replace each group of s with a string representing the sum of all its digits. For example, "346" is replaced with "13" because 3 + 4 + 6 = 13.
// 	
//   - Merge consecutive groups together to form a new string. If the length of the string is greater than k, repeat from step 1.
//
// Return s after all rounds have been completed.
//
//  
// Example 1:
//
// Input: s = "11111222223", k = 3
// Output: "135"
// Explanation: 
// - For the first round, we divide s into groups of size 3: "111", "112", "222", and "23".
//   ​​​​​Then we calculate the digit sum of each group: 1 + 1 + 1 = 3, 1 + 1 + 2 = 4, 2 + 2 + 2 = 6, and 2 + 3 = 5. 
//   So, s becomes "3" + "4" + "6" + "5" = "3465" after the first round.
// - For the second round, we divide s into "346" and "5".
//   Then we calculate the digit sum of each group: 3 + 4 + 6 = 13, 5 = 5. 
//   So, s becomes "13" + "5" = "135" after second round. 
// Now, s.length <= k, so we return "135" as the answer.
//
// Example 2:
//
// Input: s = "00000000", k = 3
// Output: "000"
// Explanation: 
// We divide s into "000", "000", and "00".
// Then we calculate the digit sum of each group: 0 + 0 + 0 = 0, 0 + 0 + 0 = 0, and 0 + 0 = 0. 
// s becomes "0" + "0" + "0" = "000", whose length is equal to k, so we return "000".
//
//  
// Constraints:
//
// 	
//   - 1 <= s.length <= 100
// 	
//   - 2 <= k <= 100
// 	
//   - s consists of digits only.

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
    string digitSum(string s, int k) {
        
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
    string __a0 = "11111222223";
    int __a1 = 3;
    cout << "case 1: args: " << "s=" << __str(__a0) << ", " << "k=" << __str(__a1) << "\n";
    string __got = Solution().digitSum(__a0, __a1);
    ++__pass;
    cout << "case 1: ran   got=" << __str(__got) << "\n";
  }
  {
    ++__total;
    string __a0 = "00000000";
    int __a1 = 3;
    cout << "case 2: args: " << "s=" << __str(__a0) << ", " << "k=" << __str(__a1) << "\n";
    string __got = Solution().digitSum(__a0, __a1);
    ++__pass;
    cout << "case 2: ran   got=" << __str(__got) << "\n";
  }
  cout << __pass << "/" << __total << " passed\n";
  return __pass == __total ? 0 : 1;
}
