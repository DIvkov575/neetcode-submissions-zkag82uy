// 875. Koko Eating Bananas [Medium]
// https://leetcode.com/problems/koko-eating-bananas/
//
// Koko loves to eat bananas. There are n piles of bananas, the i^th pile has piles[i] bananas. The guards have gone and will come back in h hours.
//
// Koko can decide her bananas-per-hour eating speed of k. Each hour, she chooses some pile of bananas and eats k bananas from that pile. If the pile has less than k bananas, she eats all of them instead and will not eat any more bananas during this hour.
//
// Koko likes to eat slowly but still wants to finish eating all the bananas before the guards return.
//
// Return the minimum integer k such that she can eat all the bananas within h hours.
//
//  
// Example 1:
//
// Input: piles = [3,6,7,11], h = 8
//
// Output: 4
//
// Explanation:
//
// At a speed of 4 bananas per hour, Koko takes 1, 2, 2, and 3 hours to finish the respective piles, totaling 8 hours.
//
// Example 2:
//
// Input: piles = [30,11,23,4,20], h = 5
//
// Output: 30
//
// Explanation:
//
// Koko must finish each pile in exactly 1 hour, so her minimum eating speed must be 30 bananas per hour.
//
// Example 3:
//
// Input: piles = [30,11,23,4,20], h = 6
//
// Output: 23
//
// Explanation:
//
// At a speed of 23 bananas per hour, Koko takes 2 hours for the first pile and 1 hour for each remaining pile, totaling 6 hours.
//
//  
// Constraints:
//
// 	
//   - 1 <= piles.length <= 10^4
// 	
//   - piles.length <= h <= 10^9
// 	
//   - 1 <= piles[i] <= 10^9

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
    int minEatingSpeed(vector<int>& piles, int h) {
        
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
    vector<int> __a0 = {3,6,7,11};
    int __a1 = 8;
    cout << "case 1: args: " << "piles=" << __str(__a0) << ", " << "h=" << __str(__a1) << "\n";
    int __got = Solution().minEatingSpeed(__a0, __a1);
    ++__pass;
    cout << "case 1: ran   got=" << __str(__got) << "\n";
  }
  {
    ++__total;
    vector<int> __a0 = {30,11,23,4,20};
    int __a1 = 5;
    cout << "case 2: args: " << "piles=" << __str(__a0) << ", " << "h=" << __str(__a1) << "\n";
    int __got = Solution().minEatingSpeed(__a0, __a1);
    ++__pass;
    cout << "case 2: ran   got=" << __str(__got) << "\n";
  }
  {
    ++__total;
    vector<int> __a0 = {30,11,23,4,20};
    int __a1 = 6;
    cout << "case 3: args: " << "piles=" << __str(__a0) << ", " << "h=" << __str(__a1) << "\n";
    int __got = Solution().minEatingSpeed(__a0, __a1);
    ++__pass;
    cout << "case 3: ran   got=" << __str(__got) << "\n";
  }
  cout << __pass << "/" << __total << " passed\n";
  return __pass == __total ? 0 : 1;
}
