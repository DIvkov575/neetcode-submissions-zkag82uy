// 853. Car Fleet [Medium]
// https://leetcode.com/problems/car-fleet/
//
// There are n cars at given miles away from the starting mile 0, traveling to reach the mile target.
//
// You are given two integer arrays position and speed, both of length n, where position[i] is the starting mile of the i^th car and speed[i] is the speed of the i^th car in miles per hour.
//
// A car cannot pass another car, but it can catch up and then travel next to it at the speed of the slower car.
//
// A car fleet is a single car or a group of cars driving next to each other. The speed of the car fleet is the minimum speed of any car in the fleet.
//
// If a car catches up to a car fleet at the mile target, it will still be considered as part of the car fleet.
//
// Return the number of car fleets that will arrive at the destination.
//
//  
// Example 1:
//
// Input: target = 12, position = [10,8,0,5,3], speed = [2,4,1,1,3]
//
// Output: 3
//
// Explanation:
//
// 	
//   - The cars starting at 10 (speed 2) and 8 (speed 4) become a fleet, meeting each other at 12. The fleet forms at target.
// 	
//   - The car starting at 0 (speed 1) does not catch up to any other car, so it is a fleet by itself.
// 	
//   - The cars starting at 5 (speed 1) and 3 (speed 3) become a fleet, meeting each other at 6. The fleet moves at speed 1 until it reaches target.
//
// Example 2:
//
// Input: target = 10, position = [3], speed = [3]
//
// Output: 1
//
// Explanation:
// There is only one car, hence there is only one fleet.
//
// Example 3:
//
// Input: target = 100, position = [0,2,4], speed = [4,2,1]
//
// Output: 1
//
// Explanation:
//
// 	
//   - The cars starting at 0 (speed 4) and 2 (speed 2) become a fleet, meeting each other at 4. The car starting at 4 (speed 1) travels to 5.
// 	
//   - Then, the fleet at 4 (speed 2) and the car at position 5 (speed 1) become one fleet, meeting each other at 6. The fleet moves at speed 1 until it reaches target.
//
//  
// Constraints:
//
// 	
//   - n == position.length == speed.length
// 	
//   - 1 <= n <= 10^5
// 	
//   - 0 < target <= 10^6
// 	
//   - 0 <= position[i] < target
// 	
//   - All the values of position are unique.
// 	
//   - 0 < speed[i] <= 10^6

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
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        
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
    int __a0 = 12;
    vector<int> __a1 = {10,8,0,5,3};
    vector<int> __a2 = {2,4,1,1,3};
    cout << "case 1: args: " << "target=" << __str(__a0) << ", " << "position=" << __str(__a1) << ", " << "speed=" << __str(__a2) << "\n";
    int __got = Solution().carFleet(__a0, __a1, __a2);
    ++__pass;
    cout << "case 1: ran   got=" << __str(__got) << "\n";
  }
  {
    ++__total;
    int __a0 = 10;
    vector<int> __a1 = {3};
    vector<int> __a2 = {3};
    cout << "case 2: args: " << "target=" << __str(__a0) << ", " << "position=" << __str(__a1) << ", " << "speed=" << __str(__a2) << "\n";
    int __got = Solution().carFleet(__a0, __a1, __a2);
    ++__pass;
    cout << "case 2: ran   got=" << __str(__got) << "\n";
  }
  {
    ++__total;
    int __a0 = 100;
    vector<int> __a1 = {0,2,4};
    vector<int> __a2 = {4,2,1};
    cout << "case 3: args: " << "target=" << __str(__a0) << ", " << "position=" << __str(__a1) << ", " << "speed=" << __str(__a2) << "\n";
    int __got = Solution().carFleet(__a0, __a1, __a2);
    ++__pass;
    cout << "case 3: ran   got=" << __str(__got) << "\n";
  }
  cout << __pass << "/" << __total << " passed\n";
  return __pass == __total ? 0 : 1;
}
