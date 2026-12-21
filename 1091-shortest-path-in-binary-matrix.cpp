// 1091. Shortest Path in Binary Matrix [Medium]
// https://leetcode.com/problems/shortest-path-in-binary-matrix/
//
// Given an n x n binary matrix grid, return the length of the shortest clear path in the matrix. If there is no clear path, return -1.
//
// A clear path in a binary matrix is a path from the top-left cell (i.e., (0, 0)) to the bottom-right cell (i.e., (n - 1, n - 1)) such that:
//
// 	
//   - All the visited cells of the path are 0.
// 	
//   - All the adjacent cells of the path are 8-directionally connected (i.e., they are different and they share an edge or a corner).
//
// The length of a clear path is the number of visited cells of this path.
//
//  
// Example 1:
//
// Input: grid = [[0,1],[1,0]]
// Output: 2
//
// Example 2:
//
// Input: grid = [[0,0,0],[1,1,0],[1,1,0]]
// Output: 4
//
// Example 3:
//
// Input: grid = [[1,0,0],[1,1,0],[1,1,0]]
// Output: -1
//
//  
// Constraints:
//
// 	
//   - n == grid.length
// 	
//   - n == grid[i].length
// 	
//   - 1 <= n <= 100
// 	
//   - grid[i][j] is 0 or 1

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
    int shortestPathBinaryMatrix(vector<vector<int>>& grid) {
        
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
    vector<vector<int>> __a0 = {{0,1},{1,0}};
    cout << "case 1: args: " << "grid=" << __str(__a0) << "\n";
    int __got = Solution().shortestPathBinaryMatrix(__a0);
    int __exp = 2;
    bool __ok = (__got == __exp);
    if (__ok) ++__pass;
    cout << "case 1: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__got) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  {
    ++__total;
    vector<vector<int>> __a0 = {{0,0,0},{1,1,0},{1,1,0}};
    cout << "case 2: args: " << "grid=" << __str(__a0) << "\n";
    int __got = Solution().shortestPathBinaryMatrix(__a0);
    int __exp = 4;
    bool __ok = (__got == __exp);
    if (__ok) ++__pass;
    cout << "case 2: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__got) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  {
    ++__total;
    vector<vector<int>> __a0 = {{1,0,0},{1,1,0},{1,1,0}};
    cout << "case 3: args: " << "grid=" << __str(__a0) << "\n";
    int __got = Solution().shortestPathBinaryMatrix(__a0);
    int __exp = -1;
    bool __ok = (__got == __exp);
    if (__ok) ++__pass;
    cout << "case 3: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__got) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  cout << __pass << "/" << __total << " passed\n";
  return __pass == __total ? 0 : 1;
}
