// 714. Best Time to Buy and Sell Stock with Transaction Fee [Medium]
// https://leetcode.com/problems/best-time-to-buy-and-sell-stock-with-transaction-fee/
//
// You are given an array prices where prices[i] is the price of a given stock on the i^th day, and an integer fee representing a transaction fee.
//
// Find the maximum profit you can achieve. You may complete as many transactions as you like, but you need to pay the transaction fee for each transaction.
//
// Note:
//
// 	
//   - You may not engage in multiple transactions simultaneously (i.e., you must sell the stock before you buy again).
// 	
//   - The transaction fee is only charged once for each stock purchase and sale.
//
//  
// Example 1:
//
// Input: prices = [1,3,2,8,4,9], fee = 2
// Output: 8
// Explanation: The maximum profit can be achieved by:
// - Buying at prices[0] = 1
// - Selling at prices[3] = 8
// - Buying at prices[4] = 4
// - Selling at prices[5] = 9
// The total profit is ((8 - 1) - 2) + ((9 - 4) - 2) = 8.
//
// Example 2:
//
// Input: prices = [1,3,7,5,10,3], fee = 3
// Output: 6
//
//  
// Constraints:
//
// 	
//   - 1 <= prices.length <= 5 * 10^4
// 	
//   - 1 <= prices[i] < 5 * 10^4
// 	
//   - 0 <= fee < 5 * 10^4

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
    int maxProfit(vector<int>& prices, int fee) {
        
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
    vector<int> __a0 = {1,3,2,8,4,9};
    int __a1 = 2;
    cout << "case 1: args: " << "prices=" << __str(__a0) << ", " << "fee=" << __str(__a1) << "\n";
    int __got = Solution().maxProfit(__a0, __a1);
    int __exp = 8;
    bool __ok = (__got == __exp);
    if (__ok) ++__pass;
    cout << "case 1: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__got) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  {
    ++__total;
    vector<int> __a0 = {1,3,7,5,10,3};
    int __a1 = 3;
    cout << "case 2: args: " << "prices=" << __str(__a0) << ", " << "fee=" << __str(__a1) << "\n";
    int __got = Solution().maxProfit(__a0, __a1);
    int __exp = 6;
    bool __ok = (__got == __exp);
    if (__ok) ++__pass;
    cout << "case 2: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__got) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  cout << __pass << "/" << __total << " passed\n";
  return __pass == __total ? 0 : 1;
}
