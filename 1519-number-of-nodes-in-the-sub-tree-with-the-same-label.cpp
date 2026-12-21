// 1519. Number of Nodes in the Sub-Tree With the Same Label [Medium]
// https://leetcode.com/problems/number-of-nodes-in-the-sub-tree-with-the-same-label/
//
// You are given a tree (i.e. a connected, undirected graph that has no cycles) consisting of n nodes numbered from 0 to n - 1 and exactly n - 1 edges. The root of the tree is the node 0, and each node of the tree has a label which is a lower-case character given in the string labels (i.e. The node with the number i has the label labels[i]).
//
// The edges array is given on the form edges[i] = [a_i, b_i], which means there is an edge between nodes a_i and b_i in the tree.
//
// Return an array of size n where ans[i] is the number of nodes in the subtree of the i^th node which have the same label as node i.
//
// A subtree of a tree T is the tree consisting of a node in T and all of its descendant nodes.
//
//  
// Example 1:
//
// Input: n = 7, edges = [[0,1],[0,2],[1,4],[1,5],[2,3],[2,6]], labels = "abaedcd"
// Output: [2,1,1,1,1,1,1]
// Explanation: Node 0 has label 'a' and its sub-tree has node 2 with label 'a' as well, thus the answer is 2. Notice that any node is part of its sub-tree.
// Node 1 has a label 'b'. The sub-tree of node 1 contains nodes 1,4 and 5, as nodes 4 and 5 have different labels than node 1, the answer is just 1 (the node itself).
//
// Example 2:
//
// Input: n = 4, edges = [[0,1],[1,2],[0,3]], labels = "bbbb"
// Output: [4,2,1,1]
// Explanation: The sub-tree of node 2 contains only node 2, so the answer is 1.
// The sub-tree of node 3 contains only node 3, so the answer is 1.
// The sub-tree of node 1 contains nodes 1 and 2, both have label 'b', thus the answer is 2.
// The sub-tree of node 0 contains nodes 0, 1, 2 and 3, all with label 'b', thus the answer is 4.
//
// Example 3:
//
// Input: n = 5, edges = [[0,1],[0,2],[1,3],[0,4]], labels = "aabab"
// Output: [3,2,1,1,1]
//
//  
// Constraints:
//
// 	
//   - 1 <= n <= 10^5
// 	
//   - edges.length == n - 1
// 	
//   - edges[i].length == 2
// 	
//   - 0 <= a_i, b_i < n
// 	
//   - a_i != b_i
// 	
//   - labels.length == n
// 	
//   - labels is consisting of only of lowercase English letters.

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
    vector<int> countSubTrees(int n, vector<vector<int>>& edges, string labels) {
        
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
    int __a0 = 7;
    vector<vector<int>> __a1 = {{0,1},{0,2},{1,4},{1,5},{2,3},{2,6}};
    string __a2 = "abaedcd";
    cout << "case 1: args: " << "n=" << __str(__a0) << ", " << "edges=" << __str(__a1) << ", " << "labels=" << __str(__a2) << "\n";
    vector<int> __got = Solution().countSubTrees(__a0, __a1, __a2);
    vector<int> __exp = {2,1,1,1,1,1,1};
    bool __ok = (__got == __exp);
    if (__ok) ++__pass;
    cout << "case 1: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__got) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  {
    ++__total;
    int __a0 = 4;
    vector<vector<int>> __a1 = {{0,1},{1,2},{0,3}};
    string __a2 = "bbbb";
    cout << "case 2: args: " << "n=" << __str(__a0) << ", " << "edges=" << __str(__a1) << ", " << "labels=" << __str(__a2) << "\n";
    vector<int> __got = Solution().countSubTrees(__a0, __a1, __a2);
    vector<int> __exp = {4,2,1,1};
    bool __ok = (__got == __exp);
    if (__ok) ++__pass;
    cout << "case 2: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__got) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  {
    ++__total;
    int __a0 = 5;
    vector<vector<int>> __a1 = {{0,1},{0,2},{1,3},{0,4}};
    string __a2 = "aabab";
    cout << "case 3: args: " << "n=" << __str(__a0) << ", " << "edges=" << __str(__a1) << ", " << "labels=" << __str(__a2) << "\n";
    vector<int> __got = Solution().countSubTrees(__a0, __a1, __a2);
    vector<int> __exp = {3,2,1,1,1};
    bool __ok = (__got == __exp);
    if (__ok) ++__pass;
    cout << "case 3: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__got) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  cout << __pass << "/" << __total << " passed\n";
  return __pass == __total ? 0 : 1;
}
