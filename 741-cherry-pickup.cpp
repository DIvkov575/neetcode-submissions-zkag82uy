// 741. Cherry Pickup [Hard]
// https://leetcode.com/problems/cherry-pickup/
//
// You are given an n x n grid representing a field of cherries, each cell is one of three possible integers.
//
// 	
//   - 0 means the cell is empty, so you can pass through,
// 	
//   - 1 means the cell contains a cherry that you can pick up and pass through, or
// 	
//   - -1 means the cell contains a thorn that blocks your way.
//
// Return the maximum number of cherries you can collect by following the rules below:
//
// 	
//   - Starting at the position (0, 0) and reaching (n - 1, n - 1) by moving right or down through valid path cells (cells with value 0 or 1).
// 	
//   - After reaching (n - 1, n - 1), returning to (0, 0) by moving left or up through valid path cells.
// 	
//   - When passing through a path cell containing a cherry, you pick it up, and the cell becomes an empty cell 0.
// 	
//   - If there is no valid path between (0, 0) and (n - 1, n - 1), then no cherries can be collected.
//
//  
// Example 1:
//
// Input: grid = [[0,1,-1],[1,0,-1],[1,1,1]]
// Output: 5
// Explanation: The player started at (0, 0) and went down, down, right right to reach (2, 2).
// 4 cherries were picked up during this single trip, and the matrix becomes [[0,1,-1],[0,0,-1],[0,0,0]].
// Then, the player went left, up, up, left to return home, picking up one more cherry.
// The total number of cherries picked up is 5, and this is the maximum possible.
//
// Example 2:
//
// Input: grid = [[1,1,-1],[1,-1,1],[-1,1,1]]
// Output: 0
//
//  
// Constraints:
//
// 	
//   - n == grid.length
// 	
//   - n == grid[i].length
// 	
//   - 1 <= n <= 50
// 	
//   - grid[i][j] is -1, 0, or 1.
// 	
//   - grid[0][0] != -1
// 	
//   - grid[n - 1][n - 1] != -1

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
    int cherryPickup(vector<vector<int>>& grid) {
        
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
    vector<vector<int>> __a0 = {{0,1,-1},{1,0,-1},{1,1,1}};
    cout << "case 1: args: " << "grid=" << __str(__a0) << "\n";
    int __got = Solution().cherryPickup(__a0);
    int __exp = 5;
    bool __ok = (__got == __exp);
    if (__ok) ++__pass;
    cout << "case 1: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__got) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  {
    ++__total;
    vector<vector<int>> __a0 = {{1,1,-1},{1,-1,1},{-1,1,1}};
    cout << "case 2: args: " << "grid=" << __str(__a0) << "\n";
    int __got = Solution().cherryPickup(__a0);
    int __exp = 0;
    bool __ok = (__got == __exp);
    if (__ok) ++__pass;
    cout << "case 2: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__got) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  cout << __pass << "/" << __total << " passed\n";
  return __pass == __total ? 0 : 1;
}
