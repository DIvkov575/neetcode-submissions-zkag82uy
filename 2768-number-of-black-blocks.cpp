// 2768. Number of Black Blocks [Medium]
// https://leetcode.com/problems/number-of-black-blocks/
//
// You are given two integers m and n representing the dimensions of a 0-indexed m x n grid.
//
// You are also given a 0-indexed 2D integer matrix coordinates, where coordinates[i] = [x, y] indicates that the cell with coordinates [x, y] is colored black. All cells in the grid that do not appear in coordinates are white.
//
// A block is defined as a 2 x 2 submatrix of the grid. More formally, a block with cell [x, y] as its top-left corner where 0 <= x < m - 1 and 0 <= y < n - 1 contains the coordinates [x, y], [x + 1, y], [x, y + 1], and [x + 1, y + 1].
//
// Return a 0-indexed integer array arr of size 5 such that arr[i] is the number of blocks that contains exactly i black cells.
//
//  
// Example 1:
//
// Input: m = 3, n = 3, coordinates = [[0,0]]
// Output: [3,1,0,0,0]
// Explanation: The grid looks like this:
//
// There is only 1 block with one black cell, and it is the block starting with cell [0,0].
// The other 3 blocks start with cells [0,1], [1,0] and [1,1]. They all have zero black cells. 
// Thus, we return [3,1,0,0,0]. 
//
// Example 2:
//
// Input: m = 3, n = 3, coordinates = [[0,0],[1,1],[0,2]]
// Output: [0,2,2,0,0]
// Explanation: The grid looks like this:
//
// There are 2 blocks with two black cells (the ones starting with cell coordinates [0,0] and [0,1]).
// The other 2 blocks have starting cell coordinates of [1,0] and [1,1]. They both have 1 black cell.
// Therefore, we return [0,2,2,0,0].
//
//  
// Constraints:
//
// 	
//   - 2 <= m <= 10^5
// 	
//   - 2 <= n <= 10^5
// 	
//   - 0 <= coordinates.length <= 10^4
// 	
//   - coordinates[i].length == 2
// 	
//   - 0 <= coordinates[i][0] < m
// 	
//   - 0 <= coordinates[i][1] < n
// 	
//   - It is guaranteed that coordinates contains pairwise distinct coordinates.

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
    vector<long long> countBlackBlocks(int m, int n, vector<vector<int>>& coordinates) {
        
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
    int __a1 = 3;
    vector<vector<int>> __a2 = {{0,0}};
    cout << "case 1: args: " << "m=" << __str(__a0) << ", " << "n=" << __str(__a1) << ", " << "coordinates=" << __str(__a2) << "\n";
    vector<long long> __got = Solution().countBlackBlocks(__a0, __a1, __a2);
    vector<long long> __exp = {3,1,0,0,0};
    bool __ok = (__got == __exp);
    if (__ok) ++__pass;
    cout << "case 1: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__got) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  {
    ++__total;
    int __a0 = 3;
    int __a1 = 3;
    vector<vector<int>> __a2 = {{0,0},{1,1},{0,2}};
    cout << "case 2: args: " << "m=" << __str(__a0) << ", " << "n=" << __str(__a1) << ", " << "coordinates=" << __str(__a2) << "\n";
    vector<long long> __got = Solution().countBlackBlocks(__a0, __a1, __a2);
    vector<long long> __exp = {0,2,2,0,0};
    bool __ok = (__got == __exp);
    if (__ok) ++__pass;
    cout << "case 2: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__got) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  cout << __pass << "/" << __total << " passed\n";
  return __pass == __total ? 0 : 1;
}
