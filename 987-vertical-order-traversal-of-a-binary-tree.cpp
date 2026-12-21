// 987. Vertical Order Traversal of a Binary Tree [Hard]
// https://leetcode.com/problems/vertical-order-traversal-of-a-binary-tree/
//
// Given the root of a binary tree, calculate the vertical order traversal of the binary tree.
//
// For each node at position (row, col), its left and right children will be at positions (row + 1, col - 1) and (row + 1, col + 1) respectively. The root of the tree is at (0, 0).
//
// The vertical order traversal of a binary tree is a list of top-to-bottom orderings for each column index starting from the leftmost column and ending on the rightmost column. There may be multiple nodes in the same row and same column. In such a case, sort these nodes by their values.
//
// Return the vertical order traversal of the binary tree.
//
//  
// Example 1:
//
// Input: root = [3,9,20,null,null,15,7]
// Output: [[9],[3,15],[20],[7]]
// Explanation:
// Column -1: Only node 9 is in this column.
// Column 0: Nodes 3 and 15 are in this column in that order from top to bottom.
// Column 1: Only node 20 is in this column.
// Column 2: Only node 7 is in this column.
//
// Example 2:
//
// Input: root = [1,2,3,4,5,6,7]
// Output: [[4],[2],[1,5,6],[3],[7]]
// Explanation:
// Column -2: Only node 4 is in this column.
// Column -1: Only node 2 is in this column.
// Column 0: Nodes 1, 5, and 6 are in this column.
//           1 is at the top, so it comes first.
//           5 and 6 are at the same position (2, 0), so we order them by their value, 5 before 6.
// Column 1: Only node 3 is in this column.
// Column 2: Only node 7 is in this column.
//
// Example 3:
//
// Input: root = [1,2,3,4,6,5,7]
// Output: [[4],[2],[1,5,6],[3],[7]]
// Explanation:
// This case is the exact same as example 2, but with nodes 5 and 6 swapped.
// Note that the solution remains the same since 5 and 6 are in the same location and should be ordered by their values.
//
//  
// Constraints:
//
// 	
//   - The number of nodes in the tree is in the range [1, 1000].
// 	
//   - 0 <= Node.val <= 1000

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

// ===== leet-cli struct defs (not submitted) =====
struct TreeNode {
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode() : val(0), left(nullptr), right(nullptr) {}
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
    TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
};
// ===== end struct defs =====

/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    vector<vector<int>> verticalTraversal(TreeNode* root) {
        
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

static TreeNode* __buildTree(const vector<optional<int>>& v) {
  if (v.empty() || !v[0]) return nullptr;
  TreeNode* root = new TreeNode(*v[0]);
  queue<TreeNode*> q; q.push(root);
  size_t i = 1;
  while (i < v.size() && !q.empty()) {
    TreeNode* node = q.front(); q.pop();
    if (i < v.size()) { if (v[i]) { node->left = new TreeNode(*v[i]); q.push(node->left); } ++i; }
    if (i < v.size()) { if (v[i]) { node->right = new TreeNode(*v[i]); q.push(node->right); } ++i; }
  }
  return root;
}
static bool __eq(TreeNode* a, TreeNode* b) {
  if (!a || !b) return a == b;
  return a->val == b->val && __eq(a->left, b->left) && __eq(a->right, b->right);
}
static void __show(ostream& os, TreeNode* v) {
  vector<optional<int>> out;
  queue<TreeNode*> q; if (v) q.push(v);
  while (!q.empty()) {
    TreeNode* n = q.front(); q.pop();
    if (!n) { out.push_back(nullopt); continue; }
    out.push_back(n->val); q.push(n->left); q.push(n->right);
  }
  while (!out.empty() && !out.back()) out.pop_back();
  os << '[';
  for (size_t i = 0; i < out.size(); ++i) { if (i) os << ','; if (out[i]) os << *out[i]; else os << "null"; }
  os << ']';
}
// Order-independent comparison for a vector<TreeNode*> return: LeetCode's
// judge accepts the trees in any order, so this checks the same multiset of
// trees rather than the same sequence (each element of "got" is matched
// against a distinct, not-yet-used element of "exp").
static bool __eqUnordered(const vector<TreeNode*>& got, const vector<TreeNode*>& exp) {
  if (got.size() != exp.size()) return false;
  vector<bool> used(exp.size(), false);
  for (auto* g : got) {
    bool matched = false;
    for (size_t i = 0; i < exp.size(); ++i) {
      if (!used[i] && __eq(g, exp[i])) { used[i] = true; matched = true; break; }
    }
    if (!matched) return false;
  }
  return true;
}

int main() {
  int __pass = 0, __total = 0;
  {
    ++__total;
    TreeNode* __a0 = __buildTree({3,9,20,nullopt,nullopt,15,7});
    cout << "case 1: args: " << "root=" << __str(__a0) << "\n";
    vector<vector<int>> __got = Solution().verticalTraversal(__a0);
    vector<vector<int>> __exp = {{9},{3,15},{20},{7}};
    bool __ok = (__got == __exp);
    if (__ok) ++__pass;
    cout << "case 1: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__got) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  {
    ++__total;
    TreeNode* __a0 = __buildTree({1,2,3,4,5,6,7});
    cout << "case 2: args: " << "root=" << __str(__a0) << "\n";
    vector<vector<int>> __got = Solution().verticalTraversal(__a0);
    vector<vector<int>> __exp = {{4},{2},{1,5,6},{3},{7}};
    bool __ok = (__got == __exp);
    if (__ok) ++__pass;
    cout << "case 2: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__got) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  {
    ++__total;
    TreeNode* __a0 = __buildTree({1,2,3,4,6,5,7});
    cout << "case 3: args: " << "root=" << __str(__a0) << "\n";
    vector<vector<int>> __got = Solution().verticalTraversal(__a0);
    vector<vector<int>> __exp = {{4},{2},{1,5,6},{3},{7}};
    bool __ok = (__got == __exp);
    if (__ok) ++__pass;
    cout << "case 3: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__got) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  cout << __pass << "/" << __total << " passed\n";
  return __pass == __total ? 0 : 1;
}
