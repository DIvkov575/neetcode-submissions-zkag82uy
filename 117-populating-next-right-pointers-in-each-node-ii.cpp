// 117. Populating Next Right Pointers in Each Node II [Medium]
// https://leetcode.com/problems/populating-next-right-pointers-in-each-node-ii/
//
// Given a binary tree
//
// struct Node {
//   int val;
//   Node *left;
//   Node *right;
//   Node *next;
// }
//
// Populate each next pointer to point to its next right node. If there is no next right node, the next pointer should be set to NULL.
//
// Initially, all next pointers are set to NULL.
//
//  
// Example 1:
//
// Input: root = [1,2,3,4,5,null,7]
// Output: [1,#,2,3,#,4,5,7,#]
// Explanation: Given the above binary tree (Figure A), your function should populate each next pointer to point to its next right node, just like in Figure B. The serialized output is in level order as connected by the next pointers, with '#' signifying the end of each level.
//
// Example 2:
//
// Input: root = []
// Output: []
//
//  
// Constraints:
//
// 	
//   - The number of nodes in the tree is in the range [0, 6000].
// 	
//   - -100 <= Node.val <= 100
//
//  
// Follow-up:
//
// 	
//   - You may only use constant extra space.
// 	
//   - The recursive approach is fine. You may assume implicit stack space does not count as extra space for this problem.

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
class Node {
public:
    int val;
    Node* left;
    Node* right;
    Node* next;
    Node() : val(0), left(NULL), right(NULL), next(NULL) {}
    Node(int _val) : val(_val), left(NULL), right(NULL), next(NULL) {}
    Node(int _val, Node* _left, Node* _right, Node* _next)
        : val(_val), left(_left), right(_right), next(_next) {}
};
// ===== end struct defs =====

/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* left;
    Node* right;
    Node* next;

    Node() : val(0), left(NULL), right(NULL), next(NULL) {}

    Node(int _val) : val(_val), left(NULL), right(NULL), next(NULL) {}

    Node(int _val, Node* _left, Node* _right, Node* _next)
        : val(_val), left(_left), right(_right), next(_next) {}
};
*/

class Solution {
public:
    Node* connect(Node* root) {
        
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

static Node* __buildNextPointerTree(const vector<optional<int>>& v) {
  if (v.empty() || !v[0]) return nullptr;
  Node* root = new Node(*v[0]);
  queue<Node*> q; q.push(root);
  size_t i = 1;
  while (i < v.size() && !q.empty()) {
    Node* node = q.front(); q.pop();
    if (i < v.size()) { if (v[i]) { node->left = new Node(*v[i]); q.push(node->left); } ++i; }
    if (i < v.size()) { if (v[i]) { node->right = new Node(*v[i]); q.push(node->right); } ++i; }
  }
  return root;
}
static vector<optional<int>> __levelOrderWithNext(Node* root) {
  vector<optional<int>> out;
  Node* levelStart = root;
  while (levelStart) {
    Node* n = levelStart;
    while (n) { out.push_back(n->val); n = n->next; }
    out.push_back(nullopt); // '#' marks the end of this level
    Node* next = levelStart;
    while (next && !next->left && !next->right) next = next->next;
    levelStart = next ? (next->left ? next->left : next->right) : nullptr;
  }
  return out;
}
static void __showNextPointerTree(ostream& os, Node* root) {
  vector<optional<int>> out = __levelOrderWithNext(root);
  os << '[';
  for (size_t i = 0; i < out.size(); ++i) { if (i) os << ','; if (out[i]) os << *out[i]; else os << "#"; }
  os << ']';
}

int main() {
  int __pass = 0, __total = 0;
  {
    ++__total;
    cout << "case 1: args: [1,2,3,4,5,null,7]" << "\n";
    Node* __a0 = __buildNextPointerTree({1,2,3,4,5,nullopt,7});
    Node* __got = Solution().connect(__a0);
    bool __ok = true;
    { vector<Node*> __level = {__got}; while (!__level.empty() && __ok) {
      vector<Node*> __nextLevel;
      for (size_t i = 0; i < __level.size(); ++i) {
        Node* __expNext = (i + 1 < __level.size()) ? __level[i + 1] : nullptr;
        if (__level[i]->next != __expNext) { __ok = false; break; }
        if (__level[i]->left) __nextLevel.push_back(__level[i]->left);
        if (__level[i]->right) __nextLevel.push_back(__level[i]->right);
      }
      __level = __nextLevel;
    } }
    if (__ok) ++__pass;
    ostringstream __os; __showNextPointerTree(__os, __got);
    cout << "case 1: " << (__ok ? "PASS" : "FAIL") << "  got=" << __os.str() << "\n";
  }
  {
    ++__total;
    cout << "case 2: args: []" << "\n";
    Node* __a0 = __buildNextPointerTree({});
    Node* __got = Solution().connect(__a0);
    bool __ok = true;
    { vector<Node*> __level = {__got}; while (!__level.empty() && __ok) {
      vector<Node*> __nextLevel;
      for (size_t i = 0; i < __level.size(); ++i) {
        Node* __expNext = (i + 1 < __level.size()) ? __level[i + 1] : nullptr;
        if (__level[i]->next != __expNext) { __ok = false; break; }
        if (__level[i]->left) __nextLevel.push_back(__level[i]->left);
        if (__level[i]->right) __nextLevel.push_back(__level[i]->right);
      }
      __level = __nextLevel;
    } }
    if (__ok) ++__pass;
    ostringstream __os; __showNextPointerTree(__os, __got);
    cout << "case 2: " << (__ok ? "PASS" : "FAIL") << "  got=" << __os.str() << "\n";
  }
  cout << __pass << "/" << __total << " passed\n";
  return __pass == __total ? 0 : 1;
}
