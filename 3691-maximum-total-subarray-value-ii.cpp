// 3691. Maximum Total Subarray Value II [Hard]
// https://leetcode.com/problems/maximum-total-subarray-value-ii/
//
// You are given an integer array nums of length n and an integer k.
//
// You must select exactly k distinct subarrays nums[l..r] of nums. Subarrays may overlap, but the exact same subarray (same l and r) cannot be chosen more than once.
//
// The value of a subarray nums[l..r] is defined as: max(nums[l..r]) - min(nums[l..r]).
//
// The total value is the sum of the values of all chosen subarrays.
//
// Return the maximum possible total value you can achieve.
//
//  
// Example 1:
//
// Input: nums = [1,3,2], k = 2
//
// Output: 4
//
// Explanation:
//
// One optimal approach is:
//
// 	
//   - Choose nums[0..1] = [1, 3]. The maximum is 3 and the minimum is 1, giving a value of 3 - 1 = 2.
// 	
//   - Choose nums[0..2] = [1, 3, 2]. The maximum is still 3 and the minimum is still 1, so the value is also 3 - 1 = 2.
//
// Adding these gives 2 + 2 = 4.
//
// Example 2:
//
// Input: nums = [4,2,5,1], k = 3
//
// Output: 12
//
// Explanation:
//
// One optimal approach is:
//
// 	
//   - Choose nums[0..3] = [4, 2, 5, 1]. The maximum is 5 and the minimum is 1, giving a value of 5 - 1 = 4.
// 	
//   - Choose nums[1..3] = [2, 5, 1]. The maximum is 5 and the minimum is 1, so the value is also 4.
// 	
//   - Choose nums[2..3] = [5, 1]. The maximum is 5 and the minimum is 1, so the value is again 4.
//
// Adding these gives 4 + 4 + 4 = 12.
//
//  
// Constraints:
//
// 	
//   - 1 <= n == nums.length <= 5 * 10^​​​​​​​4
// 	
//   - 0 <= nums[i] <= 10^9
// 	
//   - 1 <= k <= min(10^5, n * (n + 1) / 2)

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
    long long maxTotalValue(vector<int>& nums, int k) {
        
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
    vector<int> __a0 = {1,3,2};
    int __a1 = 2;
    cout << "case 1: args: " << "nums=" << __str(__a0) << ", " << "k=" << __str(__a1) << "\n";
    long long __got = Solution().maxTotalValue(__a0, __a1);
    ++__pass;
    cout << "case 1: ran   got=" << __str(__got) << "\n";
  }
  {
    ++__total;
    vector<int> __a0 = {4,2,5,1};
    int __a1 = 3;
    cout << "case 2: args: " << "nums=" << __str(__a0) << ", " << "k=" << __str(__a1) << "\n";
    long long __got = Solution().maxTotalValue(__a0, __a1);
    ++__pass;
    cout << "case 2: ran   got=" << __str(__got) << "\n";
  }
  cout << __pass << "/" << __total << " passed\n";
  return __pass == __total ? 0 : 1;
}
