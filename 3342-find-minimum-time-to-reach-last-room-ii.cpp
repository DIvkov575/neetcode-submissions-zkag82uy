// 3342. Find Minimum Time to Reach Last Room II [Medium]
// https://leetcode.com/problems/find-minimum-time-to-reach-last-room-ii/
//
// There is a dungeon with n x m rooms arranged as a grid.
//
// You are given a 2D array moveTime of size n x m, where moveTime[i][j] represents the minimum time in seconds when you can start moving to that room. You start from the room (0, 0) at time t = 0 and can move to an adjacent room. Moving between adjacent rooms takes one second for one move and two seconds for the next, alternating between the two.
//
// Return the minimum time to reach the room (n - 1, m - 1).
//
// Two rooms are adjacent if they share a common wall, either horizontally or vertically.
//
//  
// Example 1:
//
// Input: moveTime = [[0,4],[4,4]]
//
// Output: 7
//
// Explanation:
//
// The minimum time required is 7 seconds.
//
// 	
//   - At time t == 4, move from room (0, 0) to room (1, 0) in one second.
// 	
//   - At time t == 5, move from room (1, 0) to room (1, 1) in two seconds.
//
// Example 2:
//
// Input: moveTime = [[0,0,0,0],[0,0,0,0]]
//
// Output: 6
//
// Explanation:
//
// The minimum time required is 6 seconds.
//
// 	
//   - At time t == 0, move from room (0, 0) to room (1, 0) in one second.
// 	
//   - At time t == 1, move from room (1, 0) to room (1, 1) in two seconds.
// 	
//   - At time t == 3, move from room (1, 1) to room (1, 2) in one second.
// 	
//   - At time t == 4, move from room (1, 2) to room (1, 3) in two seconds.
//
// Example 3:
//
// Input: moveTime = [[0,1],[1,2]]
//
// Output: 4
//
//  
// Constraints:
//
// 	
//   - 2 <= n == moveTime.length <= 750
// 	
//   - 2 <= m == moveTime[i].length <= 750
// 	
//   - 0 <= moveTime[i][j] <= 10^9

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
    int minTimeToReach(vector<vector<int>>& moveTime) {
        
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
    vector<vector<int>> __a0 = {{0,4},{4,4}};
    cout << "case 1: args: " << "moveTime=" << __str(__a0) << "\n";
    int __got = Solution().minTimeToReach(__a0);
    int __exp = 7;
    bool __ok = (__got == __exp);
    if (__ok) ++__pass;
    cout << "case 1: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__got) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  {
    ++__total;
    vector<vector<int>> __a0 = {{0,0,0,0},{0,0,0,0}};
    cout << "case 2: args: " << "moveTime=" << __str(__a0) << "\n";
    int __got = Solution().minTimeToReach(__a0);
    int __exp = 6;
    bool __ok = (__got == __exp);
    if (__ok) ++__pass;
    cout << "case 2: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__got) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  {
    ++__total;
    vector<vector<int>> __a0 = {{0,1},{1,2}};
    cout << "case 3: args: " << "moveTime=" << __str(__a0) << "\n";
    int __got = Solution().minTimeToReach(__a0);
    int __exp = 4;
    bool __ok = (__got == __exp);
    if (__ok) ++__pass;
    cout << "case 3: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__got) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  cout << __pass << "/" << __total << " passed\n";
  return __pass == __total ? 0 : 1;
}
