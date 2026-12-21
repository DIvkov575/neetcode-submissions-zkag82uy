// 986. Interval List Intersections [Medium]
// https://leetcode.com/problems/interval-list-intersections/
//
// You are given two lists of closed intervals, firstList and secondList, where firstList[i] = [start_i, end_i] and secondList[j] = [start_j, end_j]. Each list of intervals is pairwise disjoint and in sorted order.
//
// Return the intersection of these two interval lists.
//
// A closed interval [a, b] (with a <= b) denotes the set of real numbers x with a <= x <= b.
//
// The intersection of two closed intervals is a set of real numbers that are either empty or represented as a closed interval. For example, the intersection of [1, 3] and [2, 4] is [2, 3].
//
//  
// Example 1:
//
// Input: firstList = [[0,2],[5,10],[13,23],[24,25]], secondList = [[1,5],[8,12],[15,24],[25,26]]
// Output: [[1,2],[5,5],[8,10],[15,23],[24,24],[25,25]]
//
// Example 2:
//
// Input: firstList = [[1,3],[5,9]], secondList = []
// Output: []
//
//  
// Constraints:
//
// 	
//   - 0 <= firstList.length, secondList.length <= 1000
// 	
//   - firstList.length + secondList.length >= 1
// 	
//   - 0 <= start_i < end_i <= 10^9
// 	
//   - end_i < start_i+1
// 	
//   - 0 <= start_j < end_j <= 10^9 
// 	
//   - end_j < start_j+1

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
    vector<vector<int>> intervalIntersection(vector<vector<int>>& firstList, vector<vector<int>>& secondList) {
        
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
    vector<vector<int>> __a0 = {{0,2},{5,10},{13,23},{24,25}};
    vector<vector<int>> __a1 = {{1,5},{8,12},{15,24},{25,26}};
    cout << "case 1: args: " << "firstList=" << __str(__a0) << ", " << "secondList=" << __str(__a1) << "\n";
    vector<vector<int>> __got = Solution().intervalIntersection(__a0, __a1);
    vector<vector<int>> __exp = {{1,2},{5,5},{8,10},{15,23},{24,24},{25,25}};
    bool __ok = (__got == __exp);
    if (__ok) ++__pass;
    cout << "case 1: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__got) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  {
    ++__total;
    vector<vector<int>> __a0 = {{1,3},{5,9}};
    vector<vector<int>> __a1 = {};
    cout << "case 2: args: " << "firstList=" << __str(__a0) << ", " << "secondList=" << __str(__a1) << "\n";
    vector<vector<int>> __got = Solution().intervalIntersection(__a0, __a1);
    vector<vector<int>> __exp = {};
    bool __ok = (__got == __exp);
    if (__ok) ++__pass;
    cout << "case 2: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__got) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  cout << __pass << "/" << __total << " passed\n";
  return __pass == __total ? 0 : 1;
}
