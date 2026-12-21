// 3443. Maximum Manhattan Distance After K Changes [Medium]
// https://leetcode.com/problems/maximum-manhattan-distance-after-k-changes/
//
// You are given a string s consisting of the characters 'N', 'S', 'E', and 'W', where s[i] indicates movements in an infinite grid:
//
// 	
//   - 'N' : Move north by 1 unit.
// 	
//   - 'S' : Move south by 1 unit.
// 	
//   - 'E' : Move east by 1 unit.
// 	
//   - 'W' : Move west by 1 unit.
//
// Initially, you are at the origin (0, 0). You can change at most k characters to any of the four directions.
//
// Find the maximum Manhattan distance from the origin that can be achieved at any time while performing the movements in order.
// The Manhattan Distance between two cells (x_i, y_i) and (x_j, y_j) is |x_i - x_j| + |y_i - y_j|.
//  
// Example 1:
//
// Input: s = "NWSE", k = 1
//
// Output: 3
//
// Explanation:
//
// Change s[2] from 'S' to 'N'. The string s becomes "NWNE".
//
// 	
// 		
// 			Movement
// 			Position (x, y)
// 			Manhattan Distance
// 			Maximum
// 		
// 	
// 	
// 		
// 			s[0] == 'N'
// 			(0, 1)
// 			0 + 1 = 1
// 			1
// 		
// 		
// 			s[1] == 'W'
// 			(-1, 1)
// 			1 + 1 = 2
// 			2
// 		
// 		
// 			s[2] == 'N'
// 			(-1, 2)
// 			1 + 2 = 3
// 			3
// 		
// 		
// 			s[3] == 'E'
// 			(0, 2)
// 			0 + 2 = 2
// 			3
// 		
// 	
//
// The maximum Manhattan distance from the origin that can be achieved is 3. Hence, 3 is the output.
//
// Example 2:
//
// Input: s = "NSWWEW", k = 3
//
// Output: 6
//
// Explanation:
//
// Change s[1] from 'S' to 'N', and s[4] from 'E' to 'W'. The string s becomes "NNWWWW".
//
// The maximum Manhattan distance from the origin that can be achieved is 6. Hence, 6 is the output.
//
//  
// Constraints:
//
// 	
//   - 1 <= s.length <= 10^5
// 	
//   - 0 <= k <= s.length
// 	
//   - s consists of only 'N', 'S', 'E', and 'W'.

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
    int maxDistance(string s, int k) {
        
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
    string __a0 = "NWSE";
    int __a1 = 1;
    cout << "case 1: args: " << "s=" << __str(__a0) << ", " << "k=" << __str(__a1) << "\n";
    int __got = Solution().maxDistance(__a0, __a1);
    ++__pass;
    cout << "case 1: ran   got=" << __str(__got) << "\n";
  }
  {
    ++__total;
    string __a0 = "NSWWEW";
    int __a1 = 3;
    cout << "case 2: args: " << "s=" << __str(__a0) << ", " << "k=" << __str(__a1) << "\n";
    int __got = Solution().maxDistance(__a0, __a1);
    ++__pass;
    cout << "case 2: ran   got=" << __str(__got) << "\n";
  }
  cout << __pass << "/" << __total << " passed\n";
  return __pass == __total ? 0 : 1;
}
