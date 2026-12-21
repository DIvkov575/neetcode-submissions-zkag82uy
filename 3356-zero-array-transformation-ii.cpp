// 3356. Zero Array Transformation II [Medium]
// https://leetcode.com/problems/zero-array-transformation-ii/
//
// You are given an integer array nums of length n and a 2D array queries where queries[i] = [l_i, r_i, val_i].
//
// Each queries[i] represents the following action on nums:
//
// 	
//   - Decrement the value at each index in the range [l_i, r_i] in nums by at most val_i.
// 	
//   - The amount by which each value is decremented can be chosen independently for each index.
//
// A Zero Array is an array with all its elements equal to 0.
//
// Return the minimum possible non-negative value of k, such that after processing the first k queries in sequence, nums becomes a Zero Array. If no such k exists, return -1.
//
//  
// Example 1:
//
// Input: nums = [2,0,2], queries = [[0,2,1],[0,2,1],[1,1,3]]
//
// Output: 2
//
// Explanation:
//
// 	
//   - For i = 0 (l = 0, r = 2, val = 1):
//
// 	
// 		
//   - Decrement values at indices [0, 1, 2] by [1, 0, 1] respectively.
// 		
//   - The array will become [1, 0, 1].
// 	
// 	
// 	
//   - For i = 1 (l = 0, r = 2, val = 1):
// 	
// 		
//   - Decrement values at indices [0, 1, 2] by [1, 0, 1] respectively.
// 		
//   - The array will become [0, 0, 0], which is a Zero Array. Therefore, the minimum value of k is 2.
// 	
// 	
//
// Example 2:
//
// Input: nums = [4,3,2,1], queries = [[1,3,2],[0,2,1]]
//
// Output: -1
//
// Explanation:
//
// 	
//   - For i = 0 (l = 1, r = 3, val = 2):
//
// 	
// 		
//   - Decrement values at indices [1, 2, 3] by [2, 2, 1] respectively.
// 		
//   - The array will become [4, 1, 0, 0].
// 	
// 	
// 	
//   - For i = 1 (l = 0, r = 2, val = 1):
// 	
// 		
//   - Decrement values at indices [0, 1, 2] by [1, 1, 0] respectively.
// 		
//   - The array will become [3, 0, 0, 0], which is not a Zero Array.
// 	
// 	
//
//  
// Constraints:
//
// 	
//   - 1 <= nums.length <= 10^5
// 	
//   - 0 <= nums[i] <= 5 * 10^5
// 	
//   - 1 <= queries.length <= 10^5
// 	
//   - queries[i].length == 3
// 	
//   - 0 <= l_i <= r_i < nums.length
// 	
//   - 1 <= val_i <= 5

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
    int minZeroArray(vector<int>& nums, vector<vector<int>>& queries) {
        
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
    vector<int> __a0 = {2,0,2};
    vector<vector<int>> __a1 = {{0,2,1},{0,2,1},{1,1,3}};
    cout << "case 1: args: " << "nums=" << __str(__a0) << ", " << "queries=" << __str(__a1) << "\n";
    int __got = Solution().minZeroArray(__a0, __a1);
    ++__pass;
    cout << "case 1: ran   got=" << __str(__got) << "\n";
  }
  {
    ++__total;
    vector<int> __a0 = {4,3,2,1};
    vector<vector<int>> __a1 = {{1,3,2},{0,2,1}};
    cout << "case 2: args: " << "nums=" << __str(__a0) << ", " << "queries=" << __str(__a1) << "\n";
    int __got = Solution().minZeroArray(__a0, __a1);
    ++__pass;
    cout << "case 2: ran   got=" << __str(__got) << "\n";
  }
  cout << __pass << "/" << __total << " passed\n";
  return __pass == __total ? 0 : 1;
}
