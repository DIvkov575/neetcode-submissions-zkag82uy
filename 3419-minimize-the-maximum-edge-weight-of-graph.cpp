// 3419. Minimize the Maximum Edge Weight of Graph [Medium]
// https://leetcode.com/problems/minimize-the-maximum-edge-weight-of-graph/
//
// You are given two integers, n and threshold, as well as a directed weighted graph of n nodes numbered from 0 to n - 1. The graph is represented by a 2D integer array edges, where edges[i] = [A_i, B_i, W_i] indicates that there is an edge going from node A_i to node B_i with weight W_i.
//
// You have to remove some edges from this graph (possibly none), so that it satisfies the following conditions:
//
// 	
//   - Node 0 must be reachable from all other nodes.
// 	
//   - The maximum edge weight in the resulting graph is minimized.
// 	
//   - Each node has at most threshold outgoing edges.
//
// Return the minimum possible value of the maximum edge weight after removing the necessary edges. If it is impossible for all conditions to be satisfied, return -1.
//
//  
// Example 1:
//
// Input: n = 5, edges = [[1,0,1],[2,0,2],[3,0,1],[4,3,1],[2,1,1]], threshold = 2
//
// Output: 1
//
// Explanation:
//
// Remove the edge 2 -> 0. The maximum weight among the remaining edges is 1.
//
// Example 2:
//
// Input: n = 5, edges = [[0,1,1],[0,2,2],[0,3,1],[0,4,1],[1,2,1],[1,4,1]], threshold = 1
//
// Output: -1
//
// Explanation: 
//
// It is impossible to reach node 0 from node 2.
//
// Example 3:
//
// Input: n = 5, edges = [[1,2,1],[1,3,3],[1,4,5],[2,3,2],[3,4,2],[4,0,1]], threshold = 1
//
// Output: 2
//
// Explanation: 
//
// Remove the edges 1 -> 3 and 1 -> 4. The maximum weight among the remaining edges is 2.
//
// Example 4:
//
// Input: n = 5, edges = [[1,2,1],[1,3,3],[1,4,5],[2,3,2],[4,0,1]], threshold = 1
//
// Output: -1
//
//  
// Constraints:
//
// 	
//   - 2 <= n <= 10^5
// 	
//   - 1 <= threshold <= n - 1
// 	
//   - 1 <= edges.length <= min(10^5, n * (n - 1) / 2).
// 	
//   - edges[i].length == 3
// 	
//   - 0 <= A_i, B_i < n
// 	
//   - A_i != B_i
// 	
//   - 1 <= W_i <= 10^6
// 	
//   - There may be multiple edges between a pair of nodes, but they must have unique weights.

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
    int minMaxWeight(int n, vector<vector<int>>& edges, int threshold) {
        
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
    int __a0 = 5;
    vector<vector<int>> __a1 = {{1,0,1},{2,0,2},{3,0,1},{4,3,1},{2,1,1}};
    int __a2 = 2;
    cout << "case 1: args: " << "n=" << __str(__a0) << ", " << "edges=" << __str(__a1) << ", " << "threshold=" << __str(__a2) << "\n";
    int __got = Solution().minMaxWeight(__a0, __a1, __a2);
    ++__pass;
    cout << "case 1: ran   got=" << __str(__got) << "\n";
  }
  {
    ++__total;
    int __a0 = 5;
    vector<vector<int>> __a1 = {{0,1,1},{0,2,2},{0,3,1},{0,4,1},{1,2,1},{1,4,1}};
    int __a2 = 1;
    cout << "case 2: args: " << "n=" << __str(__a0) << ", " << "edges=" << __str(__a1) << ", " << "threshold=" << __str(__a2) << "\n";
    int __got = Solution().minMaxWeight(__a0, __a1, __a2);
    ++__pass;
    cout << "case 2: ran   got=" << __str(__got) << "\n";
  }
  {
    ++__total;
    int __a0 = 5;
    vector<vector<int>> __a1 = {{1,2,1},{1,3,3},{1,4,5},{2,3,2},{3,4,2},{4,0,1}};
    int __a2 = 1;
    cout << "case 3: args: " << "n=" << __str(__a0) << ", " << "edges=" << __str(__a1) << ", " << "threshold=" << __str(__a2) << "\n";
    int __got = Solution().minMaxWeight(__a0, __a1, __a2);
    ++__pass;
    cout << "case 3: ran   got=" << __str(__got) << "\n";
  }
  {
    ++__total;
    int __a0 = 5;
    vector<vector<int>> __a1 = {{1,2,1},{1,3,3},{1,4,5},{2,3,2},{4,0,1}};
    int __a2 = 1;
    cout << "case 4: args: " << "n=" << __str(__a0) << ", " << "edges=" << __str(__a1) << ", " << "threshold=" << __str(__a2) << "\n";
    int __got = Solution().minMaxWeight(__a0, __a1, __a2);
    ++__pass;
    cout << "case 4: ran   got=" << __str(__got) << "\n";
  }
  cout << __pass << "/" << __total << " passed\n";
  return __pass == __total ? 0 : 1;
}
