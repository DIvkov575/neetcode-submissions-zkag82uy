// 787. Cheapest Flights Within K Stops [Medium]
// https://leetcode.com/problems/cheapest-flights-within-k-stops/
//
// There are n cities connected by some number of flights. You are given an array flights where flights[i] = [from_i, to_i, price_i] indicates that there is a flight from city from_i to city to_i with cost price_i.
//
// You are also given three integers src, dst, and k, return the cheapest price from src to dst with at most k stops. If there is no such route, return -1.
//
//  
// Example 1:
//
// Input: n = 4, flights = [[0,1,100],[1,2,100],[2,0,100],[1,3,600],[2,3,200]], src = 0, dst = 3, k = 1
// Output: 700
// Explanation:
// The graph is shown above.
// The optimal path with at most 1 stop from city 0 to 3 is marked in red and has cost 100 + 600 = 700.
// Note that the path through cities [0,1,2,3] is cheaper but is invalid because it uses 2 stops.
//
// Example 2:
//
// Input: n = 3, flights = [[0,1,100],[1,2,100],[0,2,500]], src = 0, dst = 2, k = 1
// Output: 200
// Explanation:
// The graph is shown above.
// The optimal path with at most 1 stop from city 0 to 2 is marked in red and has cost 100 + 100 = 200.
//
// Example 3:
//
// Input: n = 3, flights = [[0,1,100],[1,2,100],[0,2,500]], src = 0, dst = 2, k = 0
// Output: 500
// Explanation:
// The graph is shown above.
// The optimal path with no stops from city 0 to 2 is marked in red and has cost 500.
//
//  
// Constraints:
//
// 	
//   - 2 <= n <= 100
// 	
//   - 0 <= flights.length <= (n * (n - 1) / 2)
// 	
//   - flights[i].length == 3
// 	
//   - 0 <= from_i, to_i < n
// 	
//   - from_i != to_i
// 	
//   - 1 <= price_i <= 10^4
// 	
//   - There will not be any multiple flights between two cities.
// 	
//   - 0 <= src, dst, k < n
// 	
//   - src != dst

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
    int findCheapestPrice(int n, vector<vector<int>>& flights, int src, int dst, int k) {
        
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
    int __a0 = 4;
    vector<vector<int>> __a1 = {{0,1,100},{1,2,100},{2,0,100},{1,3,600},{2,3,200}};
    int __a2 = 0;
    int __a3 = 3;
    int __a4 = 1;
    cout << "case 1: args: " << "n=" << __str(__a0) << ", " << "flights=" << __str(__a1) << ", " << "src=" << __str(__a2) << ", " << "dst=" << __str(__a3) << ", " << "k=" << __str(__a4) << "\n";
    int __got = Solution().findCheapestPrice(__a0, __a1, __a2, __a3, __a4);
    int __exp = 700;
    bool __ok = (__got == __exp);
    if (__ok) ++__pass;
    cout << "case 1: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__got) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  {
    ++__total;
    int __a0 = 3;
    vector<vector<int>> __a1 = {{0,1,100},{1,2,100},{0,2,500}};
    int __a2 = 0;
    int __a3 = 2;
    int __a4 = 1;
    cout << "case 2: args: " << "n=" << __str(__a0) << ", " << "flights=" << __str(__a1) << ", " << "src=" << __str(__a2) << ", " << "dst=" << __str(__a3) << ", " << "k=" << __str(__a4) << "\n";
    int __got = Solution().findCheapestPrice(__a0, __a1, __a2, __a3, __a4);
    int __exp = 200;
    bool __ok = (__got == __exp);
    if (__ok) ++__pass;
    cout << "case 2: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__got) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  {
    ++__total;
    int __a0 = 3;
    vector<vector<int>> __a1 = {{0,1,100},{1,2,100},{0,2,500}};
    int __a2 = 0;
    int __a3 = 2;
    int __a4 = 0;
    cout << "case 3: args: " << "n=" << __str(__a0) << ", " << "flights=" << __str(__a1) << ", " << "src=" << __str(__a2) << ", " << "dst=" << __str(__a3) << ", " << "k=" << __str(__a4) << "\n";
    int __got = Solution().findCheapestPrice(__a0, __a1, __a2, __a3, __a4);
    int __exp = 500;
    bool __ok = (__got == __exp);
    if (__ok) ++__pass;
    cout << "case 3: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__got) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  cout << __pass << "/" << __total << " passed\n";
  return __pass == __total ? 0 : 1;
}
