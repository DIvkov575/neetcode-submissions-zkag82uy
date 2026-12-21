// 1697. Checking Existence of Edge Length Limited Paths [Hard]
// https://leetcode.com/problems/checking-existence-of-edge-length-limited-paths/
//
// An undirected graph of n nodes is defined by edgeList, where edgeList[i] = [u_i, v_i, dis_i] denotes an edge between nodes u_i and v_i with distance dis_i. Note that there may be multiple edges between two nodes.
//
// Given an array queries, where queries[j] = [p_j, q_j, limit_j], your task is to determine for each queries[j] whether there is a path between p_j and q_j_ such that each edge on the path has a distance strictly less than limit_j .
//
// Return a boolean array answer, where answer.length == queries.length and the j^th value of answer is true if there is a path for queries[j] is true, and false otherwise.
//
//  
// Example 1:
//
// Input: n = 3, edgeList = [[0,1,2],[1,2,4],[2,0,8],[1,0,16]], queries = [[0,1,2],[0,2,5]]
// Output: [false,true]
// Explanation: The above figure shows the given graph. Note that there are two overlapping edges between 0 and 1 with distances 2 and 16.
// For the first query, between 0 and 1 there is no path where each distance is less than 2, thus we return false for this query.
// For the second query, there is a path (0 -> 1 -> 2) of two edges with distances less than 5, thus we return true for this query.
//
// Example 2:
//
// Input: n = 5, edgeList = [[0,1,10],[1,2,5],[2,3,9],[3,4,13]], queries = [[0,4,14],[1,4,13]]
// Output: [true,false]
// Explanation: The above figure shows the given graph.
//
//  
// Constraints:
//
// 	
//   - 2 <= n <= 10^5
// 	
//   - 1 <= edgeList.length, queries.length <= 10^5
// 	
//   - edgeList[i].length == 3
// 	
//   - queries[j].length == 3
// 	
//   - 0 <= u_i, v_i, p_j, q_j <= n - 1
// 	
//   - u_i != v_i
// 	
//   - p_j != q_j
// 	
//   - 1 <= dis_i, limit_j <= 10^9
// 	
//   - There may be multiple edges between two nodes.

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
    vector<bool> distanceLimitedPathsExist(int n, vector<vector<int>>& edgeList, vector<vector<int>>& queries) {
        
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
    vector<vector<int>> __a1 = {{0,1,2},{1,2,4},{2,0,8},{1,0,16}};
    vector<vector<int>> __a2 = {{0,1,2},{0,2,5}};
    cout << "case 1: args: " << "n=" << __str(__a0) << ", " << "edgeList=" << __str(__a1) << ", " << "queries=" << __str(__a2) << "\n";
    vector<bool> __got = Solution().distanceLimitedPathsExist(__a0, __a1, __a2);
    vector<bool> __exp = {false,true};
    bool __ok = (__got == __exp);
    if (__ok) ++__pass;
    cout << "case 1: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__got) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  {
    ++__total;
    int __a0 = 5;
    vector<vector<int>> __a1 = {{0,1,10},{1,2,5},{2,3,9},{3,4,13}};
    vector<vector<int>> __a2 = {{0,4,14},{1,4,13}};
    cout << "case 2: args: " << "n=" << __str(__a0) << ", " << "edgeList=" << __str(__a1) << ", " << "queries=" << __str(__a2) << "\n";
    vector<bool> __got = Solution().distanceLimitedPathsExist(__a0, __a1, __a2);
    vector<bool> __exp = {true,false};
    bool __ok = (__got == __exp);
    if (__ok) ++__pass;
    cout << "case 2: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__got) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  cout << __pass << "/" << __total << " passed\n";
  return __pass == __total ? 0 : 1;
}
