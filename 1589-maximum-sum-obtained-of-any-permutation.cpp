// 1589. Maximum Sum Obtained of Any Permutation [Medium]
// https://leetcode.com/problems/maximum-sum-obtained-of-any-permutation/
//
// We have an array of integers, nums, and an array of requests where requests[i] = [start_i, end_i]. The i^th request asks for the sum of nums[start_i] + nums[start_i + 1] + ... + nums[end_i - 1] + nums[end_i]. Both start_i and end_i are 0-indexed.
//
// Return the maximum total sum of all requests among all permutations of nums.
//
// Since the answer may be too large, return it modulo 10^9 + 7.
//
//  
// Example 1:
//
// Input: nums = [1,2,3,4,5], requests = [[1,3],[0,1]]
// Output: 19
// Explanation: One permutation of nums is [2,1,3,4,5] with the following result: 
// requests[0] -> nums[1] + nums[2] + nums[3] = 1 + 3 + 4 = 8
// requests[1] -> nums[0] + nums[1] = 2 + 1 = 3
// Total sum: 8 + 3 = 11.
// A permutation with a higher total sum is [3,5,4,2,1] with the following result:
// requests[0] -> nums[1] + nums[2] + nums[3] = 5 + 4 + 2 = 11
// requests[1] -> nums[0] + nums[1] = 3 + 5  = 8
// Total sum: 11 + 8 = 19, which is the best that you can do.
//
// Example 2:
//
// Input: nums = [1,2,3,4,5,6], requests = [[0,1]]
// Output: 11
// Explanation: A permutation with the max total sum is [6,5,4,3,2,1] with request sums [11].
//
// Example 3:
//
// Input: nums = [1,2,3,4,5,10], requests = [[0,2],[1,3],[1,1]]
// Output: 47
// Explanation: A permutation with the max total sum is [4,10,5,3,2,1] with request sums [19,18,10].
//
//  
// Constraints:
//
// 	
//   - n == nums.length
// 	
//   - 1 <= n <= 10^5
// 	
//   - 0 <= nums[i] <= 10^5
// 	
//   - 1 <= requests.length <= 10^5
// 	
//   - requests[i].length == 2
// 	
//   - 0 <= start_i <= end_i < n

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
    int maxSumRangeQuery(vector<int>& nums, vector<vector<int>>& requests) {
        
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
    vector<int> __a0 = {1,2,3,4,5};
    vector<vector<int>> __a1 = {{1,3},{0,1}};
    cout << "case 1: args: " << "nums=" << __str(__a0) << ", " << "requests=" << __str(__a1) << "\n";
    int __got = Solution().maxSumRangeQuery(__a0, __a1);
    int __exp = 19;
    bool __ok = (__got == __exp);
    if (__ok) ++__pass;
    cout << "case 1: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__got) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  {
    ++__total;
    vector<int> __a0 = {1,2,3,4,5,6};
    vector<vector<int>> __a1 = {{0,1}};
    cout << "case 2: args: " << "nums=" << __str(__a0) << ", " << "requests=" << __str(__a1) << "\n";
    int __got = Solution().maxSumRangeQuery(__a0, __a1);
    int __exp = 11;
    bool __ok = (__got == __exp);
    if (__ok) ++__pass;
    cout << "case 2: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__got) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  {
    ++__total;
    vector<int> __a0 = {1,2,3,4,5,10};
    vector<vector<int>> __a1 = {{0,2},{1,3},{1,1}};
    cout << "case 3: args: " << "nums=" << __str(__a0) << ", " << "requests=" << __str(__a1) << "\n";
    int __got = Solution().maxSumRangeQuery(__a0, __a1);
    int __exp = 47;
    bool __ok = (__got == __exp);
    if (__ok) ++__pass;
    cout << "case 3: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__got) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  cout << __pass << "/" << __total << " passed\n";
  return __pass == __total ? 0 : 1;
}
