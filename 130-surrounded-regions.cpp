// 130. Surrounded Regions [Medium]
// https://leetcode.com/problems/surrounded-regions/
//
// You are given an m x n matrix board containing letters 'X' and 'O', capture regions that are surrounded:
//
// 	
//   - Connect: A cell is connected to adjacent cells horizontally or vertically.
// 	
//   - Region: To form a region connect every 'O' cell.
// 	
//   - Surround: A region is surrounded if none of the 'O' cells in that region are on the edge of the board. Such regions are completely enclosed by 'X' cells.
//
// To capture a surrounded region, replace all 'O's with 'X's in-place within the original board. You do not need to return anything.
//
//  
// Example 1:
//
// Input: board = [["X","X","X","X"],["X","O","O","X"],["X","X","O","X"],["X","O","X","X"]]
//
// Output: [["X","X","X","X"],["X","X","X","X"],["X","X","X","X"],["X","O","X","X"]]
//
// Explanation:
//
// In the above diagram, the bottom region is not captured because it is on the edge of the board and cannot be surrounded.
//
// Example 2:
//
// Input: board = [["X"]]
//
// Output: [["X"]]
//
//  
// Constraints:
//
// 	
//   - m == board.length
// 	
//   - n == board[i].length
// 	
//   - 1 <= m, n <= 200
// 	
//   - board[i][j] is 'X' or 'O'.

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
    void solve(vector<vector<char>>& board) {
        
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
    vector<vector<char>> __a0 = {{'X','X','X','X'},{'X','O','O','X'},{'X','X','O','X'},{'X','O','X','X'}};
    cout << "case 1: args: " << "board=" << __str(__a0) << "\n";
    Solution().solve(__a0);
    ++__pass;
    cout << "case 1: ran   got=" << __str(__a0) << "\n";
  }
  {
    ++__total;
    vector<vector<char>> __a0 = {{'X'}};
    cout << "case 2: args: " << "board=" << __str(__a0) << "\n";
    Solution().solve(__a0);
    ++__pass;
    cout << "case 2: ran   got=" << __str(__a0) << "\n";
  }
  cout << __pass << "/" << __total << " passed\n";
  return __pass == __total ? 0 : 1;
}
