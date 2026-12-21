// 3191. Minimum Operations to Make Binary Array Elements Equal to One I [Medium]
// https://leetcode.com/problems/minimum-operations-to-make-binary-array-elements-equal-to-one-i/
//
// You are given a binary array nums.
//
// You can do the following operation on the array any number of times (possibly zero):
//
// 	
//   - Choose any 3 consecutive elements from the array and flip all of them.
//
// Flipping an element means changing its value from 0 to 1, and from 1 to 0.
//
// Return the minimum number of operations required to make all elements in nums equal to 1. If it is impossible, return -1.
//
//  
// Example 1:
//
// Input: nums = [0,1,1,1,0,0]
//
// Output: 3
//
// Explanation:
//
// We can do the following operations:
//
// 	
//   - Choose the elements at indices 0, 1 and 2. The resulting array is nums = [1,0,0,1,0,0].
// 	
//   - Choose the elements at indices 1, 2 and 3. The resulting array is nums = [1,1,1,0,0,0].
// 	
//   - Choose the elements at indices 3, 4 and 5. The resulting array is nums = [1,1,1,1,1,1].
//
// Example 2:
//
// Input: nums = [0,1,1,1]
//
// Output: -1
//
// Explanation:
//
// It is impossible to make all elements equal to 1.
//
//  
// Constraints:
//
// 	
//   - 3 <= nums.length <= 10^5
// 	
//   - 0 <= nums[i] <= 1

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
    int minOperations(vector<int>& nums) {
        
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
    vector<int> __a0 = {0,1,1,1,0,0};
    cout << "case 1: args: " << "nums=" << __str(__a0) << "\n";
    int __got = Solution().minOperations(__a0);
    ++__pass;
    cout << "case 1: ran   got=" << __str(__got) << "\n";
  }
  {
    ++__total;
    vector<int> __a0 = {0,1,1,1};
    cout << "case 2: args: " << "nums=" << __str(__a0) << "\n";
    int __got = Solution().minOperations(__a0);
    ++__pass;
    cout << "case 2: ran   got=" << __str(__got) << "\n";
  }
  cout << __pass << "/" << __total << " passed\n";
  return __pass == __total ? 0 : 1;
}
