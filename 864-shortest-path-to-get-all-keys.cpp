// 864. Shortest Path to Get All Keys [Hard]
// https://leetcode.com/problems/shortest-path-to-get-all-keys/
//
// You are given an m x n grid grid where:
//
// 	
//   - '.' is an empty cell.
// 	
//   - '#' is a wall.
// 	
//   - '@' is the starting point.
// 	
//   - Lowercase letters represent keys.
// 	
//   - Uppercase letters represent locks.
//
// You start at the starting point and one move consists of walking one space in one of the four cardinal directions. You cannot walk outside the grid, or walk into a wall.
//
// If you walk over a key, you can pick it up and you cannot walk over a lock unless you have its corresponding key.
//
// For some 1 <= k <= 6, there is exactly one lowercase and one uppercase letter of the first k letters of the English alphabet in the grid. This means that there is exactly one key for each lock, and one lock for each key; and also that the letters used to represent the keys and locks were chosen in the same order as the English alphabet.
//
// Return the lowest number of moves to acquire all keys. If it is impossible, return -1.
//
//  
// Example 1:
//
// Input: grid = ["@.a..","###.#","b.A.B"]
// Output: 8
// Explanation: Note that the goal is to obtain all the keys not to open all the locks.
//
// Example 2:
//
// Input: grid = ["@..aA","..B#.","....b"]
// Output: 6
//
// Example 3:
//
// Input: grid = ["@Aa"]
// Output: -1
//
//  
// Constraints:
//
// 	
//   - m == grid.length
// 	
//   - n == grid[i].length
// 	
//   - 1 <= m, n <= 30
// 	
//   - grid[i][j] is either an English letter, '.', '#', or '@'. 
// 	
//   - There is exactly one '@' in the grid.
// 	
//   - The number of keys in the grid is in the range [1, 6].
// 	
//   - Each key in the grid is unique.
// 	
//   - Each key in the grid has a matching lock.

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
    int shortestPathAllKeys(vector<string>& grid) {
        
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
    vector<string> __a0 = {"@.a..","###.#","b.A.B"};
    cout << "case 1: args: " << "grid=" << __str(__a0) << "\n";
    int __got = Solution().shortestPathAllKeys(__a0);
    int __exp = 8;
    bool __ok = (__got == __exp);
    if (__ok) ++__pass;
    cout << "case 1: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__got) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  {
    ++__total;
    vector<string> __a0 = {"@..aA","..B#.","....b"};
    cout << "case 2: args: " << "grid=" << __str(__a0) << "\n";
    int __got = Solution().shortestPathAllKeys(__a0);
    int __exp = 6;
    bool __ok = (__got == __exp);
    if (__ok) ++__pass;
    cout << "case 2: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__got) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  {
    ++__total;
    vector<string> __a0 = {"@Aa"};
    cout << "case 3: args: " << "grid=" << __str(__a0) << "\n";
    int __got = Solution().shortestPathAllKeys(__a0);
    int __exp = -1;
    bool __ok = (__got == __exp);
    if (__ok) ++__pass;
    cout << "case 3: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__got) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  cout << __pass << "/" << __total << " passed\n";
  return __pass == __total ? 0 : 1;
}
