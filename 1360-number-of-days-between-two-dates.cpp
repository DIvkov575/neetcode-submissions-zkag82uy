// 1360. Number of Days Between Two Dates [Easy]
// https://leetcode.com/problems/number-of-days-between-two-dates/
//
// Write a program to count the number of days between two dates.
//
// The two dates are given as strings, their format is YYYY-MM-DD as shown in the examples.
//
//  
// Example 1:
// Input: date1 = "2019-06-29", date2 = "2019-06-30"
// Output: 1
// Example 2:
// Input: date1 = "2020-01-15", date2 = "2019-12-31"
// Output: 15
//
//  
// Constraints:
//
// 	
//   - The given dates are valid dates between the years 1971 and 2100.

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
    int daysBetweenDates(string date1, string date2) {
        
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
    string __a0 = "2019-06-29";
    string __a1 = "2019-06-30";
    cout << "case 1: args: " << "date1=" << __str(__a0) << ", " << "date2=" << __str(__a1) << "\n";
    int __got = Solution().daysBetweenDates(__a0, __a1);
    int __exp = 1;
    bool __ok = (__got == __exp);
    if (__ok) ++__pass;
    cout << "case 1: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__got) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  {
    ++__total;
    string __a0 = "2020-01-15";
    string __a1 = "2019-12-31";
    cout << "case 2: args: " << "date1=" << __str(__a0) << ", " << "date2=" << __str(__a1) << "\n";
    int __got = Solution().daysBetweenDates(__a0, __a1);
    int __exp = 15;
    bool __ok = (__got == __exp);
    if (__ok) ++__pass;
    cout << "case 2: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__got) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  cout << __pass << "/" << __total << " passed\n";
  return __pass == __total ? 0 : 1;
}
