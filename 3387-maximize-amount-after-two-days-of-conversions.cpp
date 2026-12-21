// 3387. Maximize Amount After Two Days of Conversions [Medium]
// https://leetcode.com/problems/maximize-amount-after-two-days-of-conversions/
//
// You are given a string initialCurrency, and you start with 1.0 of initialCurrency.
//
// You are also given four arrays with currency pairs (strings) and rates (real numbers):
//
// 	
//   - pairs1[i] = [startCurrency_i, targetCurrency_i] denotes that you can convert from startCurrency_i to targetCurrency_i at a rate of rates1[i] on day 1.
// 	
//   - pairs2[i] = [startCurrency_i, targetCurrency_i] denotes that you can convert from startCurrency_i to targetCurrency_i at a rate of rates2[i] on day 2.
// 	
//   - Also, each targetCurrency can be converted back to its corresponding startCurrency at a rate of 1 / rate.
//
// You can perform any number of conversions, including zero, using rates1 on day 1, followed by any number of additional conversions, including zero, using rates2 on day 2.
//
// Return the maximum amount of initialCurrency you can have after performing any number of conversions on both days in order.
//
// Note: Conversion rates are valid, and there will be no contradictions in the rates for either day. The rates for the days are independent of each other.
//
//  
// Example 1:
//
// Input: initialCurrency = "EUR", pairs1 = [["EUR","USD"],["USD","JPY"]], rates1 = [2.0,3.0], pairs2 = [["JPY","USD"],["USD","CHF"],["CHF","EUR"]], rates2 = [4.0,5.0,6.0]
//
// Output: 720.00000
//
// Explanation:
//
// To get the maximum amount of EUR, starting with 1.0 EUR:
//
// 	
//   - On Day 1:
// 	
// 		
//   - Convert EUR to USD to get 2.0 USD.
// 		
//   - Convert USD to JPY to get 6.0 JPY.
// 	
// 	
// 	
//   - On Day 2:
// 	
// 		
//   - Convert JPY to USD to get 24.0 USD.
// 		
//   - Convert USD to CHF to get 120.0 CHF.
// 		
//   - Finally, convert CHF to EUR to get 720.0 EUR.
// 	
// 	
//
// Example 2:
//
// Input: initialCurrency = "NGN", pairs1 = [["NGN","EUR"]], rates1 = [9.0], pairs2 = [["NGN","EUR"]], rates2 = [6.0]
//
// Output: 1.50000
//
// Explanation:
//
// Converting NGN to EUR on day 1 and EUR to NGN using the inverse rate on day 2 gives the maximum amount.
//
// Example 3:
//
// Input: initialCurrency = "USD", pairs1 = [["USD","EUR"]], rates1 = [1.0], pairs2 = [["EUR","JPY"]], rates2 = [10.0]
//
// Output: 1.00000
//
// Explanation:
//
// In this example, there is no need to make any conversions on either day.
//
//  
// Constraints:
//
// 	
//   - 1 <= initialCurrency.length <= 3
// 	
//   - initialCurrency consists only of uppercase English letters.
// 	
//   - 1 <= n == pairs1.length <= 10
// 	
//   - 1 <= m == pairs2.length <= 10
// 	
//   - pairs1[i] == [startCurrency_i, targetCurrency_i]
// 	
//   - pairs2[i] == [startCurrency_i, targetCurrency_i]
// 	
//   - 1 <= startCurrency_i.length, targetCurrency_i.length <= 3
// 	
//   - startCurrency_i and targetCurrency_i consist only of uppercase English letters.
// 	
//   - rates1.length == n
// 	
//   - rates2.length == m
// 	
//   - 1.0 <= rates1[i], rates2[i] <= 10.0
// 	
//   - The input is generated such that there are no contradictions or cycles in the conversion graphs for either day.
// 	
//   - The input is generated such that the output is at most 5 * 10^10.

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
    double maxAmount(string initialCurrency, vector<vector<string>>& pairs1, vector<double>& rates1, vector<vector<string>>& pairs2, vector<double>& rates2) {
        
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
    string __a0 = "EUR";
    vector<vector<string>> __a1 = {{"EUR","USD"},{"USD","JPY"}};
    vector<double> __a2 = {2,3};
    vector<vector<string>> __a3 = {{"JPY","USD"},{"USD","CHF"},{"CHF","EUR"}};
    vector<double> __a4 = {4,5,6};
    cout << "case 1: args: " << "initialCurrency=" << __str(__a0) << ", " << "pairs1=" << __str(__a1) << ", " << "rates1=" << __str(__a2) << ", " << "pairs2=" << __str(__a3) << ", " << "rates2=" << __str(__a4) << "\n";
    double __got = Solution().maxAmount(__a0, __a1, __a2, __a3, __a4);
    ++__pass;
    cout << "case 1: ran   got=" << __str(__got) << "\n";
  }
  {
    ++__total;
    string __a0 = "NGN";
    vector<vector<string>> __a1 = {{"NGN","EUR"}};
    vector<double> __a2 = {9};
    vector<vector<string>> __a3 = {{"NGN","EUR"}};
    vector<double> __a4 = {6};
    cout << "case 2: args: " << "initialCurrency=" << __str(__a0) << ", " << "pairs1=" << __str(__a1) << ", " << "rates1=" << __str(__a2) << ", " << "pairs2=" << __str(__a3) << ", " << "rates2=" << __str(__a4) << "\n";
    double __got = Solution().maxAmount(__a0, __a1, __a2, __a3, __a4);
    double __exp = 1.5;
    bool __ok = (__got == __exp);
    if (__ok) ++__pass;
    cout << "case 2: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__got) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  {
    ++__total;
    string __a0 = "USD";
    vector<vector<string>> __a1 = {{"USD","EUR"}};
    vector<double> __a2 = {1};
    vector<vector<string>> __a3 = {{"EUR","JPY"}};
    vector<double> __a4 = {10};
    cout << "case 3: args: " << "initialCurrency=" << __str(__a0) << ", " << "pairs1=" << __str(__a1) << ", " << "rates1=" << __str(__a2) << ", " << "pairs2=" << __str(__a3) << ", " << "rates2=" << __str(__a4) << "\n";
    double __got = Solution().maxAmount(__a0, __a1, __a2, __a3, __a4);
    ++__pass;
    cout << "case 3: ran   got=" << __str(__got) << "\n";
  }
  cout << __pass << "/" << __total << " passed\n";
  return __pass == __total ? 0 : 1;
}
