// 3868. Minimum Cost to Equalize Arrays Using Swaps [Medium]
// https://leetcode.com/problems/minimum-cost-to-equalize-arrays-using-swaps/
//
// You are given two integer arrays nums1 and nums2 of size n.
//
// You can perform the following two operations any number of times on these two arrays:
//
// 	
//   - Swap within the same array: Choose two indices i and j. Then, choose either to swap nums1[i] and nums1[j], or nums2[i] and nums2[j]. This operation is free of charge.
// 	
//   - Swap between two arrays: Choose an index i. Then, swap nums1[i] and nums2[i]. This operation incurs a cost of 1.
//
// Return an integer denoting the minimum cost to make nums1 and nums2 identical. If this is not possible, return -1.
//
//  
// Example 1:
//
// Input: nums1 = [10,20], nums2 = [20,10]
//
// Output: 0
//
// Explanation:
//
// 	
//   - Swap nums2[0] = 20 and nums2[1] = 10.
//
// 	
// 		
//   - nums2 becomes [10, 20].
// 		
//   - This operation is free of charge.
// 	
// 	
// 	
//   - nums1 and nums2 are now identical. The cost is 0.
//
// Example 2:
//
// Input: nums1 = [10,10], nums2 = [20,20]
//
// Output: 1
//
// Explanation:
//
// 	
//   - Swap nums1[0] = 10 and nums2[0] = 20.
//
// 	
// 		
//   - nums1 becomes [20, 10].
// 		
//   - nums2 becomes [10, 20].
// 		
//   - This operation costs 1.
// 	
// 	
// 	
//   - Swap nums2[0] = 10 and nums2[1] = 20.
// 	
// 		
//   - nums2 becomes [20, 10].
// 		
//   - This operation is free of charge.
// 	
// 	
// 	
//   - nums1 and nums2 are now identical. The cost is 1.
//
// Example 3:
//
// Input: nums1 = [10,20], nums2 = [30,40]
//
// Output: -1
//
// Explanation:
//
// It is impossible to make the two arrays identical. Therefore, the answer is -1.
//
//  
// Constraints:
//
// 	
//   - 2 <= n == nums1.length == nums2.length <= 8 * 10^4
// 	
//   - 1 <= nums1[i], nums2[i] <= 8 * 10^4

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
    int minCost(vector<int>& nums1, vector<int>& nums2) {
        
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
    vector<int> __a0 = {10,20};
    vector<int> __a1 = {20,10};
    cout << "case 1: args: " << "nums1=" << __str(__a0) << ", " << "nums2=" << __str(__a1) << "\n";
    int __got = Solution().minCost(__a0, __a1);
    ++__pass;
    cout << "case 1: ran   got=" << __str(__got) << "\n";
  }
  {
    ++__total;
    vector<int> __a0 = {10,10};
    vector<int> __a1 = {20,20};
    cout << "case 2: args: " << "nums1=" << __str(__a0) << ", " << "nums2=" << __str(__a1) << "\n";
    int __got = Solution().minCost(__a0, __a1);
    ++__pass;
    cout << "case 2: ran   got=" << __str(__got) << "\n";
  }
  {
    ++__total;
    vector<int> __a0 = {10,20};
    vector<int> __a1 = {30,40};
    cout << "case 3: args: " << "nums1=" << __str(__a0) << ", " << "nums2=" << __str(__a1) << "\n";
    int __got = Solution().minCost(__a0, __a1);
    ++__pass;
    cout << "case 3: ran   got=" << __str(__got) << "\n";
  }
  cout << __pass << "/" << __total << " passed\n";
  return __pass == __total ? 0 : 1;
}
