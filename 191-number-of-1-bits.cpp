// 191. Number of 1 Bits [Easy]
// https://leetcode.com/problems/number-of-1-bits/
//
// Given a positive integer n, write a function that returns the number of set bits in its binary representation (also known as the Hamming weight).
//
//  
// Example 1:
//
// Input: n = 11
//
// Output: 3
//
// Explanation:
//
// The input binary string 1011 has a total of three set bits.
//
// Example 2:
//
// Input: n = 128
//
// Output: 1
//
// Explanation:
//
// The input binary string 10000000 has a total of one set bit.
//
// Example 3:
//
// Input: n = 2147483645
//
// Output: 30
//
// Explanation:
//
// The input binary string 1111111111111111111111111111101 has a total of thirty set bits.
//
//  
// Constraints:
//
// 	
//   - 1 <= n <= 2^31 - 1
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
    int hammingWeight(int n) {
        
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
    int __a0 = 11;
    cout << "case 1: args: " << "n=" << __str(__a0) << "\n";
    int __got = Solution().hammingWeight(__a0);
    ++__pass;
    cout << "case 1: ran   got=" << __str(__got) << "\n";
  }
  {
    ++__total;
    int __a0 = 128;
    cout << "case 2: args: " << "n=" << __str(__a0) << "\n";
    int __got = Solution().hammingWeight(__a0);
    ++__pass;
    cout << "case 2: ran   got=" << __str(__got) << "\n";
  }
  {
    ++__total;
    int __a0 = 2147483645;
    cout << "case 3: args: " << "n=" << __str(__a0) << "\n";
    int __got = Solution().hammingWeight(__a0);
    ++__pass;
    cout << "case 3: ran   got=" << __str(__got) << "\n";
  }
  cout << __pass << "/" << __total << " passed\n";
  return __pass == __total ? 0 : 1;
}
