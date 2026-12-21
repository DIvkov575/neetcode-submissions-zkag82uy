// 863. All Nodes Distance K in Binary Tree [Medium]
// https://leetcode.com/problems/all-nodes-distance-k-in-binary-tree/
//
// Given the root of a binary tree, the value of a target node target, and an integer k, return an array of the values of all nodes that have a distance k from the target node.
//
// You can return the answer in any order.
//
//  
// Example 1:
//
// Input: root = [3,5,1,6,2,0,8,null,null,7,4], target = 5, k = 2
// Output: [7,4,1]
// Explanation: The nodes that are a distance 2 from the target node (with value 5) have values 7, 4, and 1.
//
// Example 2:
//
// Input: root = [1], target = 1, k = 3
// Output: []
//
//  
// Constraints:
//
// 	
//   - The number of nodes in the tree is in the range [1, 500].
// 	
//   - 0 <= Node.val <= 500
// 	
//   - All the values Node.val are unique.
// 	
//   - target is the value of one of the nodes in the tree.
// 	
//   - 0 <= k <= 1000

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
    vector<int> distanceK(TreeNode* root, TreeNode* target, int k) {
        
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
    cout << "case 1: args: [3,5,1,6,2,0,8,null,null,7,4], 5, 2" << "\n";
    TreeNode* __a0 = __buildTree({3,5,1,6,2,0,8,nullopt,nullopt,7,4});
    TreeNode* __target = __findTreeNodeByVal(__a0, 5);
    vector<int> __got = Solution().distanceK(__a0, __target, 2);
    vector<int> __exp = {7,4,1};
    vector<int> __gotSorted = __got, __expSorted = __exp;
    sort(__gotSorted.begin(), __gotSorted.end());
    sort(__expSorted.begin(), __expSorted.end());
    bool __ok = (__gotSorted == __expSorted);
    if (__ok) ++__pass;
    cout << "case 1: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__got) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  {
    ++__total;
    cout << "case 2: args: [1], 1, 3" << "\n";
    TreeNode* __a0 = __buildTree({1});
    TreeNode* __target = __findTreeNodeByVal(__a0, 1);
    vector<int> __got = Solution().distanceK(__a0, __target, 3);
    vector<int> __exp = {};
    vector<int> __gotSorted = __got, __expSorted = __exp;
    sort(__gotSorted.begin(), __gotSorted.end());
    sort(__expSorted.begin(), __expSorted.end());
    bool __ok = (__gotSorted == __expSorted);
    if (__ok) ++__pass;
    cout << "case 2: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__got) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  cout << __pass << "/" << __total << " passed\n";
  return __pass == __total ? 0 : 1;
}
