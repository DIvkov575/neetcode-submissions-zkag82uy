// 190. Reverse Bits [Easy]
// https://leetcode.com/problems/reverse-bits/
//
// Reverse bits of a given 32 bits signed integer.
//
//  
// Example 1:
//
// Input: n = 43261596
//
// Output: 964176192
//
// Explanation:
//
// 	
// 		
// 			Integer
// 			Binary
// 		
// 		
// 			43261596
// 			00000010100101000001111010011100
// 		
// 		
// 			964176192
// 			00111001011110000010100101000000
// 		
// 	
//
// Example 2:
//
// Input: n = 2147483644
//
// Output: 1073741822
//
// Explanation:
//
// 	
// 		
// 			Integer
// 			Binary
// 		
// 		
// 			2147483644
// 			01111111111111111111111111111100
// 		
// 		
// 			1073741822
// 			00111111111111111111111111111110
// 		
// 	
//
//  
// Constraints:
//
// 	
//   - 0 <= n <= 2^31 - 2
// 	
//   - n is even.
//
//  
// Follow up: If this function is called many times, how would you optimize it?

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
    int reverseBits(int n) {
        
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
    int __a0 = 43261596;
    cout << "case 1: args: " << "n=" << __str(__a0) << "\n";
    int __got = Solution().reverseBits(__a0);
    ++__pass;
    cout << "case 1: ran   got=" << __str(__got) << "\n";
  }
  {
    ++__total;
    int __a0 = 2147483644;
    cout << "case 2: args: " << "n=" << __str(__a0) << "\n";
    int __got = Solution().reverseBits(__a0);
    ++__pass;
    cout << "case 2: ran   got=" << __str(__got) << "\n";
  }
  cout << __pass << "/" << __total << " passed\n";
  return __pass == __total ? 0 : 1;
}
