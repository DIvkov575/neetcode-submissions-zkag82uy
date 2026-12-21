// 621. Task Scheduler [Medium]
// https://leetcode.com/problems/task-scheduler/
//
// You are given an array of CPU tasks, each labeled with a letter from A to Z, and a number n. Each CPU interval can be idle or allow the completion of one task. Tasks can be completed in any order, but there's a constraint: there has to be a gap of at least n intervals between two tasks with the same label.
//
// Return the minimum number of CPU intervals required to complete all tasks.
//
//  
// Example 1:
//
// Input: tasks = ["A","A","A","B","B","B"], n = 2
//
// Output: 8
//
// Explanation: A possible sequence is: A -> B -> idle -> A -> B -> idle -> A -> B.
//
// After completing task A, you must wait two intervals before doing A again. The same applies to task B. In the 3^rd interval, neither A nor B can be done, so you idle. By the 4^th interval, you can do A again as 2 intervals have passed.
//
// Example 2:
//
// Input: tasks = ["A","C","A","B","D","B"], n = 1
//
// Output: 6
//
// Explanation: A possible sequence is: A -> B -> C -> D -> A -> B.
//
// With a cooling interval of 1, you can repeat a task after just one other task.
//
// Example 3:
//
// Input: tasks = ["A","A","A", "B","B","B"], n = 3
//
// Output: 10
//
// Explanation: A possible sequence is: A -> B -> idle -> idle -> A -> B -> idle -> idle -> A -> B.
//
// There are only two types of tasks, A and B, which need to be separated by 3 intervals. This leads to idling twice between repetitions of these tasks.
//
//  
// Constraints:
//
// 	
//   - 1 <= tasks.length <= 10^4
// 	
//   - tasks[i] is an uppercase English letter.
// 	
//   - 0 <= n <= 100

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
    int leastInterval(vector<char>& tasks, int n) {
        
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
    vector<char> __a0 = {'A','A','A','B','B','B'};
    int __a1 = 2;
    cout << "case 1: args: " << "tasks=" << __str(__a0) << ", " << "n=" << __str(__a1) << "\n";
    int __got = Solution().leastInterval(__a0, __a1);
    ++__pass;
    cout << "case 1: ran   got=" << __str(__got) << "\n";
  }
  {
    ++__total;
    vector<char> __a0 = {'A','C','A','B','D','B'};
    int __a1 = 1;
    cout << "case 2: args: " << "tasks=" << __str(__a0) << ", " << "n=" << __str(__a1) << "\n";
    int __got = Solution().leastInterval(__a0, __a1);
    ++__pass;
    cout << "case 2: ran   got=" << __str(__got) << "\n";
  }
  {
    ++__total;
    vector<char> __a0 = {'A','A','A','B','B','B'};
    int __a1 = 3;
    cout << "case 3: args: " << "tasks=" << __str(__a0) << ", " << "n=" << __str(__a1) << "\n";
    int __got = Solution().leastInterval(__a0, __a1);
    ++__pass;
    cout << "case 3: ran   got=" << __str(__got) << "\n";
  }
  cout << __pass << "/" << __total << " passed\n";
  return __pass == __total ? 0 : 1;
}
