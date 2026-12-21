// 1462. Course Schedule IV [Medium]
// https://leetcode.com/problems/course-schedule-iv/
//
// There are a total of numCourses courses you have to take, labeled from 0 to numCourses - 1. You are given an array prerequisites where prerequisites[i] = [a_i, b_i] indicates that you must take course a_i first if you want to take course b_i.
//
// 	
//   - For example, the pair [0, 1] indicates that you have to take course 0 before you can take course 1.
//
// Prerequisites can also be indirect. If course a is a prerequisite of course b, and course b is a prerequisite of course c, then course a is a prerequisite of course c.
//
// You are also given an array queries where queries[j] = [u_j, v_j]. For the j^th query, you should answer whether course u_j is a prerequisite of course v_j or not.
//
// Return a boolean array answer, where answer[j] is the answer to the j^th query.
//
//  
// Example 1:
//
// Input: numCourses = 2, prerequisites = [[1,0]], queries = [[0,1],[1,0]]
// Output: [false,true]
// Explanation: The pair [1, 0] indicates that you have to take course 1 before you can take course 0.
// Course 0 is not a prerequisite of course 1, but the opposite is true.
//
// Example 2:
//
// Input: numCourses = 2, prerequisites = [], queries = [[1,0],[0,1]]
// Output: [false,false]
// Explanation: There are no prerequisites, and each course is independent.
//
// Example 3:
//
// Input: numCourses = 3, prerequisites = [[1,2],[1,0],[2,0]], queries = [[1,0],[1,2]]
// Output: [true,true]
//
//  
// Constraints:
//
// 	
//   - 2 <= numCourses <= 100
// 	
//   - 0 <= prerequisites.length <= (numCourses * (numCourses - 1) / 2)
// 	
//   - prerequisites[i].length == 2
// 	
//   - 0 <= a_i, b_i <= numCourses - 1
// 	
//   - a_i != b_i
// 	
//   - All the pairs [a_i, b_i] are unique.
// 	
//   - The prerequisites graph has no cycles.
// 	
//   - 1 <= queries.length <= 10^4
// 	
//   - 0 <= u_i, v_i <= numCourses - 1
// 	
//   - u_i != v_i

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
    vector<bool> checkIfPrerequisite(int numCourses, vector<vector<int>>& prerequisites, vector<vector<int>>& queries) {
        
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
    vector<vector<int>> __a1 = {{4,5},{3,4},{2,3},{1,2},{0,1}};
    vector<vector<int>> __a2 = {{0,5}};
    cout << "case 1: args: " << "numCourses=" << __str(__a0) << ", " << "prerequisites=" << __str(__a1) << ", " << "queries=" << __str(__a2) << "\n";
    vector<bool> __got = Solution().checkIfPrerequisite(__a0, __a1, __a2);
    vector<bool> __exp = {false,true};
    bool __ok = (__got == __exp);
    if (__ok) ++__pass;
    cout << "case 1: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__got) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  {
    ++__total;
    int __a0 = 3;
    vector<vector<int>> __a1 = {{0,1},{1,2}};
    vector<vector<int>> __a2 = {{0,2}};
    cout << "case 2: args: " << "numCourses=" << __str(__a0) << ", " << "prerequisites=" << __str(__a1) << ", " << "queries=" << __str(__a2) << "\n";
    vector<bool> __got = Solution().checkIfPrerequisite(__a0, __a1, __a2);
    vector<bool> __exp = {false,false};
    bool __ok = (__got == __exp);
    if (__ok) ++__pass;
    cout << "case 2: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__got) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  {
    ++__total;
    int __a0 = 4;
    vector<vector<int>> __a1 = {{0,1},{2,3}};
    vector<vector<int>> __a2 = {{0,3}};
    cout << "case 3: args: " << "numCourses=" << __str(__a0) << ", " << "prerequisites=" << __str(__a1) << ", " << "queries=" << __str(__a2) << "\n";
    vector<bool> __got = Solution().checkIfPrerequisite(__a0, __a1, __a2);
    vector<bool> __exp = {true,true};
    bool __ok = (__got == __exp);
    if (__ok) ++__pass;
    cout << "case 3: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__got) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  cout << __pass << "/" << __total << " passed\n";
  return __pass == __total ? 0 : 1;
}
