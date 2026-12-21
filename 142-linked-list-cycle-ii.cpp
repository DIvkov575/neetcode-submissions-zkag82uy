// 142. Linked List Cycle II [Medium]
// https://leetcode.com/problems/linked-list-cycle-ii/
//
// Given the head of a linked list, return the node where the cycle begins. If there is no cycle, return null.
//
// There is a cycle in a linked list if there is some node in the list that can be reached again by continuously following the next pointer. Internally, pos is used to denote the index of the node that tail's next pointer is connected to (0-indexed). It is -1 if there is no cycle. Note that pos is not passed as a parameter.
//
// Do not modify the linked list.
//
//  
// Example 1:
//
// Input: head = [3,2,0,-4], pos = 1
// Output: tail connects to node index 1
// Explanation: There is a cycle in the linked list, where tail connects to the second node.
//
// Example 2:
//
// Input: head = [1,2], pos = 0
// Output: tail connects to node index 0
// Explanation: There is a cycle in the linked list, where tail connects to the first node.
//
// Example 3:
//
// Input: head = [1], pos = -1
// Output: no cycle
// Explanation: There is no cycle in the linked list.
//
//  
// Constraints:
//
// 	
//   - The number of the nodes in the list is in the range [0, 10^4].
// 	
//   - -10^5 <= Node.val <= 10^5
// 	
//   - pos is -1 or a valid index in the linked-list.
//
//  
// Follow up: Can you solve it using O(1) (i.e. constant) memory?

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
    ListNode *detectCycle(ListNode *head) {
        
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

static ListNode* __buildListWithCycle(const vector<int>& v, int pos) {
  ListNode* head = __buildList(v);
  if (pos < 0) return head;
  ListNode* cycleEntry = head;
  for (int i = 0; i < pos; i++) cycleEntry = cycleEntry->next;
  ListNode* tail = head;
  while (tail && tail->next) tail = tail->next;
  if (tail) tail->next = cycleEntry;
  return head;
}

int main() {
  int __pass = 0, __total = 0;
  {
    ++__total;
    cout << "case 1: args: [3,2,0,-4], 1" << "\n";
    vector<int> __v0 = {3,2,0,-4};
    ListNode* __a0 = __buildListWithCycle(__v0, 1);
    ListNode* __expNode = nullptr;
    if (1 >= 0) { __expNode = __a0; for (int i = 0; i < 1; i++) __expNode = __expNode->next; }
    ListNode* __got = Solution().detectCycle(__a0);
    bool __ok = (__got == __expNode);
    if (__ok) ++__pass;
    cout << "case 1: " << (__ok ? "PASS" : "FAIL") << "  got=" << (__got ? to_string(__got->val) : "null") << (__ok ? "" : "  expected=" + string(__expNode ? to_string(__expNode->val) : "null")) << "\n";
  }
  {
    ++__total;
    cout << "case 2: args: [1,2], 0" << "\n";
    vector<int> __v0 = {1,2};
    ListNode* __a0 = __buildListWithCycle(__v0, 0);
    ListNode* __expNode = nullptr;
    if (0 >= 0) { __expNode = __a0; for (int i = 0; i < 0; i++) __expNode = __expNode->next; }
    ListNode* __got = Solution().detectCycle(__a0);
    bool __ok = (__got == __expNode);
    if (__ok) ++__pass;
    cout << "case 2: " << (__ok ? "PASS" : "FAIL") << "  got=" << (__got ? to_string(__got->val) : "null") << (__ok ? "" : "  expected=" + string(__expNode ? to_string(__expNode->val) : "null")) << "\n";
  }
  {
    ++__total;
    cout << "case 3: args: [1], -1" << "\n";
    vector<int> __v0 = {1};
    ListNode* __a0 = __buildListWithCycle(__v0, -1);
    ListNode* __expNode = nullptr;
    if (-1 >= 0) { __expNode = __a0; for (int i = 0; i < -1; i++) __expNode = __expNode->next; }
    ListNode* __got = Solution().detectCycle(__a0);
    bool __ok = (__got == __expNode);
    if (__ok) ++__pass;
    cout << "case 3: " << (__ok ? "PASS" : "FAIL") << "  got=" << (__got ? to_string(__got->val) : "null") << (__ok ? "" : "  expected=" + string(__expNode ? to_string(__expNode->val) : "null")) << "\n";
  }
  cout << __pass << "/" << __total << " passed\n";
  return __pass == __total ? 0 : 1;
}
