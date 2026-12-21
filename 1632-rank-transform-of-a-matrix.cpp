// 1632. Rank Transform of a Matrix [Hard]
// https://leetcode.com/problems/rank-transform-of-a-matrix/
//
// Given an m x n matrix, return a new matrix answer where answer[row][col] is the rank of matrix[row][col].
//
// The rank is an integer that represents how large an element is compared to other elements. It is calculated using the following rules:
//
// 	
//   - The rank is an integer starting from 1.
// 	
//   - If two elements p and q are in the same row or column, then:
// 	
// 		
//   - If p < q then rank(p) < rank(q)
// 		
//   - If p == q then rank(p) == rank(q)
// 		
//   - If p > q then rank(p) > rank(q)
// 	
// 	
// 	
//   - The rank should be as small as possible.
//
// The test cases are generated so that answer is unique under the given rules.
//
//  
// Example 1:
//
// Input: matrix = [[1,2],[3,4]]
// Output: [[1,2],[2,3]]
// Explanation:
// The rank of matrix[0][0] is 1 because it is the smallest integer in its row and column.
// The rank of matrix[0][1] is 2 because matrix[0][1] > matrix[0][0] and matrix[0][0] is rank 1.
// The rank of matrix[1][0] is 2 because matrix[1][0] > matrix[0][0] and matrix[0][0] is rank 1.
// The rank of matrix[1][1] is 3 because matrix[1][1] > matrix[0][1], matrix[1][1] > matrix[1][0], and both matrix[0][1] and matrix[1][0] are rank 2.
//
// Example 2:
//
// Input: matrix = [[7,7],[7,7]]
// Output: [[1,1],[1,1]]
//
// Example 3:
//
// Input: matrix = [[20,-21,14],[-19,4,19],[22,-47,24],[-19,4,19]]
// Output: [[4,2,3],[1,3,4],[5,1,6],[1,3,4]]
//
//  
// Constraints:
//
// 	
//   - m == matrix.length
// 	
//   - n == matrix[i].length
// 	
//   - 1 <= m, n <= 500
// 	
//   - -10^9 <= matrix[row][col] <= 10^9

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
    vector<vector<int>> matrixRankTransform(vector<vector<int>>& matrix) {
        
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
    vector<vector<int>> __a0 = {{1,2},{3,4}};
    cout << "case 1: args: " << "matrix=" << __str(__a0) << "\n";
    vector<vector<int>> __got = Solution().matrixRankTransform(__a0);
    vector<vector<int>> __exp = {{1,2},{2,3}};
    bool __ok = (__got == __exp);
    if (__ok) ++__pass;
    cout << "case 1: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__got) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  {
    ++__total;
    vector<vector<int>> __a0 = {{7,7},{7,7}};
    cout << "case 2: args: " << "matrix=" << __str(__a0) << "\n";
    vector<vector<int>> __got = Solution().matrixRankTransform(__a0);
    vector<vector<int>> __exp = {{1,1},{1,1}};
    bool __ok = (__got == __exp);
    if (__ok) ++__pass;
    cout << "case 2: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__got) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  {
    ++__total;
    vector<vector<int>> __a0 = {{20,-21,14},{-19,4,19},{22,-47,24},{-19,4,19}};
    cout << "case 3: args: " << "matrix=" << __str(__a0) << "\n";
    vector<vector<int>> __got = Solution().matrixRankTransform(__a0);
    vector<vector<int>> __exp = {{4,2,3},{1,3,4},{5,1,6},{1,3,4}};
    bool __ok = (__got == __exp);
    if (__ok) ++__pass;
    cout << "case 3: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__got) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  cout << __pass << "/" << __total << " passed\n";
  return __pass == __total ? 0 : 1;
}
