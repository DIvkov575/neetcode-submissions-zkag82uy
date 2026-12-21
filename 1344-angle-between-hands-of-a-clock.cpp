// 1344. Angle Between Hands of a Clock [Medium]
// https://leetcode.com/problems/angle-between-hands-of-a-clock/
//
// Given two numbers, hour and minutes, return the smaller angle (in degrees) formed between the hour and the minute hand.
//
// Answers within 10^-5 of the actual value will be accepted as correct.
//
//  
// Example 1:
//
// Input: hour = 12, minutes = 30
// Output: 165
//
// Example 2:
//
// Input: hour = 3, minutes = 30
// Output: 75
//
// Example 3:
//
// Input: hour = 3, minutes = 15
// Output: 7.5
//
//  
// Constraints:
//
// 	
//   - 1 <= hour <= 12
// 	
//   - 0 <= minutes <= 59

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
    double angleClock(int hour, int minutes) {
        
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
    int __a0 = 12;
    int __a1 = 30;
    cout << "case 1: args: " << "hour=" << __str(__a0) << ", " << "minutes=" << __str(__a1) << "\n";
    double __got = Solution().angleClock(__a0, __a1);
    double __exp = 165;
    bool __ok = (__got == __exp);
    if (__ok) ++__pass;
    cout << "case 1: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__got) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  {
    ++__total;
    int __a0 = 3;
    int __a1 = 30;
    cout << "case 2: args: " << "hour=" << __str(__a0) << ", " << "minutes=" << __str(__a1) << "\n";
    double __got = Solution().angleClock(__a0, __a1);
    double __exp = 75;
    bool __ok = (__got == __exp);
    if (__ok) ++__pass;
    cout << "case 2: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__got) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  {
    ++__total;
    int __a0 = 3;
    int __a1 = 15;
    cout << "case 3: args: " << "hour=" << __str(__a0) << ", " << "minutes=" << __str(__a1) << "\n";
    double __got = Solution().angleClock(__a0, __a1);
    double __exp = 7.5;
    bool __ok = (__got == __exp);
    if (__ok) ++__pass;
    cout << "case 3: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__got) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  cout << __pass << "/" << __total << " passed\n";
  return __pass == __total ? 0 : 1;
}
