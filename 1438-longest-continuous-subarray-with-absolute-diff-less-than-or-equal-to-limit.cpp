// 1438. Longest Continuous Subarray With Absolute Diff Less Than or Equal to Limit [Medium]
// https://leetcode.com/problems/longest-continuous-subarray-with-absolute-diff-less-than-or-equal-to-limit/
//
// You are given an array of integers nums and an integer limit.
//
// Return the size of the longest non-empty subarray such that the absolute difference between every pair of elements in this subarray is less than or equal to limit.
//
//  
// Example 1:
//
// Input: nums = [8,2,4,7], limit = 4
//
// Output: 2
//
// Explanation:
//
// Checking every subarray, where the absolute difference is taken over all pairs of its elements:
//
// [8] with maximum absolute diff |8-8| = 0 <= 4.
//
// [8,2] with maximum absolute diff |8-2| = 6 > 4.
//
// [8,2,4] with maximum absolute diff |8-2| = 6 > 4.
//
// [8,2,4,7] with maximum absolute diff |8-2| = 6 > 4.
//
// [2] with maximum absolute diff |2-2| = 0 <= 4.
//
// [2,4] with maximum absolute diff |4-2| = 2 <= 4.
//
// [2,4,7] with maximum absolute diff |7-2| = 5 > 4. Note that the pair (2, 7) is not adjacent, but it is still compared.
//
// [4] with maximum absolute diff |4-4| = 0 <= 4.
//
// [4,7] with maximum absolute diff |7-4| = 3 <= 4.
//
// [7] with maximum absolute diff |7-7| = 0 <= 4.
//
// Therefore, the size of the longest subarray is 2.
//
// Example 2:
//
// Input: nums = [10,1,2,4,7,2], limit = 5
//
// Output: 4
//
// Explanation:
//
// The subarray [2,4,7,2] is valid because every pair of its elements differs by at most 5, the largest being |7-2| = 5.
//
// It cannot be extended to the left, since [1,2,4,7,2] contains the pair (1, 7) with |7-1| = 6 > 5. Therefore, the size of the longest subarray is 4.
//
// Example 3:
//
// Input: nums = [4,2,2,2,4,4,2,2], limit = 0
//
// Output: 3
//
// Explanation:
//
// Since limit = 0, every pair of elements in the subarray must be equal, so only runs of identical values qualify.
//
// The longest such run is [2,2,2], of size 3.
//
//  
// Constraints:
//
// 	
//   - 1 <= nums.length <= 10^5
// 	
//   - 1 <= nums[i] <= 10^9
// 	
//   - 0 <= limit <= 10^9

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
    int longestSubarray(vector<int>& nums, int limit) {
        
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
    vector<int> __a0 = {8,2,4,7};
    int __a1 = 4;
    cout << "case 1: args: " << "nums=" << __str(__a0) << ", " << "limit=" << __str(__a1) << "\n";
    int __got = Solution().longestSubarray(__a0, __a1);
    ++__pass;
    cout << "case 1: ran   got=" << __str(__got) << "\n";
  }
  {
    ++__total;
    vector<int> __a0 = {10,1,2,4,7,2};
    int __a1 = 5;
    cout << "case 2: args: " << "nums=" << __str(__a0) << ", " << "limit=" << __str(__a1) << "\n";
    int __got = Solution().longestSubarray(__a0, __a1);
    ++__pass;
    cout << "case 2: ran   got=" << __str(__got) << "\n";
  }
  {
    ++__total;
    vector<int> __a0 = {4,2,2,2,4,4,2,2};
    int __a1 = 0;
    cout << "case 3: args: " << "nums=" << __str(__a0) << ", " << "limit=" << __str(__a1) << "\n";
    int __got = Solution().longestSubarray(__a0, __a1);
    ++__pass;
    cout << "case 3: ran   got=" << __str(__got) << "\n";
  }
  cout << __pass << "/" << __total << " passed\n";
  return __pass == __total ? 0 : 1;
}
