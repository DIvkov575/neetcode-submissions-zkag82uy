// 3737. Count Subarrays With Majority Element I [Medium]
// https://leetcode.com/problems/count-subarrays-with-majority-element-i/
//
// You are given an integer array nums and an integer target.
//
// Return the number of subarrays of nums in which target is the majority element.
//
// The majority element of a subarray is the element that appears strictly more than half of the times in that subarray.
//
//  
// Example 1:
//
// Input: nums = [1,2,2,3], target = 2
//
// Output: 5
//
// Explanation:
//
// Valid subarrays with target = 2 as the majority element:
//
// 	
//   - nums[1..1] = [2]
// 	
//   - nums[2..2] = [2]
// 	
//   - nums[1..2] = [2,2]
// 	
//   - nums[0..2] = [1,2,2]
// 	
//   - nums[1..3] = [2,2,3]
//
// So there are 5 such subarrays.
//
// Example 2:
//
// Input: nums = [1,1,1,1], target = 1
//
// Output: 10
//
// Explanation: 
//
// ​​​​​​​All 10 subarrays have 1 as the majority element.
//
// Example 3:
//
// Input: nums = [1,2,3], target = 4
//
// Output: 0
//
// Explanation:
//
// target = 4 does not appear in nums at all. Therefore, there cannot be any subarray where 4 is the majority element. Hence the answer is 0.
//
//  
// Constraints:
//
// 	
//   - 1 <= nums.length <= 1000
// 	
//   - 1 <= nums[i] <= 10^​​​​​​​9
// 	
//   - 1 <= target <= 10^9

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
    int countMajoritySubarrays(vector<int>& nums, int target) {
        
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
    vector<int> __a0 = {1,2,2,3};
    int __a1 = 2;
    cout << "case 1: args: " << "nums=" << __str(__a0) << ", " << "target=" << __str(__a1) << "\n";
    int __got = Solution().countMajoritySubarrays(__a0, __a1);
    ++__pass;
    cout << "case 1: ran   got=" << __str(__got) << "\n";
  }
  {
    ++__total;
    vector<int> __a0 = {1,1,1,1};
    int __a1 = 1;
    cout << "case 2: args: " << "nums=" << __str(__a0) << ", " << "target=" << __str(__a1) << "\n";
    int __got = Solution().countMajoritySubarrays(__a0, __a1);
    ++__pass;
    cout << "case 2: ran   got=" << __str(__got) << "\n";
  }
  {
    ++__total;
    vector<int> __a0 = {1,2,3};
    int __a1 = 4;
    cout << "case 3: args: " << "nums=" << __str(__a0) << ", " << "target=" << __str(__a1) << "\n";
    int __got = Solution().countMajoritySubarrays(__a0, __a1);
    ++__pass;
    cout << "case 3: ran   got=" << __str(__got) << "\n";
  }
  cout << __pass << "/" << __total << " passed\n";
  return __pass == __total ? 0 : 1;
}
