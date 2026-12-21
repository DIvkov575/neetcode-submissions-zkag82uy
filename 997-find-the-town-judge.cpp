// 997. Find the Town Judge [Easy]
// https://leetcode.com/problems/find-the-town-judge/
//
// In a town, there are n people labeled from 1 to n. There is a rumor that one of these people is secretly the town judge.
//
// If the town judge exists, then:
//
// 	
//   - The town judge trusts nobody.
// 	
//   - Everybody (except for the town judge) trusts the town judge.
// 	
//   - There is exactly one person that satisfies properties 1 and 2.
//
// You are given an array trust where trust[i] = [a_i, b_i] representing that the person labeled a_i trusts the person labeled b_i. If a trust relationship does not exist in trust array, then such a trust relationship does not exist.
//
// Return the label of the town judge if the town judge exists and can be identified, or return -1 otherwise.
//
//  
// Example 1:
//
// Input: n = 2, trust = [[1,2]]
// Output: 2
//
// Example 2:
//
// Input: n = 3, trust = [[1,3],[2,3]]
// Output: 3
//
// Example 3:
//
// Input: n = 3, trust = [[1,3],[2,3],[3,1]]
// Output: -1
//
//  
// Constraints:
//
// 	
//   - 1 <= n <= 1000
// 	
//   - 0 <= trust.length <= 10^4
// 	
//   - trust[i].length == 2
// 	
//   - All the pairs of trust are unique.
// 	
//   - a_i != b_i
// 	
//   - 1 <= a_i, b_i <= n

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
    int findJudge(int n, vector<vector<int>>& trust) {
        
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
    int __a0 = 2;
    vector<vector<int>> __a1 = {{1,2}};
    cout << "case 1: args: " << "n=" << __str(__a0) << ", " << "trust=" << __str(__a1) << "\n";
    int __got = Solution().findJudge(__a0, __a1);
    int __exp = 2;
    bool __ok = (__got == __exp);
    if (__ok) ++__pass;
    cout << "case 1: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__got) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  {
    ++__total;
    int __a0 = 3;
    vector<vector<int>> __a1 = {{1,3},{2,3}};
    cout << "case 2: args: " << "n=" << __str(__a0) << ", " << "trust=" << __str(__a1) << "\n";
    int __got = Solution().findJudge(__a0, __a1);
    int __exp = 3;
    bool __ok = (__got == __exp);
    if (__ok) ++__pass;
    cout << "case 2: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__got) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  {
    ++__total;
    int __a0 = 3;
    vector<vector<int>> __a1 = {{1,3},{2,3},{3,1}};
    cout << "case 3: args: " << "n=" << __str(__a0) << ", " << "trust=" << __str(__a1) << "\n";
    int __got = Solution().findJudge(__a0, __a1);
    int __exp = -1;
    bool __ok = (__got == __exp);
    if (__ok) ++__pass;
    cout << "case 3: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__got) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  cout << __pass << "/" << __total << " passed\n";
  return __pass == __total ? 0 : 1;
}
