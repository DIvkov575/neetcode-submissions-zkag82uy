// 1627. Graph Connectivity With Threshold [Hard]
// https://leetcode.com/problems/graph-connectivity-with-threshold/
//
// We have n cities labeled from 1 to n. Two different cities with labels x and y are directly connected by a bidirectional road if and only if x and y share a common divisor strictly greater than some threshold. More formally, cities with labels x and y have a road between them if there exists an integer z such that all of the following are true:
//
// 	
//   - x % z == 0,
// 	
//   - y % z == 0, and
// 	
//   - z > threshold.
//
// Given the two integers, n and threshold, and an array of queries, you must determine for each queries[i] = [a_i, b_i] if cities a_i and b_i are connected directly or indirectly. (i.e. there is some path between them).
//
// Return an array answer, where answer.length == queries.length and answer[i] is true if for the i^th query, there is a path between a_i and b_i, or answer[i] is false if there is no path.
//
//  
// Example 1:
//
// Input: n = 6, threshold = 2, queries = [[1,4],[2,5],[3,6]]
// Output: [false,false,true]
// Explanation: The divisors for each number:
// 1:   1
// 2:   1, 2
// 3:   1, 3
// 4:   1, 2, 4
// 5:   1, 5
// 6:   1, 2, 3, 6
// Using the underlined divisors above the threshold, only cities 3 and 6 share a common divisor, so they are the
// only ones directly connected. The result of each query:
// [1,4]   1 is not connected to 4
// [2,5]   2 is not connected to 5
// [3,6]   3 is connected to 6 through path 3--6
//
// Example 2:
//
// Input: n = 6, threshold = 0, queries = [[4,5],[3,4],[3,2],[2,6],[1,3]]
// Output: [true,true,true,true,true]
// Explanation: The divisors for each number are the same as the previous example. However, since the threshold is 0,
// all divisors can be used. Since all numbers share 1 as a divisor, all cities are connected.
//
// Example 3:
//
// Input: n = 5, threshold = 1, queries = [[4,5],[4,5],[3,2],[2,3],[3,4]]
// Output: [false,false,false,false,false]
// Explanation: Only cities 2 and 4 share a common divisor 2 which is strictly greater than the threshold 1, so they are the only ones directly connected.
// Please notice that there can be multiple queries for the same pair of nodes [x, y], and that the query [x, y] is equivalent to the query [y, x].
//
//  
// Constraints:
//
// 	
//   - 2 <= n <= 10^4
// 	
//   - 0 <= threshold <= n
// 	
//   - 1 <= queries.length <= 10^5
// 	
//   - queries[i].length == 2
// 	
//   - 1 <= a_i, b_i <= cities
// 	
//   - a_i != b_i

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
    vector<bool> areConnected(int n, int threshold, vector<vector<int>>& queries) {
        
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
    int __a0 = 6;
    int __a1 = 2;
    vector<vector<int>> __a2 = {{1,4},{2,5},{3,6}};
    cout << "case 1: args: " << "n=" << __str(__a0) << ", " << "threshold=" << __str(__a1) << ", " << "queries=" << __str(__a2) << "\n";
    vector<bool> __got = Solution().areConnected(__a0, __a1, __a2);
    vector<bool> __exp = {false,false,true};
    bool __ok = (__got == __exp);
    if (__ok) ++__pass;
    cout << "case 1: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__got) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  {
    ++__total;
    int __a0 = 6;
    int __a1 = 0;
    vector<vector<int>> __a2 = {{4,5},{3,4},{3,2},{2,6},{1,3}};
    cout << "case 2: args: " << "n=" << __str(__a0) << ", " << "threshold=" << __str(__a1) << ", " << "queries=" << __str(__a2) << "\n";
    vector<bool> __got = Solution().areConnected(__a0, __a1, __a2);
    vector<bool> __exp = {true,true,true,true,true};
    bool __ok = (__got == __exp);
    if (__ok) ++__pass;
    cout << "case 2: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__got) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  {
    ++__total;
    int __a0 = 5;
    int __a1 = 1;
    vector<vector<int>> __a2 = {{4,5},{4,5},{3,2},{2,3},{3,4}};
    cout << "case 3: args: " << "n=" << __str(__a0) << ", " << "threshold=" << __str(__a1) << ", " << "queries=" << __str(__a2) << "\n";
    vector<bool> __got = Solution().areConnected(__a0, __a1, __a2);
    vector<bool> __exp = {false,false,false,false,false};
    bool __ok = (__got == __exp);
    if (__ok) ++__pass;
    cout << "case 3: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__got) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  cout << __pass << "/" << __total << " passed\n";
  return __pass == __total ? 0 : 1;
}
