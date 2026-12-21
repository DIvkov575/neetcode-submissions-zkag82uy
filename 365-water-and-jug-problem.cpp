// 365. Water and Jug Problem [Medium]
// https://leetcode.com/problems/water-and-jug-problem/
//
// You are given two jugs with capacities x liters and y liters. You have an infinite water supply. Return whether the total amount of water in both jugs may reach target using the following operations:
//
// 	
//   - Fill either jug completely with water.
// 	
//   - Completely empty either jug.
// 	
//   - Pour water from one jug into another until the receiving jug is full, or the transferring jug is empty.
//
//  
// Example 1: 
//
// Input:   x = 3, y = 5, target = 4 
//
// Output:   true 
//
// Explanation:
//
// Follow these steps to reach a total of 4 liters:
//
// 	
//   - Fill the 5-liter jug (0, 5).
// 	
//   - Pour from the 5-liter jug into the 3-liter jug, leaving 2 liters (3, 2).
// 	
//   - Empty the 3-liter jug (0, 2).
// 	
//   - Transfer the 2 liters from the 5-liter jug to the 3-liter jug (2, 0).
// 	
//   - Fill the 5-liter jug again (2, 5).
// 	
//   - Pour from the 5-liter jug into the 3-liter jug until the 3-liter jug is full. This leaves 4 liters in the 5-liter jug (3, 4).
// 	
//   - Empty the 3-liter jug. Now, you have exactly 4 liters in the 5-liter jug (0, 4).
//
// Reference: The Die Hard example.
//
// Example 2: 
//
// Input:   x = 2, y = 6, target = 5 
//
// Output:   false 
//
// Example 3: 
//
// Input:   x = 1, y = 2, target = 3 
//
// Output:   true 
//
// Explanation: Fill both jugs. The total amount of water in both jugs is equal to 3 now.
//
//  
// Constraints:
//
// 	
//   - 1 <= x, y, target <= 10^3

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
    bool canMeasureWater(int x, int y, int target) {
        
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
    int __a1 = 5;
    int __a2 = 4;
    cout << "case 1: args: " << "x=" << __str(__a0) << ", " << "y=" << __str(__a1) << ", " << "target=" << __str(__a2) << "\n";
    bool __got = Solution().canMeasureWater(__a0, __a1, __a2);
    ++__pass;
    cout << "case 1: ran   got=" << __str(__got) << "\n";
  }
  cout << __pass << "/" << __total << " passed\n";
  return __pass == __total ? 0 : 1;
}
