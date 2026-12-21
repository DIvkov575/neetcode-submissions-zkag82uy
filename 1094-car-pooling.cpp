// 1094. Car Pooling [Medium]
// https://leetcode.com/problems/car-pooling/
//
// There is a car with capacity empty seats. The vehicle only drives east (i.e., it cannot turn around and drive west).
//
// You are given the integer capacity and an array trips where trips[i] = [numPassengers_i, from_i, to_i] indicates that the i^th trip has numPassengers_i passengers and the locations to pick them up and drop them off are from_i and to_i respectively. The locations are given as the number of kilometers due east from the car's initial location.
//
// Passengers are dropped off before new passengers are picked up at the same location. At every point along the route, the total number of passengers in the car must not exceed capacity.
//
// Return true if it is possible to pick up and drop off all passengers for all the given trips, or false otherwise.
//
//  
// Example 1:
//
// Input: trips = [[2,1,5],[3,3,7]], capacity = 4
// Output: false
// Explanation:
// At kilometer 1, 2 passengers are picked up, so the car holds 2.
// At kilometer 3, 3 more are picked up, so the car holds 5.
// Since 5 > capacity = 4, the trips cannot all be completed.
//
// Example 2:
//
// Input: trips = [[2,1,5],[3,3,7]], capacity = 5
// Output: true
// Explanation:
// At kilometer 1, the car holds 2 passengers.
// At kilometer 3, the car holds 5 passengers.
// At kilometer 5, the first 2 are dropped off, so the car holds 3.
// At kilometer 7, the last 3 are dropped off, so the car holds 0.
// The maximum occupancy is 5, which never exceeds capacity = 5.
//
//  
// Constraints:
//
// 	
//   - 1 <= trips.length <= 1000
// 	
//   - trips[i].length == 3
// 	
//   - 1 <= numPassengers_i <= 100
// 	
//   - 0 <= from_i < to_i <= 1000
// 	
//   - 1 <= capacity <= 10^5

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
    bool carPooling(vector<vector<int>>& trips, int capacity) {
        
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
    vector<vector<int>> __a0 = {{2,1,5},{3,3,7}};
    int __a1 = 4;
    cout << "case 1: args: " << "trips=" << __str(__a0) << ", " << "capacity=" << __str(__a1) << "\n";
    bool __got = Solution().carPooling(__a0, __a1);
    bool __exp = false;
    bool __ok = (__got == __exp);
    if (__ok) ++__pass;
    cout << "case 1: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__got) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  {
    ++__total;
    vector<vector<int>> __a0 = {{2,1,5},{3,3,7}};
    int __a1 = 5;
    cout << "case 2: args: " << "trips=" << __str(__a0) << ", " << "capacity=" << __str(__a1) << "\n";
    bool __got = Solution().carPooling(__a0, __a1);
    bool __exp = true;
    bool __ok = (__got == __exp);
    if (__ok) ++__pass;
    cout << "case 2: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__got) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  cout << __pass << "/" << __total << " passed\n";
  return __pass == __total ? 0 : 1;
}
