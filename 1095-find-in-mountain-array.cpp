// 1095. Find in Mountain Array [Hard]
// https://leetcode.com/problems/find-in-mountain-array/
//
// (This problem is an interactive problem.)
//
// You may recall that an array arr is a mountain array if and only if:
//
// 	
//   - arr.length >= 3
// 	
//   - There exists some i with 0 < i < arr.length - 1 such that:
// 	
// 		
//   - arr[0] < arr[1] < ... < arr[i - 1] < arr[i]
// 		
//   - arr[i] > arr[i + 1] > ... > arr[arr.length - 1]
// 	
// 	
//
// Given a mountain array mountainArr, return the minimum index such that mountainArr.get(index) == target. If such an index does not exist, return -1.
//
// You cannot access the mountain array directly. You may only access the array using a MountainArray interface:
//
// 	
//   - MountainArray.get(k) returns the element of the array at index k (0-indexed).
// 	
//   - MountainArray.length() returns the length of the array.
//
// Submissions making more than 100 calls to MountainArray.get will be judged Wrong Answer. Also, any solutions that attempt to circumvent the judge will result in disqualification.
//
//  
// Example 1:
//
// Input: mountainArr = [1,2,3,4,5,3,1], target = 3
// Output: 2
// Explanation: 3 exists in the array, at index=2 and index=5. Return the minimum index, which is 2.
//
// Example 2:
//
// Input: mountainArr = [0,1,2,4,2,1], target = 3
// Output: -1
// Explanation: 3 does not exist in the array, so we return -1.
//
//  
// Constraints:
//
// 	
//   - 3 <= mountainArr.length() <= 10^4
// 	
//   - 0 <= target <= 10^9
// 	
//   - 0 <= mountainArr.get(index) <= 10^9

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

/**
 * // This is the MountainArray's API interface.
 * // You should not implement it, or speculate about its implementation
 * class MountainArray {
 *   public:
 *     int get(int index);
 *     int length();
 * };
 */

class Solution {
public:
    int findInMountainArray(int target, MountainArray &mountainArr) {
        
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
    vector<int> __a0 = {1,2,3,4,5,3,1};
    int __a1 = 3;
    cout << "case 1: args: " << "mountainArr=" << __str(__a0) << ", " << "target=" << __str(__a1) << "\n";
    int __got = Solution().findInMountainArray(__a0, __a1);
    int __exp = 2;
    bool __ok = (__got == __exp);
    if (__ok) ++__pass;
    cout << "case 1: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__got) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  {
    ++__total;
    vector<int> __a0 = {0,1,2,4,2,1};
    int __a1 = 3;
    cout << "case 2: args: " << "mountainArr=" << __str(__a0) << ", " << "target=" << __str(__a1) << "\n";
    int __got = Solution().findInMountainArray(__a0, __a1);
    int __exp = -1;
    bool __ok = (__got == __exp);
    if (__ok) ++__pass;
    cout << "case 2: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__got) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  cout << __pass << "/" << __total << " passed\n";
  return __pass == __total ? 0 : 1;
}
