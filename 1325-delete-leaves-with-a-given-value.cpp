// 1325. Delete Leaves With a Given Value [Medium]
// https://leetcode.com/problems/delete-leaves-with-a-given-value/
//
// Given a binary tree root and an integer target, delete all the leaf nodes with value target.
//
// Note that once you delete a leaf node with value target, if its parent node becomes a leaf node and has the value target, it should also be deleted (you need to continue doing that until you cannot).
//
//  
// Example 1:
//
// Input: root = [1,2,3,2,null,2,4], target = 2
// Output: [1,null,3,null,4]
// Explanation: Leaf nodes in green with value (target = 2) are removed (Picture in left). 
// After removing, new nodes become leaf nodes with value (target = 2) (Picture in center).
//
// Example 2:
//
// Input: root = [1,3,3,3,2], target = 3
// Output: [1,3,null,null,2]
//
// Example 3:
//
// Input: root = [1,2,null,2,null,2], target = 2
// Output: [1]
// Explanation: Leaf nodes in green with value (target = 2) are removed at each step.
//
//  
// Constraints:
//
// 	
//   - The number of nodes in the tree is in the range [1, 3000].
// 	
//   - 1 <= Node.val, target <= 1000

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
    TreeNode* removeLeafNodes(TreeNode* root, int target) {
        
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
    TreeNode* __a0 = __buildTree({1,2,3,2,nullopt,2,4});
    int __a1 = 2;
    cout << "case 1: args: " << "root=" << __str(__a0) << ", " << "target=" << __str(__a1) << "\n";
    TreeNode* __got = Solution().removeLeafNodes(__a0, __a1);
    TreeNode* __exp = __buildTree({1,nullopt,3,nullopt,4});
    bool __ok = __eq(__got, __exp);
    if (__ok) ++__pass;
    cout << "case 1: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__got) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  {
    ++__total;
    TreeNode* __a0 = __buildTree({1,3,3,3,2});
    int __a1 = 3;
    cout << "case 2: args: " << "root=" << __str(__a0) << ", " << "target=" << __str(__a1) << "\n";
    TreeNode* __got = Solution().removeLeafNodes(__a0, __a1);
    TreeNode* __exp = __buildTree({1,3,nullopt,nullopt,2});
    bool __ok = __eq(__got, __exp);
    if (__ok) ++__pass;
    cout << "case 2: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__got) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  {
    ++__total;
    TreeNode* __a0 = __buildTree({1,2,nullopt,2,nullopt,2});
    int __a1 = 2;
    cout << "case 3: args: " << "root=" << __str(__a0) << ", " << "target=" << __str(__a1) << "\n";
    TreeNode* __got = Solution().removeLeafNodes(__a0, __a1);
    TreeNode* __exp = __buildTree({1});
    bool __ok = __eq(__got, __exp);
    if (__ok) ++__pass;
    cout << "case 3: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__got) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  cout << __pass << "/" << __total << " passed\n";
  return __pass == __total ? 0 : 1;
}
