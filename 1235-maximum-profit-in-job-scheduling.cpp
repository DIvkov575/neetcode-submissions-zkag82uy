// 1235. Maximum Profit in Job Scheduling [Hard]
// https://leetcode.com/problems/maximum-profit-in-job-scheduling/
//
// We have n jobs, where every job is scheduled to be done from startTime[i] to endTime[i], obtaining a profit of profit[i].
//
// You're given the startTime, endTime and profit arrays, return the maximum profit you can take such that there are no two jobs in the subset with overlapping time range.
//
// If you choose a job that ends at time X you will be able to start another job that starts at time X.
//
//  
// Example 1:
//
// Input: startTime = [1,2,3,3], endTime = [3,4,5,6], profit = [50,10,40,70]
// Output: 120
// Explanation: The subset chosen is the first and fourth job. 
// Time range [1-3]+[3-6] , we get profit of 120 = 50 + 70.
//
// Example 2:
//
//  
//
// Input: startTime = [1,2,3,4,6], endTime = [3,5,10,6,9], profit = [20,20,100,70,60]
// Output: 150
// Explanation: The subset chosen is the first, fourth and fifth job. 
// Profit obtained 150 = 20 + 70 + 60.
//
// Example 3:
//
// Input: startTime = [1,1,1], endTime = [2,3,4], profit = [5,6,4]
// Output: 6
//
//  
// Constraints:
//
// 	
//   - 1 <= startTime.length == endTime.length == profit.length <= 5 * 10^4
// 	
//   - 1 <= startTime[i] < endTime[i] <= 10^9
// 	
//   - 1 <= profit[i] <= 10^4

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
    int jobScheduling(vector<int>& startTime, vector<int>& endTime, vector<int>& profit) {
        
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
    vector<int> __a0 = {1,2,3,3};
    vector<int> __a1 = {3,4,5,6};
    vector<int> __a2 = {50,10,40,70};
    cout << "case 1: args: " << "startTime=" << __str(__a0) << ", " << "endTime=" << __str(__a1) << ", " << "profit=" << __str(__a2) << "\n";
    int __got = Solution().jobScheduling(__a0, __a1, __a2);
    int __exp = 120;
    bool __ok = (__got == __exp);
    if (__ok) ++__pass;
    cout << "case 1: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__got) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  {
    ++__total;
    vector<int> __a0 = {1,2,3,4,6};
    vector<int> __a1 = {3,5,10,6,9};
    vector<int> __a2 = {20,20,100,70,60};
    cout << "case 2: args: " << "startTime=" << __str(__a0) << ", " << "endTime=" << __str(__a1) << ", " << "profit=" << __str(__a2) << "\n";
    int __got = Solution().jobScheduling(__a0, __a1, __a2);
    int __exp = 150;
    bool __ok = (__got == __exp);
    if (__ok) ++__pass;
    cout << "case 2: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__got) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  {
    ++__total;
    vector<int> __a0 = {1,1,1};
    vector<int> __a1 = {2,3,4};
    vector<int> __a2 = {5,6,4};
    cout << "case 3: args: " << "startTime=" << __str(__a0) << ", " << "endTime=" << __str(__a1) << ", " << "profit=" << __str(__a2) << "\n";
    int __got = Solution().jobScheduling(__a0, __a1, __a2);
    int __exp = 6;
    bool __ok = (__got == __exp);
    if (__ok) ++__pass;
    cout << "case 3: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__got) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  cout << __pass << "/" << __total << " passed\n";
  return __pass == __total ? 0 : 1;
}
