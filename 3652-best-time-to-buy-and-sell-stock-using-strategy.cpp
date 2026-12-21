// 3652. Best Time to Buy and Sell Stock using Strategy [Medium]
// https://leetcode.com/problems/best-time-to-buy-and-sell-stock-using-strategy/
//
// You are given two integer arrays prices and strategy, where:
//
// 	
//   - prices[i] is the price of a given stock on the i^th day.
// 	
//   - strategy[i] represents a trading action on the i^th day, where:
// 	
// 		
//   - -1 indicates buying one unit of the stock.
// 		
//   - 0 indicates holding the stock.
// 		
//   - 1 indicates selling one unit of the stock.
// 	
// 	
//
// You are also given an even integer k, and may perform at most one modification to strategy. A modification consists of:
//
// 	
//   - Selecting exactly k consecutive elements in strategy.
// 	
//   - Set the first k / 2 elements to 0 (hold).
// 	
//   - Set the last k / 2 elements to 1 (sell).
//
// The profit is defined as the sum of strategy[i] * prices[i] across all days.
//
// Return the maximum possible profit you can achieve.
//
// Note: There are no constraints on budget or stock ownership, so all buy and sell operations are feasible regardless of past actions.
//
//  
// Example 1:
//
// Input: prices = [4,2,8], strategy = [-1,0,1], k = 2
//
// Output: 10
//
// Explanation:
//
// 	
// 		
// 			Modification
// 			Strategy
// 			Profit Calculation
// 			Profit
// 		
// 	
// 	
// 		
// 			Original
// 			[-1, 0, 1]
// 			(-1 &times; 4) + (0 &times; 2) + (1 &times; 8) = -4 + 0 + 8
// 			4
// 		
// 		
// 			Modify [0, 1]
// 			[0, 1, 1]
// 			(0 &times; 4) + (1 &times; 2) + (1 &times; 8) = 0 + 2 + 8
// 			10
// 		
// 		
// 			Modify [1, 2]
// 			[-1, 0, 1]
// 			(-1 &times; 4) + (0 &times; 2) + (1 &times; 8) = -4 + 0 + 8
// 			4
// 		
// 	
//
// Thus, the maximum possible profit is 10, which is achieved by modifying the subarray [0, 1]​​​​​​​.
//
// Example 2:
//
// Input: prices = [5,4,3], strategy = [1,1,0], k = 2
//
// Output: 9
//
// Explanation:
//
// 	
// 		
// 			Modification
// 			Strategy
// 			Profit Calculation
// 			Profit
// 		
// 	
// 	
// 		
// 			Original
// 			[1, 1, 0]
// 			(1 &times; 5) + (1 &times; 4) + (0 &times; 3) = 5 + 4 + 0
// 			9
// 		
// 		
// 			Modify [0, 1]
// 			[0, 1, 0]
// 			(0 &times; 5) + (1 &times; 4) + (0 &times; 3) = 0 + 4 + 0
// 			4
// 		
// 		
// 			Modify [1, 2]
// 			[1, 0, 1]
// 			(1 &times; 5) + (0 &times; 4) + (1 &times; 3) = 5 + 0 + 3
// 			8
// 		
// 	
//
// Thus, the maximum possible profit is 9, which is achieved without any modification.
//
//  
// Constraints:
//
// 	
//   - 2 <= prices.length == strategy.length <= 10^5
// 	
//   - 1 <= prices[i] <= 10^5
// 	
//   - -1 <= strategy[i] <= 1
// 	
//   - 2 <= k <= prices.length
// 	
//   - k is even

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
    long long maxProfit(vector<int>& prices, vector<int>& strategy, int k) {
        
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
    vector<int> __a0 = {4,2,8};
    vector<int> __a1 = {-1,0,1};
    int __a2 = 2;
    cout << "case 1: args: " << "prices=" << __str(__a0) << ", " << "strategy=" << __str(__a1) << ", " << "k=" << __str(__a2) << "\n";
    long long __got = Solution().maxProfit(__a0, __a1, __a2);
    ++__pass;
    cout << "case 1: ran   got=" << __str(__got) << "\n";
  }
  {
    ++__total;
    vector<int> __a0 = {5,4,3};
    vector<int> __a1 = {1,1,0};
    int __a2 = 2;
    cout << "case 2: args: " << "prices=" << __str(__a0) << ", " << "strategy=" << __str(__a1) << ", " << "k=" << __str(__a2) << "\n";
    long long __got = Solution().maxProfit(__a0, __a1, __a2);
    ++__pass;
    cout << "case 2: ran   got=" << __str(__got) << "\n";
  }
  cout << __pass << "/" << __total << " passed\n";
  return __pass == __total ? 0 : 1;
}
