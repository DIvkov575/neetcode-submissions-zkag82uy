// 165. Compare Version Numbers [Medium]
// https://leetcode.com/problems/compare-version-numbers/
//
// Given two version strings, version1 and version2, compare them. A version string consists of revisions separated by dots '.'. The value of the revision is its integer conversion ignoring leading zeros.
//
// To compare version strings, compare their revision values in left-to-right order. If one of the version strings has fewer revisions, treat the missing revision values as 0.
//
// Return the following:
//
// 	
//   - If version1 < version2, return -1.
// 	
//   - If version1 > version2, return 1.
// 	
//   - Otherwise, return 0.
//
//  
// Example 1:
//
// Input: version1 = "1.2", version2 = "1.10"
//
// Output: -1
//
// Explanation:
//
// version1's second revision is "2" and version2's second revision is "10": 2 < 10, so version1 < version2.
//
// Example 2:
//
// Input: version1 = "1.01", version2 = "1.001"
//
// Output: 0
//
// Explanation:
//
// Ignoring leading zeroes, both "01" and "001" represent the same integer "1".
//
// Example 3:
//
// Input: version1 = "1.0", version2 = "1.0.0.0"
//
// Output: 0
//
// Explanation:
//
// version1 has less revisions, which means every missing revision are treated as "0".
//
//  
// Constraints:
//
// 	
//   - 1 <= version1.length, version2.length <= 500
// 	
//   - version1 and version2 only contain digits and '.'.
// 	
//   - version1 and version2 are valid version numbers.
// 	
//   - All the given revisions in version1 and version2 can be stored in a 32-bit integer.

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
    int compareVersion(string version1, string version2) {
        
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
    string __a0 = "1.2";
    string __a1 = "1.10";
    cout << "case 1: args: " << "version1=" << __str(__a0) << ", " << "version2=" << __str(__a1) << "\n";
    int __got = Solution().compareVersion(__a0, __a1);
    ++__pass;
    cout << "case 1: ran   got=" << __str(__got) << "\n";
  }
  {
    ++__total;
    string __a0 = "1.01";
    string __a1 = "1.001";
    cout << "case 2: args: " << "version1=" << __str(__a0) << ", " << "version2=" << __str(__a1) << "\n";
    int __got = Solution().compareVersion(__a0, __a1);
    ++__pass;
    cout << "case 2: ran   got=" << __str(__got) << "\n";
  }
  {
    ++__total;
    string __a0 = "1.0";
    string __a1 = "1.0.0.0";
    cout << "case 3: args: " << "version1=" << __str(__a0) << ", " << "version2=" << __str(__a1) << "\n";
    int __got = Solution().compareVersion(__a0, __a1);
    ++__pass;
    cout << "case 3: ran   got=" << __str(__got) << "\n";
  }
  cout << __pass << "/" << __total << " passed\n";
  return __pass == __total ? 0 : 1;
}
