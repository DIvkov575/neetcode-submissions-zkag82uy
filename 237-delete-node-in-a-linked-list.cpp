// 237. Delete Node in a Linked List [Medium]
// https://leetcode.com/problems/delete-node-in-a-linked-list/
//
// There is a singly-linked list head and we want to delete a node node in it.
//
// You are given the node to be deleted node. You will not be given access to the first node of head.
//
// All the values of the linked list are unique, and it is guaranteed that the given node node is not the last node in the linked list.
//
// Delete the given node. Note that by deleting the node, we do not mean removing it from memory. We mean:
//
// 	
//   - The value of the given node should not exist in the linked list.
// 	
//   - The number of nodes in the linked list should decrease by one.
// 	
//   - All the values before node should be in the same order.
// 	
//   - All the values after node should be in the same order.
//
// Custom testing:
//
// 	
//   - For the input, you should provide the entire linked list head and the node to be given node. node should not be the last node of the list and should be an actual node in the list.
// 	
//   - We will build the linked list and pass the node to your function.
// 	
//   - The output will be the entire list after calling your function.
//
//  
// Example 1:
//
// Input: head = [4,5,1,9], node = 5
// Output: [4,1,9]
// Explanation: You are given the second node with value 5, the linked list should become 4 -> 1 -> 9 after calling your function.
//
// Example 2:
//
// Input: head = [4,5,1,9], node = 1
// Output: [4,5,9]
// Explanation: You are given the third node with value 1, the linked list should become 4 -> 5 -> 9 after calling your function.
//
//  
// Constraints:
//
// 	
//   - The number of the nodes in the given list is in the range [2, 1000].
// 	
//   - -1000 <= Node.val <= 1000
// 	
//   - The value of each node in the list is unique.
// 	
//   - The node to be deleted is in the list and is not a tail node.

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
struct ListNode {
    int val;
    ListNode *next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : val(x), next(next) {}
};
// ===== end struct defs =====

/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode(int x) : val(x), next(NULL) {}
 * };
 */
class Solution {
public:
    void deleteNode(ListNode* node) {
        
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

static ListNode* __buildList(const vector<int>& v) {
  ListNode* head = nullptr; ListNode* tail = nullptr;
  for (int x : v) {
    ListNode* node = new ListNode(x);
    if (!tail) head = tail = node; else { tail->next = node; tail = node; }
  }
  return head;
}
static bool __eq(ListNode* a, ListNode* b) {
  while (a && b) { if (a->val != b->val) return false; a = a->next; b = b->next; }
  return a == nullptr && b == nullptr;
}
static void __show(ostream& os, ListNode* v) {
  os << '[';
  for (ListNode* n = v; n; n = n->next) { if (n != v) os << ','; os << n->val; }
  os << ']';
}

static ListNode* __findListNodeByVal(ListNode* head, int val) {
  for (ListNode* n = head; n; n = n->next) if (n->val == val) return n;
  return nullptr;
}

int main() {
  int __pass = 0, __total = 0;
  {
    ++__total;
    cout << "case 1: args: [4,5,1,9], 5" << "\n";
    ListNode* __a0 = __buildList({4,5,1,9});
    ListNode* __target = __findListNodeByVal(__a0, 5);
    Solution().deleteNode(__target);
    ListNode* __exp = __buildList({4,1,9});
    bool __ok = __eq(__a0, __exp);
    if (__ok) ++__pass;
    cout << "case 1: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__a0) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  {
    ++__total;
    cout << "case 2: args: [4,5,1,9], 1" << "\n";
    ListNode* __a0 = __buildList({4,5,1,9});
    ListNode* __target = __findListNodeByVal(__a0, 1);
    Solution().deleteNode(__target);
    ListNode* __exp = __buildList({4,5,9});
    bool __ok = __eq(__a0, __exp);
    if (__ok) ++__pass;
    cout << "case 2: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__a0) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  cout << __pass << "/" << __total << " passed\n";
  return __pass == __total ? 0 : 1;
}
