// 1871. Jump Game VII [Medium]
// https://leetcode.com/problems/jump-game-vii/
//
// You are given a 0-indexed binary string s and two integers minJump and maxJump. In the beginning, you are standing at index 0, which is equal to '0'. You can move from index i to index j if the following conditions are fulfilled:
//
// 	
//   - i + minJump <= j <= min(i + maxJump, s.length - 1), and
// 	
//   - s[j] == '0'.
//
// Return true if you can reach index s.length - 1 in s, or false otherwise.
//
//  
// Example 1:
//
// Input: s = "011010", minJump = 2, maxJump = 3
// Output: true
// Explanation:
// In the first step, move from index 0 to index 3. 
// In the second step, move from index 3 to index 5.
//
// Example 2:
//
// Input: s = "01101110", minJump = 2, maxJump = 3
// Output: false
//
//  
// Constraints:
//
// 	
//   - 2 <= s.length <= 10^5
// 	
//   - s[i] is either '0' or '1'.
// 	
//   - s[0] == '0'
// 	
//   - 1 <= minJump <= maxJump < s.length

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
    bool canReach(string s, int minJump, int maxJump) {
        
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
    string __a0 = "011010";
    int __a1 = 2;
    int __a2 = 3;
    cout << "case 1: args: " << "s=" << __str(__a0) << ", " << "minJump=" << __str(__a1) << ", " << "maxJump=" << __str(__a2) << "\n";
    bool __got = Solution().canReach(__a0, __a1, __a2);
    bool __exp = true;
    bool __ok = (__got == __exp);
    if (__ok) ++__pass;
    cout << "case 1: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__got) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  {
    ++__total;
    string __a0 = "01101110";
    int __a1 = 2;
    int __a2 = 3;
    cout << "case 2: args: " << "s=" << __str(__a0) << ", " << "minJump=" << __str(__a1) << ", " << "maxJump=" << __str(__a2) << "\n";
    bool __got = Solution().canReach(__a0, __a1, __a2);
    bool __exp = false;
    bool __ok = (__got == __exp);
    if (__ok) ++__pass;
    cout << "case 2: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__got) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  cout << __pass << "/" << __total << " passed\n";
  return __pass == __total ? 0 : 1;
}
