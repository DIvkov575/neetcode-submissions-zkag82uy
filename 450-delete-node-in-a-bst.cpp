// 450. Delete Node in a BST [Medium]
// https://leetcode.com/problems/delete-node-in-a-bst/
//
// Given a root node reference of a BST and a key, delete the node with the given key in the BST. Return the root node reference (possibly updated) of the BST.
//
// Basically, the deletion can be divided into two stages:
//
// 	
//   - Search for a node to remove.
// 	
//   - If the node is found, delete the node.
//
//  
// Example 1:
//
// Input: root = [5,3,6,2,4,null,7], key = 3
// Output: [5,4,6,2,null,null,7]
// Explanation: Given key to delete is 3. So we find the node with value 3 and delete it.
// One valid answer is [5,4,6,2,null,null,7], shown in the above BST.
// Please notice that another valid answer is [5,2,6,null,4,null,7] and it's also accepted.
//
// Example 2:
//
// Input: root = [5,3,6,2,4,null,7], key = 0
// Output: [5,3,6,2,4,null,7]
// Explanation: The tree does not contain a node with value = 0.
//
// Example 3:
//
// Input: root = [], key = 0
// Output: []
//
//  
// Constraints:
//
// 	
//   - The number of nodes in the tree is in the range [0, 10^4].
// 	
//   - -10^5 <= Node.val <= 10^5
// 	
//   - Each node has a unique value.
// 	
//   - root is a valid binary search tree.
// 	
//   - -10^5 <= key <= 10^5
//
//  
// Follow up: Could you solve it with time complexity O(height of tree)?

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
    TreeNode* deleteNode(TreeNode* root, int key) {
        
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
    TreeNode* __a0 = __buildTree({5,3,6,2,4,nullopt,7});
    int __a1 = 3;
    cout << "case 1: args: " << "root=" << __str(__a0) << ", " << "key=" << __str(__a1) << "\n";
    TreeNode* __got = Solution().deleteNode(__a0, __a1);
    TreeNode* __exp = __buildTree({5,4,6,2,nullopt,nullopt,7});
    bool __ok = __eq(__got, __exp);
    if (__ok) ++__pass;
    cout << "case 1: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__got) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  {
    ++__total;
    TreeNode* __a0 = __buildTree({5,3,6,2,4,nullopt,7});
    int __a1 = 0;
    cout << "case 2: args: " << "root=" << __str(__a0) << ", " << "key=" << __str(__a1) << "\n";
    TreeNode* __got = Solution().deleteNode(__a0, __a1);
    TreeNode* __exp = __buildTree({5,3,6,2,4,nullopt,7});
    bool __ok = __eq(__got, __exp);
    if (__ok) ++__pass;
    cout << "case 2: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__got) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  {
    ++__total;
    TreeNode* __a0 = __buildTree({});
    int __a1 = 0;
    cout << "case 3: args: " << "root=" << __str(__a0) << ", " << "key=" << __str(__a1) << "\n";
    TreeNode* __got = Solution().deleteNode(__a0, __a1);
    TreeNode* __exp = __buildTree({});
    bool __ok = __eq(__got, __exp);
    if (__ok) ++__pass;
    cout << "case 3: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__got) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  cout << __pass << "/" << __total << " passed\n";
  return __pass == __total ? 0 : 1;
}
