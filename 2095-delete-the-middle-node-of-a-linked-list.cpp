// 2095. Delete the Middle Node of a Linked List [Medium]
// https://leetcode.com/problems/delete-the-middle-node-of-a-linked-list/
//
// You are given the head of a linked list. Delete the middle node, and return the head of the modified linked list.
//
// The middle node of a linked list of size n is the &lfloor;n / 2&rfloor;^th node from the start using 0-based indexing, where &lfloor;x&rfloor; denotes the largest integer less than or equal to x.
//
// 	
//   - For n = 1, 2, 3, 4, and 5, the middle nodes are 0, 1, 1, 2, and 2, respectively.
//
//  
// Example 1:
//
// Input: head = [1,3,4,7,1,2,6]
// Output: [1,3,4,1,2,6]
// Explanation:
// The above figure represents the given linked list. The indices of the nodes are written below.
// Since n = 7, node 3 with value 7 is the middle node, which is marked in red.
// We return the new list after removing this node. 
//
// Example 2:
//
// Input: head = [1,2,3,4]
// Output: [1,2,4]
// Explanation:
// The above figure represents the given linked list.
// For n = 4, node 2 with value 3 is the middle node, which is marked in red.
//
// Example 3:
//
// Input: head = [2,1]
// Output: [2]
// Explanation:
// The above figure represents the given linked list.
// For n = 2, node 1 with value 1 is the middle node, which is marked in red.
// Node 0 with value 2 is the only node remaining after removing node 1.
//
//  
// Constraints:
//
// 	
//   - The number of nodes in the list is in the range [1, 10^5].
// 	
//   - 1 <= Node.val <= 10^5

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
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
    ListNode* deleteMiddle(ListNode* head) {
        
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

int main() {
  int __pass = 0, __total = 0;
  {
    ++__total;
    ListNode* __a0 = __buildList({1,3,4,7,1,2,6});
    cout << "case 1: args: " << "head=" << __str(__a0) << "\n";
    ListNode* __got = Solution().deleteMiddle(__a0);
    ListNode* __exp = __buildList({1,3,4,1,2,6});
    bool __ok = __eq(__got, __exp);
    if (__ok) ++__pass;
    cout << "case 1: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__got) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  {
    ++__total;
    ListNode* __a0 = __buildList({1,2,3,4});
    cout << "case 2: args: " << "head=" << __str(__a0) << "\n";
    ListNode* __got = Solution().deleteMiddle(__a0);
    ListNode* __exp = __buildList({1,2,4});
    bool __ok = __eq(__got, __exp);
    if (__ok) ++__pass;
    cout << "case 2: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__got) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  {
    ++__total;
    ListNode* __a0 = __buildList({2,1});
    cout << "case 3: args: " << "head=" << __str(__a0) << "\n";
    ListNode* __got = Solution().deleteMiddle(__a0);
    ListNode* __exp = __buildList({2});
    bool __ok = __eq(__got, __exp);
    if (__ok) ++__pass;
    cout << "case 3: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__got) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  cout << __pass << "/" << __total << " passed\n";
  return __pass == __total ? 0 : 1;
}
