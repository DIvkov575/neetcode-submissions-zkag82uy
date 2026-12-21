// 2807. Insert Greatest Common Divisors in Linked List [Medium]
// https://leetcode.com/problems/insert-greatest-common-divisors-in-linked-list/
//
// Given the head of a linked list head, in which each node contains an integer value.
//
// Between every pair of adjacent nodes, insert a new node with a value equal to the greatest common divisor of them.
//
// Return the linked list after insertion.
//
// The greatest common divisor of two numbers is the largest positive integer that evenly divides both numbers.
//
//  
// Example 1:
//
// Input: head = [18,6,10,3]
// Output: [18,6,6,2,10,1,3]
// Explanation: The 1^st diagram denotes the initial linked list and the 2^nd diagram denotes the linked list after inserting the new nodes (nodes in blue are the inserted nodes).
// - We insert the greatest common divisor of 18 and 6 = 6 between the 1^st and the 2^nd nodes.
// - We insert the greatest common divisor of 6 and 10 = 2 between the 2^nd and the 3^rd nodes.
// - We insert the greatest common divisor of 10 and 3 = 1 between the 3^rd and the 4^th nodes.
// There are no more adjacent nodes, so we return the linked list.
//
// Example 2:
//
// Input: head = [7]
// Output: [7]
// Explanation: The 1^st diagram denotes the initial linked list and the 2^nd diagram denotes the linked list after inserting the new nodes.
// There are no pairs of adjacent nodes, so we return the initial linked list.
//
//  
// Constraints:
//
// 	
//   - The number of nodes in the list is in the range [1, 5000].
// 	
//   - 1 <= Node.val <= 1000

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
    ListNode* insertGreatestCommonDivisors(ListNode* head) {
        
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
    ListNode* __a0 = __buildList({18,6,10,3});
    cout << "case 1: args: " << "head=" << __str(__a0) << "\n";
    ListNode* __got = Solution().insertGreatestCommonDivisors(__a0);
    ListNode* __exp = __buildList({18,6,6,2,10,1,3});
    bool __ok = __eq(__got, __exp);
    if (__ok) ++__pass;
    cout << "case 1: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__got) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  {
    ++__total;
    ListNode* __a0 = __buildList({7});
    cout << "case 2: args: " << "head=" << __str(__a0) << "\n";
    ListNode* __got = Solution().insertGreatestCommonDivisors(__a0);
    ListNode* __exp = __buildList({7});
    bool __ok = __eq(__got, __exp);
    if (__ok) ++__pass;
    cout << "case 2: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__got) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  cout << __pass << "/" << __total << " passed\n";
  return __pass == __total ? 0 : 1;
}
