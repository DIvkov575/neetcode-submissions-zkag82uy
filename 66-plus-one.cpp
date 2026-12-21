// 66. Plus One [Easy]
// https://leetcode.com/problems/plus-one/
//
// You are given a large integer represented as an integer array digits, where each digits[i] is the i^th digit of the integer. The digits are ordered from most significant to least significant in left-to-right order. The large integer does not contain any leading 0's.
//
// Increment the large integer by one and return the resulting array of digits.
//
//  
// Example 1:
//
// Input: digits = [1,2,3]
//
// Output: [1,2,4]
//
// Explanation:
//
// The array represents the integer 123. Incrementing by one gives 123 + 1 = 124. The last digit is less than 9, so only it changes.
//
// Example 2:
//
// Input: digits = [4,3,2,1]
//
// Output: [4,3,2,2]
//
// Explanation:
//
// The array represents the integer 4321. Incrementing by one gives 4321 + 1 = 4322. The leading digits are untouched.
//
// Example 3:
//
// Input: digits = [9,9,9,9]
//
// Output: [1,0,0,0,0]
//
// Explanation:
//
// The array represents the integer 9999. Incrementing by one gives 9999 + 1 = 10000. Every 9 becomes 0 and carries one to the left, and the final carry adds a new leading 1, so the result is one digit longer.
//
// Example 4:
//
// Input: digits = [9]
//
// Output: [1,0]
//
// Explanation:
//
// ​​​​​​​The array represents the integer 9. Incrementing by one gives 9 + 1 = 10. This is the smallest case where the result is longer than the input.
//
//  
// Constraints:
//
// 	
//   - 1 <= digits.length <= 100
// 	
//   - 0 <= digits[i] <= 9
// 	
//   - digits does not contain any leading 0's.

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
    vector<int> plusOne(vector<int>& digits) {
        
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
    cout << "case 1: args: " << "digits=" << __str(__a0) << "\n";
    vector<int> __got = Solution().plusOne(__a0);
    ++__pass;
    cout << "case 1: ran   got=" << __str(__got) << "\n";
  }
  {
    ++__total;
    vector<int> __a0 = {4,3,2,1};
    cout << "case 2: args: " << "digits=" << __str(__a0) << "\n";
    vector<int> __got = Solution().plusOne(__a0);
    ++__pass;
    cout << "case 2: ran   got=" << __str(__got) << "\n";
  }
  {
    ++__total;
    vector<int> __a0 = {9,9,9,9};
    cout << "case 3: args: " << "digits=" << __str(__a0) << "\n";
    vector<int> __got = Solution().plusOne(__a0);
    ++__pass;
    cout << "case 3: ran   got=" << __str(__got) << "\n";
  }
  {
    ++__total;
    vector<int> __a0 = {9};
    cout << "case 4: args: " << "digits=" << __str(__a0) << "\n";
    vector<int> __got = Solution().plusOne(__a0);
    ++__pass;
    cout << "case 4: ran   got=" << __str(__got) << "\n";
  }
  cout << __pass << "/" << __total << " passed\n";
  return __pass == __total ? 0 : 1;
}
