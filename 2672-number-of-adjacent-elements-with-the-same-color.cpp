// 2672. Number of Adjacent Elements With the Same Color [Medium]
// https://leetcode.com/problems/number-of-adjacent-elements-with-the-same-color/
//
// You are given an integer n representing an array colors of length n where all elements are set to 0's meaning uncolored. You are also given a 2D integer array queries where queries[i] = [index_i, color_i]. For the i^th query:
//
// 	
//   - Set colors[index_i] to color_i.
// 	
//   - Count the number of adjacent pairs in colors which have the same color (regardless of color_i).
//
// Return an array answer of the same length as queries where answer[i] is the answer to the i^th query.
//
//  
// Example 1:
//
// Input: n = 4, queries = [[0,2],[1,2],[3,1],[1,1],[2,1]]
//
// Output: [0,1,1,0,2]
//
// Explanation:
//
// 	
//   - Initially array colors = [0,0,0,0], where 0 denotes uncolored elements of the array.
// 	
//   - After the 1^st query colors = [2,0,0,0]. The count of adjacent pairs with the same color is 0.
// 	
//   - After the 2^nd query colors = [2,2,0,0]. The count of adjacent pairs with the same color is 1.
// 	
//   - After the 3^rd query colors = [2,2,0,1]. The count of adjacent pairs with the same color is 1.
// 	
//   - After the 4^th query colors = [2,1,0,1]. The count of adjacent pairs with the same color is 0.
// 	
//   - After the 5^th query colors = [2,1,1,1]. The count of adjacent pairs with the same color is 2.
//
// Example 2:
//
// Input: n = 1, queries = [[0,100000]]
//
// Output: [0]
//
// Explanation:
//
// After the 1^st query colors = [100000]. The count of adjacent pairs with the same color is 0.
//
//  
// Constraints:
//
// 	
//   - 1 <= n <= 10^5
// 	
//   - 1 <= queries.length <= 10^5
// 	
//   - queries[i].length == 2
// 	
//   - 0 <= index_i <= n - 1
// 	
//   - 1 <=  color_i <= 10^5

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
    vector<int> colorTheArray(int n, vector<vector<int>>& queries) {
        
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
    int __a0 = 4;
    vector<vector<int>> __a1 = {{0,2},{1,2},{3,1},{1,1},{2,1}};
    cout << "case 1: args: " << "n=" << __str(__a0) << ", " << "queries=" << __str(__a1) << "\n";
    vector<int> __got = Solution().colorTheArray(__a0, __a1);
    ++__pass;
    cout << "case 1: ran   got=" << __str(__got) << "\n";
  }
  {
    ++__total;
    int __a0 = 1;
    vector<vector<int>> __a1 = {{0,100000}};
    cout << "case 2: args: " << "n=" << __str(__a0) << ", " << "queries=" << __str(__a1) << "\n";
    vector<int> __got = Solution().colorTheArray(__a0, __a1);
    ++__pass;
    cout << "case 2: ran   got=" << __str(__got) << "\n";
  }
  cout << __pass << "/" << __total << " passed\n";
  return __pass == __total ? 0 : 1;
}
