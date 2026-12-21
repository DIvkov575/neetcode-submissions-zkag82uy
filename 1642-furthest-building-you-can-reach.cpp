// 1642. Furthest Building You Can Reach [Medium]
// https://leetcode.com/problems/furthest-building-you-can-reach/
//
// You are given an integer array heights representing the heights of buildings, some bricks, and some ladders.
//
// You start your journey from building 0 and move to the next building by possibly using bricks or ladders.
//
// While moving from building i to building i+1 (0-indexed),
//
// 	
//   - If the current building's height is greater than or equal to the next building's height, you do not need a ladder or bricks.
// 	
//   - If the current building's height is less than the next building's height, you can either use one ladder or (h[i+1] - h[i]) bricks.
//
// Return the furthest building index (0-indexed) you can reach if you use the given ladders and bricks optimally.
//
//  
// Example 1:
//
// Input: heights = [4,2,7,6,9,14,12], bricks = 5, ladders = 1
// Output: 4
// Explanation: Starting at building 0, you can follow these steps:
// - Go to building 1 without using ladders nor bricks since 4 >= 2.
// - Go to building 2 using 5 bricks. You must use either bricks or ladders because 2 < 7.
// - Go to building 3 without using ladders nor bricks since 7 >= 6.
// - Go to building 4 using your only ladder. You must use either bricks or ladders because 6 < 9.
// It is impossible to go beyond building 4 because you do not have any more bricks or ladders.
//
// Example 2:
//
// Input: heights = [4,12,2,7,3,18,20,3,19], bricks = 10, ladders = 2
// Output: 7
//
// Example 3:
//
// Input: heights = [14,3,19,3], bricks = 17, ladders = 0
// Output: 3
//
//  
// Constraints:
//
// 	
//   - 1 <= heights.length <= 10^5
// 	
//   - 1 <= heights[i] <= 10^6
// 	
//   - 0 <= bricks <= 10^9
// 	
//   - 0 <= ladders <= heights.length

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
    int furthestBuilding(vector<int>& heights, int bricks, int ladders) {
        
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
    vector<int> __a0 = {4,2,7,6,9,14,12};
    int __a1 = 5;
    int __a2 = 1;
    cout << "case 1: args: " << "heights=" << __str(__a0) << ", " << "bricks=" << __str(__a1) << ", " << "ladders=" << __str(__a2) << "\n";
    int __got = Solution().furthestBuilding(__a0, __a1, __a2);
    int __exp = 4;
    bool __ok = (__got == __exp);
    if (__ok) ++__pass;
    cout << "case 1: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__got) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  {
    ++__total;
    vector<int> __a0 = {4,12,2,7,3,18,20,3,19};
    int __a1 = 10;
    int __a2 = 2;
    cout << "case 2: args: " << "heights=" << __str(__a0) << ", " << "bricks=" << __str(__a1) << ", " << "ladders=" << __str(__a2) << "\n";
    int __got = Solution().furthestBuilding(__a0, __a1, __a2);
    int __exp = 7;
    bool __ok = (__got == __exp);
    if (__ok) ++__pass;
    cout << "case 2: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__got) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  {
    ++__total;
    vector<int> __a0 = {14,3,19,3};
    int __a1 = 17;
    int __a2 = 0;
    cout << "case 3: args: " << "heights=" << __str(__a0) << ", " << "bricks=" << __str(__a1) << ", " << "ladders=" << __str(__a2) << "\n";
    int __got = Solution().furthestBuilding(__a0, __a1, __a2);
    int __exp = 3;
    bool __ok = (__got == __exp);
    if (__ok) ++__pass;
    cout << "case 3: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__got) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  cout << __pass << "/" << __total << " passed\n";
  return __pass == __total ? 0 : 1;
}
