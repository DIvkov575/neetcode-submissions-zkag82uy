// 690. Employee Importance [Medium]
// https://leetcode.com/problems/employee-importance/
//
// You have a data structure of employee information, including the employee's unique ID, importance value, and direct subordinates' IDs.
//
// You are given an array of employees employees where:
//
// 	
//   - employees[i].id is the ID of the i^th employee.
// 	
//   - employees[i].importance is the importance value of the i^th employee.
// 	
//   - employees[i].subordinates is a list of the IDs of the direct subordinates of the i^th employee.
//
// Given an integer id that represents an employee's ID, return the total importance value of this employee and all their direct and indirect subordinates.
//
//  
// Example 1:
//
// Input: employees = [[1,5,[2,3]],[2,3,[]],[3,3,[]]], id = 1
// Output: 11
// Explanation: Employee 1 has an importance value of 5 and has two direct subordinates: employee 2 and employee 3.
// They both have an importance value of 3.
// Thus, the total importance value of employee 1 is 5 + 3 + 3 = 11.
//
// Example 2:
//
// Input: employees = [[1,2,[5]],[5,-3,[]]], id = 5
// Output: -3
// Explanation: Employee 5 has an importance value of -3 and has no direct subordinates.
// Thus, the total importance value of employee 5 is -3.
//
//  
// Constraints:
//
// 	
//   - 1 <= employees.length <= 2000
// 	
//   - 1 <= employees[i].id <= 2000
// 	
//   - All employees[i].id are unique.
// 	
//   - -100 <= employees[i].importance <= 100
// 	
//   - One employee has at most one direct leader and may have several subordinates.
// 	
//   - The IDs in employees[i].subordinates are valid IDs.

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

/*
// Definition for Employee.
class Employee {
public:
    int id;
    int importance;
    vector<int> subordinates;
};
*/

class Solution {
public:
    int getImportance(vector<Employee*> employees, int id) {
        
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
  cout << __pass << "/" << __total << " passed\n";
  return __pass == __total ? 0 : 1;
}
