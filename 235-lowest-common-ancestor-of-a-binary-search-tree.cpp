// 235. Lowest Common Ancestor of a Binary Search Tree [Medium]
// https://leetcode.com/problems/lowest-common-ancestor-of-a-binary-search-tree/
//
// Given a binary search tree (BST), find the lowest common ancestor (LCA) node of two given nodes in the BST.
//
// According to the definition of LCA on Wikipedia: &ldquo;The lowest common ancestor is defined between two nodes p and q as the lowest node in T that has both p and q as descendants (where we allow a node to be a descendant of itself).&rdquo;
//
//  
// Example 1:
//
// Input: root = [6,2,8,0,4,7,9,null,null,3,5], p = 2, q = 8
// Output: 6
// Explanation: The LCA of nodes 2 and 8 is 6.
//
// Example 2:
//
// Input: root = [6,2,8,0,4,7,9,null,null,3,5], p = 2, q = 4
// Output: 2
// Explanation: The LCA of nodes 2 and 4 is 2, since a node can be a descendant of itself according to the LCA definition.
//
// Example 3:
//
// Input: root = [2,1], p = 2, q = 1
// Output: 2
//
//  
// Constraints:
//
// 	
//   - The number of nodes in the tree is in the range [2, 10^5].
// 	
//   - -10^9 <= Node.val <= 10^9
// 	
//   - All Node.val are unique.
// 	
//   - p != q
// 	
//   - p and q will exist in the BST.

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
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */

class Solution {
public:
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        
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

static TreeNode* __findTreeNodeByVal(TreeNode* root, int val) {
  queue<TreeNode*> q; if (root) q.push(root);
  while (!q.empty()) {
    TreeNode* n = q.front(); q.pop();
    if (n->val == val) return n;
    if (n->left) q.push(n->left);
    if (n->right) q.push(n->right);
  }
  return nullptr;
}

int main() {
  int __pass = 0, __total = 0;
  {
    ++__total;
    cout << "case 1: args: [6,2,8,0,4,7,9,null,null,3,5], 2, 8" << "\n";
    TreeNode* __a0 = __buildTree({6,2,8,0,4,7,9,nullopt,nullopt,3,5});
    TreeNode* __p = __findTreeNodeByVal(__a0, 2);
    TreeNode* __q = __findTreeNodeByVal(__a0, 8);
    TreeNode* __got = Solution().lowestCommonAncestor(__a0, __p, __q);
    int __exp = 6;
    bool __ok = (__got && __got->val == __exp);
    if (__ok) ++__pass;
    cout << "case 1: " << (__ok ? "PASS" : "FAIL") << "  got=" << (__got ? to_string(__got->val) : "null") << (__ok ? "" : "  expected=" + to_string(__exp)) << "\n";
  }
  {
    ++__total;
    cout << "case 2: args: [6,2,8,0,4,7,9,null,null,3,5], 2, 4" << "\n";
    TreeNode* __a0 = __buildTree({6,2,8,0,4,7,9,nullopt,nullopt,3,5});
    TreeNode* __p = __findTreeNodeByVal(__a0, 2);
    TreeNode* __q = __findTreeNodeByVal(__a0, 4);
    TreeNode* __got = Solution().lowestCommonAncestor(__a0, __p, __q);
    int __exp = 2;
    bool __ok = (__got && __got->val == __exp);
    if (__ok) ++__pass;
    cout << "case 2: " << (__ok ? "PASS" : "FAIL") << "  got=" << (__got ? to_string(__got->val) : "null") << (__ok ? "" : "  expected=" + to_string(__exp)) << "\n";
  }
  {
    ++__total;
    cout << "case 3: args: [2,1], 2, 1" << "\n";
    TreeNode* __a0 = __buildTree({2,1});
    TreeNode* __p = __findTreeNodeByVal(__a0, 2);
    TreeNode* __q = __findTreeNodeByVal(__a0, 1);
    TreeNode* __got = Solution().lowestCommonAncestor(__a0, __p, __q);
    int __exp = 2;
    bool __ok = (__got && __got->val == __exp);
    if (__ok) ++__pass;
    cout << "case 3: " << (__ok ? "PASS" : "FAIL") << "  got=" << (__got ? to_string(__got->val) : "null") << (__ok ? "" : "  expected=" + to_string(__exp)) << "\n";
  }
  cout << __pass << "/" << __total << " passed\n";
  return __pass == __total ? 0 : 1;
}
