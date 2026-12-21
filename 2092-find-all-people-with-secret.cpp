// 2092. Find All People With Secret [Hard]
// https://leetcode.com/problems/find-all-people-with-secret/
//
// You are given an integer n indicating there are n people numbered from 0 to n - 1. You are also given a 0-indexed 2D integer array meetings where meetings[i] = [x_i, y_i, time_i] indicates that person x_i and person y_i have a meeting at time_i. A person may attend multiple meetings at the same time. Finally, you are given an integer firstPerson.
//
// Person 0 has a secret and initially shares the secret with a person firstPerson at time 0. This secret is then shared every time a meeting takes place with a person that has the secret. More formally, for every meeting, if a person x_i has the secret at time_i, then they will share the secret with person y_i, and vice versa.
//
// The secrets are shared instantaneously. That is, a person may receive the secret and share it with people in other meetings within the same time frame.
//
// Return a list of all the people that have the secret after all the meetings have taken place. You may return the answer in any order.
//
//  
// Example 1:
//
// Input: n = 6, meetings = [[1,2,5],[2,3,8],[1,5,10]], firstPerson = 1
// Output: [0,1,2,3,5]
// Explanation:
// At time 0, person 0 shares the secret with person 1.
// At time 5, person 1 shares the secret with person 2.
// At time 8, person 2 shares the secret with person 3.
// At time 10, person 1 shares the secret with person 5.​​​​
// Thus, people 0, 1, 2, 3, and 5 know the secret after all the meetings.
//
// Example 2:
//
// Input: n = 4, meetings = [[3,1,3],[1,2,2],[0,3,3]], firstPerson = 3
// Output: [0,1,3]
// Explanation:
// At time 0, person 0 shares the secret with person 3.
// At time 2, neither person 1 nor person 2 know the secret.
// At time 3, person 3 shares the secret with person 0 and person 1.
// Thus, people 0, 1, and 3 know the secret after all the meetings.
//
// Example 3:
//
// Input: n = 5, meetings = [[3,4,2],[1,2,1],[2,3,1]], firstPerson = 1
// Output: [0,1,2,3,4]
// Explanation:
// At time 0, person 0 shares the secret with person 1.
// At time 1, person 1 shares the secret with person 2, and person 2 shares the secret with person 3.
// Note that person 2 can share the secret at the same time as receiving it.
// At time 2, person 3 shares the secret with person 4.
// Thus, people 0, 1, 2, 3, and 4 know the secret after all the meetings.
//
//  
// Constraints:
//
// 	
//   - 2 <= n <= 10^5
// 	
//   - 1 <= meetings.length <= 10^5
// 	
//   - meetings[i].length == 3
// 	
//   - 0 <= x_i, y_i <= n - 1
// 	
//   - x_i != y_i
// 	
//   - 1 <= time_i <= 10^5
// 	
//   - 1 <= firstPerson <= n - 1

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

class Solution {
public:
    vector<int> findAllPeople(int n, vector<vector<int>>& meetings, int firstPerson) {
        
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

int main() {
  int __pass = 0, __total = 0;
  {
    ++__total;
    int __a0 = 6;
    vector<vector<int>> __a1 = {{1,2,5},{2,3,8},{1,5,10}};
    int __a2 = 1;
    cout << "case 1: args: " << "n=" << __str(__a0) << ", " << "meetings=" << __str(__a1) << ", " << "firstPerson=" << __str(__a2) << "\n";
    vector<int> __got = Solution().findAllPeople(__a0, __a1, __a2);
    vector<int> __exp = {0,1,2,3,5};
    bool __ok = (__got == __exp);
    if (__ok) ++__pass;
    cout << "case 1: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__got) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  {
    ++__total;
    int __a0 = 4;
    vector<vector<int>> __a1 = {{3,1,3},{1,2,2},{0,3,3}};
    int __a2 = 3;
    cout << "case 2: args: " << "n=" << __str(__a0) << ", " << "meetings=" << __str(__a1) << ", " << "firstPerson=" << __str(__a2) << "\n";
    vector<int> __got = Solution().findAllPeople(__a0, __a1, __a2);
    vector<int> __exp = {0,1,3};
    bool __ok = (__got == __exp);
    if (__ok) ++__pass;
    cout << "case 2: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__got) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  {
    ++__total;
    int __a0 = 5;
    vector<vector<int>> __a1 = {{3,4,2},{1,2,1},{2,3,1}};
    int __a2 = 1;
    cout << "case 3: args: " << "n=" << __str(__a0) << ", " << "meetings=" << __str(__a1) << ", " << "firstPerson=" << __str(__a2) << "\n";
    vector<int> __got = Solution().findAllPeople(__a0, __a1, __a2);
    vector<int> __exp = {0,1,2,3,4};
    bool __ok = (__got == __exp);
    if (__ok) ++__pass;
    cout << "case 3: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__got) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  cout << __pass << "/" << __total << " passed\n";
  return __pass == __total ? 0 : 1;
}
