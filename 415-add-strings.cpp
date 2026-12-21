// 415. Add Strings [Easy]
// https://leetcode.com/problems/add-strings/
//
// Given two non-negative integers, num1 and num2 represented as string, return the sum of num1 and num2 as a string.
//
// You must solve the problem without using any built-in library for handling large integers (such as BigInteger). You must also not convert the inputs to integers directly.
//
//  
// Example 1:
//
// Input: num1 = "11", num2 = "123"
// Output: "134"
//
// Example 2:
//
// Input: num1 = "456", num2 = "77"
// Output: "533"
//
// Example 3:
//
// Input: num1 = "0", num2 = "0"
// Output: "0"
//
//  
// Constraints:
//
// 	
//   - 1 <= num1.length, num2.length <= 10^4
// 	
//   - num1 and num2 consist of only digits.
// 	
//   - num1 and num2 don't have any leading zeros except for the zero itself.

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
    string addStrings(string num1, string num2) {
        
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
    string __a0 = "11";
    string __a1 = "123";
    cout << "case 1: args: " << "num1=" << __str(__a0) << ", " << "num2=" << __str(__a1) << "\n";
    string __got = Solution().addStrings(__a0, __a1);
    ++__pass;
    cout << "case 1: ran   got=" << __str(__got) << "\n";
  }
  {
    ++__total;
    string __a0 = "456";
    string __a1 = "77";
    cout << "case 2: args: " << "num1=" << __str(__a0) << ", " << "num2=" << __str(__a1) << "\n";
    string __got = Solution().addStrings(__a0, __a1);
    ++__pass;
    cout << "case 2: ran   got=" << __str(__got) << "\n";
  }
  {
    ++__total;
    string __a0 = "0";
    string __a1 = "0";
    cout << "case 3: args: " << "num1=" << __str(__a0) << ", " << "num2=" << __str(__a1) << "\n";
    string __got = Solution().addStrings(__a0, __a1);
    ++__pass;
    cout << "case 3: ran   got=" << __str(__got) << "\n";
  }
  cout << __pass << "/" << __total << " passed\n";
  return __pass == __total ? 0 : 1;
}
