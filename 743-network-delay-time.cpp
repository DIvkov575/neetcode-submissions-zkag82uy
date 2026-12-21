// 743. Network Delay Time [Medium]
// https://leetcode.com/problems/network-delay-time/
//
// You are given a network of n nodes, labeled from 1 to n. You are also given times, a list of travel times as directed edges times[i] = (u_i, v_i, w_i), where u_i is the source node, v_i is the target node, and w_i is the time it takes for a signal to travel from source to target.
//
// We will send a signal from a given node k. Return the minimum time it takes for all the n nodes to receive the signal. If it is impossible for all the n nodes to receive the signal, return -1.
//
//  
// Example 1:
//
// Input: times = [[2,1,1],[2,3,1],[3,4,1]], n = 4, k = 2
// Output: 2
//
// Example 2:
//
// Input: times = [[1,2,1]], n = 2, k = 1
// Output: 1
//
// Example 3:
//
// Input: times = [[1,2,1]], n = 2, k = 2
// Output: -1
//
//  
// Constraints:
//
// 	
//   - 1 <= k <= n <= 100
// 	
//   - 1 <= times.length <= 6000
// 	
//   - times[i].length == 3
// 	
//   - 1 <= u_i, v_i <= n
// 	
//   - u_i != v_i
// 	
//   - 0 <= w_i <= 100
// 	
//   - All the pairs (u_i, v_i) are unique. (i.e., no multiple edges.)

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
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
        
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
    vector<vector<int>> __a0 = {{2,1,1},{2,3,1},{3,4,1}};
    int __a1 = 4;
    int __a2 = 2;
    cout << "case 1: args: " << "times=" << __str(__a0) << ", " << "n=" << __str(__a1) << ", " << "k=" << __str(__a2) << "\n";
    int __got = Solution().networkDelayTime(__a0, __a1, __a2);
    int __exp = 2;
    bool __ok = (__got == __exp);
    if (__ok) ++__pass;
    cout << "case 1: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__got) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  {
    ++__total;
    vector<vector<int>> __a0 = {{1,2,1}};
    int __a1 = 2;
    int __a2 = 1;
    cout << "case 2: args: " << "times=" << __str(__a0) << ", " << "n=" << __str(__a1) << ", " << "k=" << __str(__a2) << "\n";
    int __got = Solution().networkDelayTime(__a0, __a1, __a2);
    int __exp = 1;
    bool __ok = (__got == __exp);
    if (__ok) ++__pass;
    cout << "case 2: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__got) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  {
    ++__total;
    vector<vector<int>> __a0 = {{1,2,1}};
    int __a1 = 2;
    int __a2 = 2;
    cout << "case 3: args: " << "times=" << __str(__a0) << ", " << "n=" << __str(__a1) << ", " << "k=" << __str(__a2) << "\n";
    int __got = Solution().networkDelayTime(__a0, __a1, __a2);
    int __exp = -1;
    bool __ok = (__got == __exp);
    if (__ok) ++__pass;
    cout << "case 3: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__got) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  cout << __pass << "/" << __total << " passed\n";
  return __pass == __total ? 0 : 1;
}
