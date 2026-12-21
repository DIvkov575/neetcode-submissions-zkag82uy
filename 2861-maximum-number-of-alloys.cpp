// 2861. Maximum Number of Alloys [Medium]
// https://leetcode.com/problems/maximum-number-of-alloys/
//
// You are the owner of a company that creates alloys using various types of metals. There are n different types of metals available, and you have access to k machines that can be used to create alloys. Each machine requires a specific amount of each metal type to create an alloy.
//
// For the i^th machine to create an alloy, it needs composition[i][j] units of metal of type j. Initially, you have stock[i] units of metal type i, and purchasing one unit of metal type i costs cost[i] coins.
//
// Given integers n, k, budget, a 1-indexed 2D array composition, and 1-indexed arrays stock and cost, your goal is to maximize the number of alloys the company can create while staying within the budget of budget coins.
//
// All alloys must be created with the same machine.
//
// Return the maximum number of alloys that the company can create.
//
//  
// Example 1:
//
// Input: n = 3, k = 2, budget = 15, composition = [[1,1,1],[1,1,10]], stock = [0,0,0], cost = [1,2,3]
// Output: 2
// Explanation: It is optimal to use the 1^st machine to create alloys.
// To create 2 alloys we need to buy the:
// - 2 units of metal of the 1^st type.
// - 2 units of metal of the 2^nd type.
// - 2 units of metal of the 3^rd type.
// In total, we need 2 * 1 + 2 * 2 + 2 * 3 = 12 coins, which is smaller than or equal to budget = 15.
// Notice that we have 0 units of metal of each type and we have to buy all the required units of metal.
// It can be proven that we can create at most 2 alloys.
//
// Example 2:
//
// Input: n = 3, k = 2, budget = 15, composition = [[1,1,1],[1,1,10]], stock = [0,0,100], cost = [1,2,3]
// Output: 5
// Explanation: It is optimal to use the 2^nd machine to create alloys.
// To create 5 alloys we need to buy:
// - 5 units of metal of the 1^st type.
// - 5 units of metal of the 2^nd type.
// - 0 units of metal of the 3^rd type.
// In total, we need 5 * 1 + 5 * 2 + 0 * 3 = 15 coins, which is smaller than or equal to budget = 15.
// It can be proven that we can create at most 5 alloys.
//
// Example 3:
//
// Input: n = 2, k = 3, budget = 10, composition = [[2,1],[1,2],[1,1]], stock = [1,1], cost = [5,5]
// Output: 2
// Explanation: It is optimal to use the 3^rd machine to create alloys.
// To create 2 alloys we need to buy the:
// - 1 unit of metal of the 1^st type.
// - 1 unit of metal of the 2^nd type.
// In total, we need 1 * 5 + 1 * 5 = 10 coins, which is smaller than or equal to budget = 10.
// It can be proven that we can create at most 2 alloys.
//
//  
// Constraints:
//
// 	
//   - 1 <= n, k <= 100
// 	
//   - 0 <= budget <= 10^8
// 	
//   - composition.length == k
// 	
//   - composition[i].length == n
// 	
//   - 1 <= composition[i][j] <= 100
// 	
//   - stock.length == cost.length == n
// 	
//   - 0 <= stock[i] <= 10^8
// 	
//   - 1 <= cost[i] <= 100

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
    int maxNumberOfAlloys(int n, int k, int budget, vector<vector<int>>& composition, vector<int>& stock, vector<int>& cost) {
        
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
    int __a0 = 3;
    int __a1 = 2;
    int __a2 = 15;
    vector<vector<int>> __a3 = {{1,1,1},{1,1,10}};
    vector<int> __a4 = {0,0,0};
    vector<int> __a5 = {1,2,3};
    cout << "case 1: args: " << "n=" << __str(__a0) << ", " << "k=" << __str(__a1) << ", " << "budget=" << __str(__a2) << ", " << "composition=" << __str(__a3) << ", " << "stock=" << __str(__a4) << ", " << "cost=" << __str(__a5) << "\n";
    int __got = Solution().maxNumberOfAlloys(__a0, __a1, __a2, __a3, __a4, __a5);
    int __exp = 2;
    bool __ok = (__got == __exp);
    if (__ok) ++__pass;
    cout << "case 1: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__got) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  {
    ++__total;
    int __a0 = 3;
    int __a1 = 2;
    int __a2 = 15;
    vector<vector<int>> __a3 = {{1,1,1},{1,1,10}};
    vector<int> __a4 = {0,0,100};
    vector<int> __a5 = {1,2,3};
    cout << "case 2: args: " << "n=" << __str(__a0) << ", " << "k=" << __str(__a1) << ", " << "budget=" << __str(__a2) << ", " << "composition=" << __str(__a3) << ", " << "stock=" << __str(__a4) << ", " << "cost=" << __str(__a5) << "\n";
    int __got = Solution().maxNumberOfAlloys(__a0, __a1, __a2, __a3, __a4, __a5);
    int __exp = 5;
    bool __ok = (__got == __exp);
    if (__ok) ++__pass;
    cout << "case 2: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__got) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  {
    ++__total;
    int __a0 = 2;
    int __a1 = 3;
    int __a2 = 10;
    vector<vector<int>> __a3 = {{2,1},{1,2},{1,1}};
    vector<int> __a4 = {1,1};
    vector<int> __a5 = {5,5};
    cout << "case 3: args: " << "n=" << __str(__a0) << ", " << "k=" << __str(__a1) << ", " << "budget=" << __str(__a2) << ", " << "composition=" << __str(__a3) << ", " << "stock=" << __str(__a4) << ", " << "cost=" << __str(__a5) << "\n";
    int __got = Solution().maxNumberOfAlloys(__a0, __a1, __a2, __a3, __a4, __a5);
    int __exp = 2;
    bool __ok = (__got == __exp);
    if (__ok) ++__pass;
    cout << "case 3: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__got) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  cout << __pass << "/" << __total << " passed\n";
  return __pass == __total ? 0 : 1;
}
