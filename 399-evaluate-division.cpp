// 399. Evaluate Division [Medium]
// https://leetcode.com/problems/evaluate-division/
//
// You are given an array of variable pairs equations and an array of real numbers values, where equations[i] = [A_i, B_i] and values[i] represent the equation A_i / B_i = values[i]. Each A_i or B_i is a string that represents a single variable.
//
// You are also given some queries, where queries[j] = [C_j, D_j] represents the j^th query where you must find the answer for C_j / D_j = ?.
//
// Return the answers to all queries. If a single answer cannot be determined, return -1.0.
//
// Note: The input is always valid. You may assume that evaluating the queries will not result in division by zero and that there is no contradiction.
//
// Note: The variables that do not occur in the list of equations are undefined, so the answer cannot be determined for them.
//
//  
// Example 1:
//
// Input: equations = [["a","b"],["b","c"]], values = [2.0,3.0], queries = [["a","c"],["b","a"],["a","e"],["a","a"],["x","x"]]
// Output: [6.00000,0.50000,-1.00000,1.00000,-1.00000]
// Explanation: 
// Given: a / b = 2.0, b / c = 3.0
// queries are: a / c = ?, b / a = ?, a / e = ?, a / a = ?, x / x = ? 
// return: [6.0, 0.5, -1.0, 1.0, -1.0 ]
// note: x is undefined => -1.0
//
// Example 2:
//
// Input: equations = [["a","b"],["b","c"],["bc","cd"]], values = [1.5,2.5,5.0], queries = [["a","c"],["c","b"],["bc","cd"],["cd","bc"]]
// Output: [3.75000,0.40000,5.00000,0.20000]
//
// Example 3:
//
// Input: equations = [["a","b"]], values = [0.5], queries = [["a","b"],["b","a"],["a","c"],["x","y"]]
// Output: [0.50000,2.00000,-1.00000,-1.00000]
//
//  
// Constraints:
//
// 	
//   - 1 <= equations.length <= 20
// 	
//   - equations[i].length == 2
// 	
//   - 1 <= A_i.length, B_i.length <= 5
// 	
//   - values.length == equations.length
// 	
//   - 0.0 < values[i] <= 20.0
// 	
//   - 1 <= queries.length <= 20
// 	
//   - queries[i].length == 2
// 	
//   - 1 <= C_j.length, D_j.length <= 5
// 	
//   - A_i, B_i, C_j, D_j consist of lower case English letters and digits.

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
    vector<double> calcEquation(vector<vector<string>>& equations, vector<double>& values, vector<vector<string>>& queries) {
        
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
    vector<vector<string>> __a0 = {{"a","b"},{"b","c"}};
    vector<double> __a1 = {2,3};
    vector<vector<string>> __a2 = {{"a","c"},{"b","a"},{"a","e"},{"a","a"},{"x","x"}};
    cout << "case 1: args: " << "equations=" << __str(__a0) << ", " << "values=" << __str(__a1) << ", " << "queries=" << __str(__a2) << "\n";
    vector<double> __got = Solution().calcEquation(__a0, __a1, __a2);
    vector<double> __exp = {6,0.5,-1,1,-1};
    bool __ok = (__got == __exp);
    if (__ok) ++__pass;
    cout << "case 1: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__got) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  {
    ++__total;
    vector<vector<string>> __a0 = {{"a","b"},{"b","c"},{"bc","cd"}};
    vector<double> __a1 = {1.5,2.5,5};
    vector<vector<string>> __a2 = {{"a","c"},{"c","b"},{"bc","cd"},{"cd","bc"}};
    cout << "case 2: args: " << "equations=" << __str(__a0) << ", " << "values=" << __str(__a1) << ", " << "queries=" << __str(__a2) << "\n";
    vector<double> __got = Solution().calcEquation(__a0, __a1, __a2);
    vector<double> __exp = {3.75,0.4,5,0.2};
    bool __ok = (__got == __exp);
    if (__ok) ++__pass;
    cout << "case 2: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__got) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  {
    ++__total;
    vector<vector<string>> __a0 = {{"a","b"}};
    vector<double> __a1 = {0.5};
    vector<vector<string>> __a2 = {{"a","b"},{"b","a"},{"a","c"},{"x","y"}};
    cout << "case 3: args: " << "equations=" << __str(__a0) << ", " << "values=" << __str(__a1) << ", " << "queries=" << __str(__a2) << "\n";
    vector<double> __got = Solution().calcEquation(__a0, __a1, __a2);
    vector<double> __exp = {0.5,2,-1,-1};
    bool __ok = (__got == __exp);
    if (__ok) ++__pass;
    cout << "case 3: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__got) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  cout << __pass << "/" << __total << " passed\n";
  return __pass == __total ? 0 : 1;
}
