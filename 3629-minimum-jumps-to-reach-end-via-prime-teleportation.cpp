// 3629. Minimum Jumps to Reach End via Prime Teleportation [Medium]
// https://leetcode.com/problems/minimum-jumps-to-reach-end-via-prime-teleportation/
//
// You are given an integer array nums of length n.
//
// You start at index 0, and your goal is to reach index n - 1.
//
// From any index i, you may perform one of the following operations:
//
// 	
//   - Adjacent Step: Jump to index i + 1 or i - 1, if the index is within bounds.
// 	
//   - Prime Teleportation: If nums[i] is a prime number p, you may instantly jump to any index j != i such that nums[j] % p == 0.
//
// Return the minimum number of jumps required to reach index n - 1.
//
//  
// Example 1:
//
// Input: nums = [1,2,4,6]
//
// Output: 2
//
// Explanation:
//
// One optimal sequence of jumps is:
//
// 	
//   - Start at index i = 0. Take an adjacent step to index 1.
// 	
//   - At index i = 1, nums[1] = 2 is a prime number. Therefore, we teleport to index i = 3 as nums[3] = 6 is divisible by 2.
//
// Thus, the answer is 2.
//
// Example 2:
//
// Input: nums = [2,3,4,7,9]
//
// Output: 2
//
// Explanation:
//
// One optimal sequence of jumps is:
//
// 	
//   - Start at index i = 0. Take an adjacent step to index i = 1.
// 	
//   - At index i = 1, nums[1] = 3 is a prime number. Therefore, we teleport to index i = 4 since nums[4] = 9 is divisible by 3.
//
// Thus, the answer is 2.
//
// Example 3:
//
// Input: nums = [4,6,5,8]
//
// Output: 3
//
// Explanation:
//
// 	
//   - Since no teleportation is possible, we move through 0 &rarr; 1 &rarr; 2 &rarr; 3. Thus, the answer is 3.
//
//  
// Constraints:
//
// 	
//   - 1 <= n == nums.length <= 10^5
// 	
//   - 1 <= nums[i] <= 10^6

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
    int minJumps(vector<int>& nums) {
        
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
    vector<int> __a0 = {1,2,4,6};
    cout << "case 1: args: " << "nums=" << __str(__a0) << "\n";
    int __got = Solution().minJumps(__a0);
    ++__pass;
    cout << "case 1: ran   got=" << __str(__got) << "\n";
  }
  {
    ++__total;
    vector<int> __a0 = {2,3,4,7,9};
    cout << "case 2: args: " << "nums=" << __str(__a0) << "\n";
    int __got = Solution().minJumps(__a0);
    ++__pass;
    cout << "case 2: ran   got=" << __str(__got) << "\n";
  }
  {
    ++__total;
    vector<int> __a0 = {4,6,5,8};
    cout << "case 3: args: " << "nums=" << __str(__a0) << "\n";
    int __got = Solution().minJumps(__a0);
    ++__pass;
    cout << "case 3: ran   got=" << __str(__got) << "\n";
  }
  cout << __pass << "/" << __total << " passed\n";
  return __pass == __total ? 0 : 1;
}
