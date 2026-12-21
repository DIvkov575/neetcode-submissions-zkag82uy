// 138. Copy List with Random Pointer [Medium]
// https://leetcode.com/problems/copy-list-with-random-pointer/
//
// A linked list of length n is given such that each node contains an additional random pointer, which could point to any node in the list, or null.
//
// Construct a deep copy of the list. The deep copy should consist of exactly n brand new nodes, where each new node has its value set to the value of its corresponding original node. Both the next and random pointer of the new nodes should point to new nodes in the copied list such that the pointers in the original list and copied list represent the same list state. None of the pointers in the new list should point to nodes in the original list.
//
// For example, if there are two nodes X and Y in the original list, where X.random --> Y, then for the corresponding two nodes x and y in the copied list, x.random --> y.
//
// Return the head of the copied linked list.
//
// The linked list is represented in the input/output as a list of n nodes. Each node is represented as a pair of [val, random_index] where:
//
// 	
//   - val: an integer representing Node.val
// 	
//   - random_index: the index of the node (range from 0 to n-1) that the random pointer points to, or null if it does not point to any node.
//
// Your code will only be given the head of the original linked list.
//
//  
// Example 1:
//
// Input: head = [[7,null],[13,0],[11,4],[10,2],[1,0]]
// Output: [[7,null],[13,0],[11,4],[10,2],[1,0]]
//
// Example 2:
//
// Input: head = [[1,1],[2,1]]
// Output: [[1,1],[2,1]]
//
// Example 3:
//
// Input: head = [[3,null],[3,0],[3,null]]
// Output: [[3,null],[3,0],[3,null]]
//
//  
// Constraints:
//
// 	
//   - 0 <= n <= 1000
// 	
//   - -10^4 <= Node.val <= 10^4
// 	
//   - Node.random is null or is pointing to some node in the linked list.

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
    Node* next;
    Node* random;
    Node(int _val) {
        val = _val;
        next = NULL;
        random = NULL;
    }
};
// ===== end struct defs =====

/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* next;
    Node* random;
    
    Node(int _val) {
        val = _val;
        next = NULL;
        random = NULL;
    }
};
*/

class Solution {
public:
    Node* copyRandomList(Node* head) {
        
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

static Node* __buildRandomList(const vector<int>& vals, const vector<int>& randomIdx) {
  vector<Node*> nodes(vals.size());
  for (size_t i = 0; i < vals.size(); ++i) nodes[i] = new Node(vals[i]);
  for (size_t i = 0; i + 1 < nodes.size(); ++i) nodes[i]->next = nodes[i + 1];
  for (size_t i = 0; i < nodes.size(); ++i) if (randomIdx[i] >= 0) nodes[i]->random = nodes[randomIdx[i]];
  return nodes.empty() ? nullptr : nodes[0];
}
static vector<Node*> __flattenRandomList(Node* head) {
  vector<Node*> nodes;
  for (Node* n = head; n; n = n->next) nodes.push_back(n);
  return nodes;
}
static bool __eqRandomList(Node* a, Node* b) {
  vector<Node*> na = __flattenRandomList(a), nb = __flattenRandomList(b);
  if (na.size() != nb.size()) return false;
  unordered_map<Node*, int> idxA, idxB;
  for (size_t i = 0; i < na.size(); ++i) idxA[na[i]] = (int)i;
  for (size_t i = 0; i < nb.size(); ++i) idxB[nb[i]] = (int)i;
  for (size_t i = 0; i < na.size(); ++i) {
    if (na[i]->val != nb[i]->val) return false;
    int ra = na[i]->random ? idxA[na[i]->random] : -1;
    int rb = nb[i]->random ? idxB[nb[i]->random] : -1;
    if (ra != rb) return false;
  }
  return true;
}
static void __showRandomList(ostream& os, Node* head) {
  vector<Node*> nodes = __flattenRandomList(head);
  unordered_map<Node*, int> idx;
  for (size_t i = 0; i < nodes.size(); ++i) idx[nodes[i]] = (int)i;
  os << '[';
  for (size_t i = 0; i < nodes.size(); ++i) {
    if (i) os << ',';
    os << '[' << nodes[i]->val << ',';
    if (nodes[i]->random) os << idx[nodes[i]->random]; else os << "null";
    os << ']';
  }
  os << ']';
}

int main() {
  int __pass = 0, __total = 0;
  {
    ++__total;
    cout << "case 1: args: [[7,null],[13,0],[11,4],[10,2],[1,0]]" << "\n";
    vector<int> __vals0 = {7,13,11,10,1}, __rand0 = {-1,0,4,2,0};
    Node* __a0 = __buildRandomList(__vals0, __rand0);
    Node* __got = Solution().copyRandomList(__a0);
    vector<int> __valsExp = {7,13,11,10,1}, __randExp = {-1,0,4,2,0};
    Node* __exp = __buildRandomList(__valsExp, __randExp);
    bool __ok = __eqRandomList(__got, __exp) && __got != __a0;
    if (__ok) ++__pass;
    ostringstream __os; __showRandomList(__os, __got);
    ostringstream __osExp; __showRandomList(__osExp, __exp);
    cout << "case 1: " << (__ok ? "PASS" : "FAIL") << "  got=" << __os.str() << (__ok ? "" : "  expected=" + __osExp.str()) << "\n";
  }
  {
    ++__total;
    cout << "case 2: args: [[1,1],[2,1]]" << "\n";
    vector<int> __vals0 = {1,2}, __rand0 = {1,1};
    Node* __a0 = __buildRandomList(__vals0, __rand0);
    Node* __got = Solution().copyRandomList(__a0);
    vector<int> __valsExp = {1,2}, __randExp = {1,1};
    Node* __exp = __buildRandomList(__valsExp, __randExp);
    bool __ok = __eqRandomList(__got, __exp) && __got != __a0;
    if (__ok) ++__pass;
    ostringstream __os; __showRandomList(__os, __got);
    ostringstream __osExp; __showRandomList(__osExp, __exp);
    cout << "case 2: " << (__ok ? "PASS" : "FAIL") << "  got=" << __os.str() << (__ok ? "" : "  expected=" + __osExp.str()) << "\n";
  }
  {
    ++__total;
    cout << "case 3: args: [[3,null],[3,0],[3,null]]" << "\n";
    vector<int> __vals0 = {3,3,3}, __rand0 = {-1,0,-1};
    Node* __a0 = __buildRandomList(__vals0, __rand0);
    Node* __got = Solution().copyRandomList(__a0);
    vector<int> __valsExp = {3,3,3}, __randExp = {-1,0,-1};
    Node* __exp = __buildRandomList(__valsExp, __randExp);
    bool __ok = __eqRandomList(__got, __exp) && __got != __a0;
    if (__ok) ++__pass;
    ostringstream __os; __showRandomList(__os, __got);
    ostringstream __osExp; __showRandomList(__osExp, __exp);
    cout << "case 3: " << (__ok ? "PASS" : "FAIL") << "  got=" << __os.str() << (__ok ? "" : "  expected=" + __osExp.str()) << "\n";
  }
  cout << __pass << "/" << __total << " passed\n";
  return __pass == __total ? 0 : 1;
}
