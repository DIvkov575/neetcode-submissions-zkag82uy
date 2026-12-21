// 2492. Minimum Score of a Path Between Two Cities [Medium]
// https://leetcode.com/problems/minimum-score-of-a-path-between-two-cities/
//
// You are given a positive integer n representing n cities numbered from 1 to n. You are also given a 2D array roads where roads[i] = [a_i, b_i, distance_i] indicates that there is a bidirectional road between cities a_i and b_i with a distance equal to distance_i. The cities graph is not necessarily connected.
//
// The score of a path between two cities is defined as the minimum distance of a road in this path.
//
// Return the minimum possible score of a path between cities 1 and n.
//
// Note:
//
// 	
//   - A path is a sequence of roads between two cities.
// 	
//   - It is allowed for a path to contain the same road multiple times, and you can visit cities 1 and n multiple times along the path.
// 	
//   - The test cases are generated such that there is at least one path between 1 and n.
//
//  
// Example 1:
//
// Input: n = 4, roads = [[1,2,9],[2,3,6],[2,4,5],[1,4,7]]
// Output: 5
// Explanation: The path from city 1 to 4 with the minimum score is: 1 -> 2 -> 4. The score of this path is min(9,5) = 5.
// It can be shown that no other path has less score.
//
// Example 2:
//
// Input: n = 4, roads = [[1,2,2],[1,3,4],[3,4,7]]
// Output: 2
// Explanation: The path from city 1 to 4 with the minimum score is: 1 -> 2 -> 1 -> 3 -> 4. The score of this path is min(2,2,4,7) = 2.
//
//  
// Constraints:
//
// 	
//   - 2 <= n <= 10^5
// 	
//   - 1 <= roads.length <= 10^5
// 	
//   - roads[i].length == 3
// 	
//   - 1 <= a_i, b_i <= n
// 	
//   - a_i != b_i
// 	
//   - 1 <= distance_i <= 10^4
// 	
//   - There are no repeated edges.
// 	
//   - There is at least one path between 1 and n.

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
    int minScore(int n, vector<vector<int>>& roads) {
        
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
    int __a0 = 4;
    vector<vector<int>> __a1 = {{1,2,9},{2,3,6},{2,4,5},{1,4,7}};
    cout << "case 1: args: " << "n=" << __str(__a0) << ", " << "roads=" << __str(__a1) << "\n";
    int __got = Solution().minScore(__a0, __a1);
    int __exp = 5;
    bool __ok = (__got == __exp);
    if (__ok) ++__pass;
    cout << "case 1: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__got) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  {
    ++__total;
    int __a0 = 4;
    vector<vector<int>> __a1 = {{1,2,2},{1,3,4},{3,4,7}};
    cout << "case 2: args: " << "n=" << __str(__a0) << ", " << "roads=" << __str(__a1) << "\n";
    int __got = Solution().minScore(__a0, __a1);
    int __exp = 2;
    bool __ok = (__got == __exp);
    if (__ok) ++__pass;
    cout << "case 2: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__got) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  cout << __pass << "/" << __total << " passed\n";
  return __pass == __total ? 0 : 1;
}
