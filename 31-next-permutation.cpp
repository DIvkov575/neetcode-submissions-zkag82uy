// 31. Next Permutation [Medium]
// https://leetcode.com/problems/next-permutation/
//
// A permutation of an array of integers is an arrangement of its members into a sequence or linear order.
//
// 	
//   - For example, for arr = [1, 2, 3], the following are all the permutations of arr: [1, 2, 3], [1, 3, 2], [2, 1, 3], [2, 3, 1], [3, 1, 2], [3, 2, 1].
//
// The next permutation of an array of integers is the next lexicographically greater permutation of its integer. More formally, if all the permutations of the array are sorted in one container according to their lexicographical order, then the next permutation of that array is the permutation that follows it in the sorted container. If such arrangement is not possible, the array must be rearranged as the lowest possible order (i.e., sorted in ascending order).
//
// Examples:
//
// 	
//   - The next permutation of arr = [1, 2, 3] is [1, 3, 2].
// 	
//   - The next permutation of arr = [2, 3, 1] is [3, 1, 2].
// 	
//   - The next permutation of arr = [3, 2, 1] is [1, 2, 3] because [3, 2, 1] does not have a lexicographical larger rearrangement.
//
// Given an array of integers nums, find the next permutation of nums.
//
// The replacement must be in place and use only constant extra memory.
//
//  
// Example 1:
//
// Input: nums = [1,2,3]
// Output: [1,3,2]
//
// Example 2:
//
// Input: nums = [3,2,1]
// Output: [1,2,3]
//
// Example 3:
//
// Input: nums = [1,1,5]
// Output: [1,5,1]
//
//  
// Constraints:
//
// 	
//   - 1 <= nums.length <= 100
// 	
//   - 0 <= nums[i] <= 100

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
    void nextPermutation(vector<int>& nums) {
        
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
    vector<int> __a0 = {1,2,3};
    cout << "case 1: args: " << "nums=" << __str(__a0) << "\n";
    Solution().nextPermutation(__a0);
    vector<int> __exp = {1,3,2};
    bool __ok = (__a0 == __exp);
    if (__ok) ++__pass;
    cout << "case 1: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__a0) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  {
    ++__total;
    vector<int> __a0 = {3,2,1};
    cout << "case 2: args: " << "nums=" << __str(__a0) << "\n";
    Solution().nextPermutation(__a0);
    vector<int> __exp = {1,2,3};
    bool __ok = (__a0 == __exp);
    if (__ok) ++__pass;
    cout << "case 2: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__a0) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  {
    ++__total;
    vector<int> __a0 = {1,1,5};
    cout << "case 3: args: " << "nums=" << __str(__a0) << "\n";
    Solution().nextPermutation(__a0);
    vector<int> __exp = {1,5,1};
    bool __ok = (__a0 == __exp);
    if (__ok) ++__pass;
    cout << "case 3: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__a0) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  cout << __pass << "/" << __total << " passed\n";
  return __pass == __total ? 0 : 1;
}
