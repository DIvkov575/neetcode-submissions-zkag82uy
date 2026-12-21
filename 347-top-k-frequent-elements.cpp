// 347. Top K Frequent Elements [Medium]
// https://leetcode.com/problems/top-k-frequent-elements/
//
// Given an integer array nums and an integer k, return the k most frequent elements. You may return the answer in any order.
//
//  
// Example 1:
//
// Input: nums = [1,1,1,2,2,3], k = 2
//
// Output: [1,2]
//
// Example 2:
//
// Input: nums = [1], k = 1
//
// Output: [1]
//
// Example 3:
//
// Input: nums = [1,2,1,2,1,2,3,1,3,2], k = 2
//
// Output: [1,2]
//
//  
// Constraints:
//
// 	
//   - 1 <= nums.length <= 10^5
// 	
//   - -10^4 <= nums[i] <= 10^4
// 	
//   - k is in the range [1, the number of unique elements in the array].
// 	
//   - It is guaranteed that the answer is unique.
//
//  
// Follow up: Your algorithm's time complexity must be better than O(n log n), where n is the array's size.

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
    vector<int> topKFrequent(vector<int>& nums, int k) {
        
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
    vector<int> __a0 = {1,1,1,2,2,3};
    int __a1 = 2;
    cout << "case 1: args: " << "nums=" << __str(__a0) << ", " << "k=" << __str(__a1) << "\n";
    vector<int> __got = Solution().topKFrequent(__a0, __a1);
    ++__pass;
    cout << "case 1: ran   got=" << __str(__got) << "\n";
  }
  {
    ++__total;
    vector<int> __a0 = {1};
    int __a1 = 1;
    cout << "case 2: args: " << "nums=" << __str(__a0) << ", " << "k=" << __str(__a1) << "\n";
    vector<int> __got = Solution().topKFrequent(__a0, __a1);
    ++__pass;
    cout << "case 2: ran   got=" << __str(__got) << "\n";
  }
  {
    ++__total;
    vector<int> __a0 = {1,2,1,2,1,2,3,1,3,2};
    int __a1 = 2;
    cout << "case 3: args: " << "nums=" << __str(__a0) << ", " << "k=" << __str(__a1) << "\n";
    vector<int> __got = Solution().topKFrequent(__a0, __a1);
    ++__pass;
    cout << "case 3: ran   got=" << __str(__got) << "\n";
  }
  cout << __pass << "/" << __total << " passed\n";
  return __pass == __total ? 0 : 1;
}
