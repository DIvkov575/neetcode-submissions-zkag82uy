// 815. Bus Routes [Hard]
// https://leetcode.com/problems/bus-routes/
//
// You are given an array routes representing bus routes where routes[i] is a bus route that the i^th bus repeats forever.
//
// 	
//   - For example, if routes[0] = [1, 5, 7], this means that the 0^th bus travels in the sequence 1 -> 5 -> 7 -> 1 -> 5 -> 7 -> 1 -> ... forever.
//
// You will start at the bus stop source (You are not on any bus initially), and you want to go to the bus stop target. You can travel between bus stops by buses only.
//
// Return the least number of buses you must take to travel from source to target. Return -1 if it is not possible.
//
//  
// Example 1:
//
// Input: routes = [[1,2,7],[3,6,7]], source = 1, target = 6
// Output: 2
// Explanation: The best strategy is take the first bus to the bus stop 7, then take the second bus to the bus stop 6.
//
// Example 2:
//
// Input: routes = [[7,12],[4,5,15],[6],[15,19],[9,12,13]], source = 15, target = 12
// Output: -1
//
//  
//
//  
// Constraints:
//
// 	
//   - 1 <= routes.length <= 500.
// 	
//   - 1 <= routes[i].length <= 10^5
// 	
//   - All the values of routes[i] are unique.
// 	
//   - sum(routes[i].length) <= 10^5
// 	
//   - 0 <= routes[i][j] < 10^6
// 	
//   - 0 <= source, target < 10^6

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
    int numBusesToDestination(vector<vector<int>>& routes, int source, int target) {
        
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
    vector<vector<int>> __a0 = {{1,2,7},{3,6,7}};
    int __a1 = 1;
    int __a2 = 6;
    cout << "case 1: args: " << "routes=" << __str(__a0) << ", " << "source=" << __str(__a1) << ", " << "target=" << __str(__a2) << "\n";
    int __got = Solution().numBusesToDestination(__a0, __a1, __a2);
    int __exp = 2;
    bool __ok = (__got == __exp);
    if (__ok) ++__pass;
    cout << "case 1: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__got) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  {
    ++__total;
    vector<vector<int>> __a0 = {{7,12},{4,5,15},{6},{15,19},{9,12,13}};
    int __a1 = 15;
    int __a2 = 12;
    cout << "case 2: args: " << "routes=" << __str(__a0) << ", " << "source=" << __str(__a1) << ", " << "target=" << __str(__a2) << "\n";
    int __got = Solution().numBusesToDestination(__a0, __a1, __a2);
    int __exp = -1;
    bool __ok = (__got == __exp);
    if (__ok) ++__pass;
    cout << "case 2: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__got) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  cout << __pass << "/" << __total << " passed\n";
  return __pass == __total ? 0 : 1;
}
