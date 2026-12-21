// 2258. Escape the Spreading Fire [Hard]
// https://leetcode.com/problems/escape-the-spreading-fire/
//
// You are given a 0-indexed 2D integer array grid of size m x n which represents a field. Each cell has one of three values:
//
// 	
//   - 0 represents grass,
// 	
//   - 1 represents fire,
// 	
//   - 2 represents a wall that you and fire cannot pass through.
//
// You are situated in the top-left cell, (0, 0), and you want to travel to the safehouse at the bottom-right cell, (m - 1, n - 1). Every minute, you may move to an adjacent grass cell. After your move, every fire cell will spread to all adjacent cells that are not walls.
//
// Return the maximum number of minutes that you can stay in your initial position before moving while still safely reaching the safehouse. If this is impossible, return -1. If you can always reach the safehouse regardless of the minutes stayed, return 10^9.
//
// Note that even if the fire spreads to the safehouse immediately after you have reached it, it will be counted as safely reaching the safehouse.
//
// A cell is adjacent to another cell if the former is directly north, east, south, or west of the latter (i.e., their sides are touching).
//
//  
// Example 1:
//
// Input: grid = [[0,2,0,0,0,0,0],[0,0,0,2,2,1,0],[0,2,0,0,1,2,0],[0,0,2,2,2,0,2],[0,0,0,0,0,0,0]]
// Output: 3
// Explanation: The figure above shows the scenario where you stay in the initial position for 3 minutes.
// You will still be able to safely reach the safehouse.
// Staying for more than 3 minutes will not allow you to safely reach the safehouse.
//
// Example 2:
//
// Input: grid = [[0,0,0,0],[0,1,2,0],[0,2,0,0]]
// Output: -1
// Explanation: The figure above shows the scenario where you immediately move towards the safehouse.
// Fire will spread to any cell you move towards and it is impossible to safely reach the safehouse.
// Thus, -1 is returned.
//
// Example 3:
//
// Input: grid = [[0,0,0],[2,2,0],[1,2,0]]
// Output: 1000000000
// Explanation: The figure above shows the initial grid.
// Notice that the fire is contained by walls and you will always be able to safely reach the safehouse.
// Thus, 10^9 is returned.
//
//  
// Constraints:
//
// 	
//   - m == grid.length
// 	
//   - n == grid[i].length
// 	
//   - 2 <= m, n <= 300
// 	
//   - 4 <= m * n <= 2 * 10^4
// 	
//   - grid[i][j] is either 0, 1, or 2.
// 	
//   - grid[0][0] == grid[m - 1][n - 1] == 0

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
    int maximumMinutes(vector<vector<int>>& grid) {
        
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
    vector<vector<int>> __a0 = {{0,2,0,0,0,0,0},{0,0,0,2,2,1,0},{0,2,0,0,1,2,0},{0,0,2,2,2,0,2},{0,0,0,0,0,0,0}};
    cout << "case 1: args: " << "grid=" << __str(__a0) << "\n";
    int __got = Solution().maximumMinutes(__a0);
    int __exp = 3;
    bool __ok = (__got == __exp);
    if (__ok) ++__pass;
    cout << "case 1: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__got) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  {
    ++__total;
    vector<vector<int>> __a0 = {{0,0,0,0},{0,1,2,0},{0,2,0,0}};
    cout << "case 2: args: " << "grid=" << __str(__a0) << "\n";
    int __got = Solution().maximumMinutes(__a0);
    int __exp = -1;
    bool __ok = (__got == __exp);
    if (__ok) ++__pass;
    cout << "case 2: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__got) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  {
    ++__total;
    vector<vector<int>> __a0 = {{0,0,0},{2,2,0},{1,2,0}};
    cout << "case 3: args: " << "grid=" << __str(__a0) << "\n";
    int __got = Solution().maximumMinutes(__a0);
    int __exp = 1000000000;
    bool __ok = (__got == __exp);
    if (__ok) ++__pass;
    cout << "case 3: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__got) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  cout << __pass << "/" << __total << " passed\n";
  return __pass == __total ? 0 : 1;
}
