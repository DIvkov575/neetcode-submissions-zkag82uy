// 1203. Sort Items by Groups Respecting Dependencies [Hard]
// https://leetcode.com/problems/sort-items-by-groups-respecting-dependencies/
//
// There are n items each belonging to zero or one of m groups where group[i] is the group that the i-th item belongs to and it's equal to -1 if the i-th item belongs to no group. The items and the groups are zero indexed. A group can have no item belonging to it.
//
// Return a sorted list of the items such that:
//
// 	
//   - The items that belong to the same group are next to each other in the sorted list.
// 	
//   - There are some relations between these items where beforeItems[i] is a list containing all the items that should come before the i-th item in the sorted array (to the left of the i-th item).
//
// Return any solution if there is more than one solution and return an empty list if there is no solution.
//
//  
// Example 1:
//
// Input: n = 8, m = 2, group = [-1,-1,1,0,0,1,0,-1], beforeItems = [[],[6],[5],[6],[3,6],[],[],[]]
// Output: [6,3,4,1,5,2,0,7]
//
// Example 2:
//
// Input: n = 8, m = 2, group = [-1,-1,1,0,0,1,0,-1], beforeItems = [[],[6],[5],[6],[3],[],[4],[]]
// Output: []
// Explanation: This is the same as example 1 except that 4 needs to be before 6 in the sorted list.
//
//  
// Constraints:
//
// 	
//   - 1 <= m <= n <= 3 * 10^4
// 	
//   - group.length == beforeItems.length == n
// 	
//   - -1 <= group[i] <= m - 1
// 	
//   - 0 <= beforeItems[i].length <= n - 1
// 	
//   - 0 <= beforeItems[i][j] <= n - 1
// 	
//   - i != beforeItems[i][j]
// 	
//   - beforeItems[i] does not contain duplicates elements.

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
    vector<int> sortItems(int n, int m, vector<int>& group, vector<vector<int>>& beforeItems) {
        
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
    int __a0 = 8;
    int __a1 = 2;
    vector<int> __a2 = {-1,-1,1,0,0,1,0,-1};
    vector<vector<int>> __a3 = {{},{6},{5},{6},{3,6},{},{},{}};
    cout << "case 1: args: " << "n=" << __str(__a0) << ", " << "m=" << __str(__a1) << ", " << "group=" << __str(__a2) << ", " << "beforeItems=" << __str(__a3) << "\n";
    vector<int> __got = Solution().sortItems(__a0, __a1, __a2, __a3);
    vector<int> __exp = {6,3,4,1,5,2,0,7};
    bool __ok = (__got == __exp);
    if (__ok) ++__pass;
    cout << "case 1: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__got) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  {
    ++__total;
    int __a0 = 8;
    int __a1 = 2;
    vector<int> __a2 = {-1,-1,1,0,0,1,0,-1};
    vector<vector<int>> __a3 = {{},{6},{5},{6},{3},{},{4},{}};
    cout << "case 2: args: " << "n=" << __str(__a0) << ", " << "m=" << __str(__a1) << ", " << "group=" << __str(__a2) << ", " << "beforeItems=" << __str(__a3) << "\n";
    vector<int> __got = Solution().sortItems(__a0, __a1, __a2, __a3);
    vector<int> __exp = {};
    bool __ok = (__got == __exp);
    if (__ok) ++__pass;
    cout << "case 2: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__got) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  cout << __pass << "/" << __total << " passed\n";
  return __pass == __total ? 0 : 1;
}
