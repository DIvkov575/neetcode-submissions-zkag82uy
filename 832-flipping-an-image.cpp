// 832. Flipping an Image [Easy]
// https://leetcode.com/problems/flipping-an-image/
//
// Given an n x n binary matrix image, flip the image horizontally, then invert it, and return the resulting image.
//
// To flip an image horizontally means that each row of the image is reversed.
//
// 	
//   - For example, flipping [1,1,0] horizontally results in [0,1,1].
//
// To invert an image means that each 0 is replaced by 1, and each 1 is replaced by 0.
//
// 	
//   - For example, inverting [0,1,1] results in [1,0,0].
//
//  
// Example 1:
//
// Input: image = [[1,1,0],[1,0,1],[0,0,0]]
// Output: [[1,0,0],[0,1,0],[1,1,1]]
// Explanation: First reverse each row: [[0,1,1],[1,0,1],[0,0,0]].
// Then, invert the image: [[1,0,0],[0,1,0],[1,1,1]]
//
// Example 2:
//
// Input: image = [[1,1,0,0],[1,0,0,1],[0,1,1,1],[1,0,1,0]]
// Output: [[1,1,0,0],[0,1,1,0],[0,0,0,1],[1,0,1,0]]
// Explanation: First reverse each row: [[0,0,1,1],[1,0,0,1],[1,1,1,0],[0,1,0,1]].
// Then invert the image: [[1,1,0,0],[0,1,1,0],[0,0,0,1],[1,0,1,0]]
//
//  
// Constraints:
//
// 	
//   - n == image.length
// 	
//   - n == image[i].length
// 	
//   - 1 <= n <= 20
// 	
//   - images[i][j] is either 0 or 1.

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
    vector<vector<int>> flipAndInvertImage(vector<vector<int>>& image) {
        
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
    vector<vector<int>> __a0 = {{1,1,0},{1,0,1},{0,0,0}};
    cout << "case 1: args: " << "image=" << __str(__a0) << "\n";
    vector<vector<int>> __got = Solution().flipAndInvertImage(__a0);
    vector<vector<int>> __exp = {{1,0,0},{0,1,0},{1,1,1}};
    bool __ok = (__got == __exp);
    if (__ok) ++__pass;
    cout << "case 1: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__got) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  {
    ++__total;
    vector<vector<int>> __a0 = {{1,1,0,0},{1,0,0,1},{0,1,1,1},{1,0,1,0}};
    cout << "case 2: args: " << "image=" << __str(__a0) << "\n";
    vector<vector<int>> __got = Solution().flipAndInvertImage(__a0);
    vector<vector<int>> __exp = {{1,1,0,0},{0,1,1,0},{0,0,0,1},{1,0,1,0}};
    bool __ok = (__got == __exp);
    if (__ok) ++__pass;
    cout << "case 2: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__got) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  cout << __pass << "/" << __total << " passed\n";
  return __pass == __total ? 0 : 1;
}
