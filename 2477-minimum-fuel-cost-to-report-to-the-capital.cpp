// 2477. Minimum Fuel Cost to Report to the Capital [Medium]
// https://leetcode.com/problems/minimum-fuel-cost-to-report-to-the-capital/
//
// There is a tree (i.e., a connected, undirected graph with no cycles) structure country network consisting of n cities numbered from 0 to n - 1 and exactly n - 1 roads. The capital city is city 0. You are given a 2D integer array roads where roads[i] = [a_i, b_i] denotes that there exists a bidirectional road connecting cities a_i and b_i.
//
// There is a meeting for the representatives of each city. The meeting is in the capital city.
//
// There is a car in each city. You are given an integer seats that indicates the number of seats in each car.
//
// A representative can use the car in their city to travel or change the car and ride with another representative. The cost of traveling between two cities is one liter of fuel.
//
// Return the minimum number of liters of fuel to reach the capital city.
//
//  
// Example 1:
//
// Input: roads = [[0,1],[0,2],[0,3]], seats = 5
// Output: 3
// Explanation: 
// - Representative_1 goes directly to the capital with 1 liter of fuel.
// - Representative_2 goes directly to the capital with 1 liter of fuel.
// - Representative_3 goes directly to the capital with 1 liter of fuel.
// It costs 3 liters of fuel at minimum. 
// It can be proven that 3 is the minimum number of liters of fuel needed.
//
// Example 2:
//
// Input: roads = [[3,1],[3,2],[1,0],[0,4],[0,5],[4,6]], seats = 2
// Output: 7
// Explanation: 
// - Representative_2 goes directly to city 3 with 1 liter of fuel.
// - Representative_2 and representative_3 go together to city 1 with 1 liter of fuel.
// - Representative_2 and representative_3 go together to the capital with 1 liter of fuel.
// - Representative_1 goes directly to the capital with 1 liter of fuel.
// - Representative_5 goes directly to the capital with 1 liter of fuel.
// - Representative_6 goes directly to city 4 with 1 liter of fuel.
// - Representative_4 and representative_6 go together to the capital with 1 liter of fuel.
// It costs 7 liters of fuel at minimum. 
// It can be proven that 7 is the minimum number of liters of fuel needed.
//
// Example 3:
//
// Input: roads = [], seats = 1
// Output: 0
// Explanation: No representatives need to travel to the capital city.
//
//  
// Constraints:
//
// 	
//   - 1 <= n <= 10^5
// 	
//   - roads.length == n - 1
// 	
//   - roads[i].length == 2
// 	
//   - 0 <= a_i, b_i < n
// 	
//   - a_i != b_i
// 	
//   - roads represents a valid tree.
// 	
//   - 1 <= seats <= 10^5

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
    long long minimumFuelCost(vector<vector<int>>& roads, int seats) {
        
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
    vector<vector<int>> __a0 = {{0,1},{0,2},{0,3}};
    int __a1 = 5;
    cout << "case 1: args: " << "roads=" << __str(__a0) << ", " << "seats=" << __str(__a1) << "\n";
    long long __got = Solution().minimumFuelCost(__a0, __a1);
    long long __exp = 3;
    bool __ok = (__got == __exp);
    if (__ok) ++__pass;
    cout << "case 1: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__got) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  {
    ++__total;
    vector<vector<int>> __a0 = {{3,1},{3,2},{1,0},{0,4},{0,5},{4,6}};
    int __a1 = 2;
    cout << "case 2: args: " << "roads=" << __str(__a0) << ", " << "seats=" << __str(__a1) << "\n";
    long long __got = Solution().minimumFuelCost(__a0, __a1);
    long long __exp = 7;
    bool __ok = (__got == __exp);
    if (__ok) ++__pass;
    cout << "case 2: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__got) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  {
    ++__total;
    vector<vector<int>> __a0 = {};
    int __a1 = 1;
    cout << "case 3: args: " << "roads=" << __str(__a0) << ", " << "seats=" << __str(__a1) << "\n";
    long long __got = Solution().minimumFuelCost(__a0, __a1);
    long long __exp = 0;
    bool __ok = (__got == __exp);
    if (__ok) ++__pass;
    cout << "case 3: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__got) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  cout << __pass << "/" << __total << " passed\n";
  return __pass == __total ? 0 : 1;
}
