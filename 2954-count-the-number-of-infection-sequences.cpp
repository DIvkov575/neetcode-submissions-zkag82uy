// 2954. Count the Number of Infection Sequences [Hard]
// https://leetcode.com/problems/count-the-number-of-infection-sequences/
//
// You are given an integer n and an array sick sorted in increasing order, representing positions of infected people in a line of n people.
//
// At each step, one uninfected person adjacent to an infected person gets infected. This process continues until everyone is infected.
//
// An infection sequence is the order in which uninfected people become infected, excluding those initially infected.
//
// Return the number of different infection sequences possible, modulo 10^9+7.
//
//  
// Example 1:
//
// Input: n = 5, sick = [0,4]
//
// Output: 4
//
// Explanation:
//
// There is a total of 6 different sequences overall.
//
// 	
//   - Valid infection sequences are [1,2,3], [1,3,2], [3,2,1] and [3,1,2].
// 	
//   - [2,3,1] and [2,1,3] are not valid infection sequences because the person at index 2 cannot be infected at the first step.
//
// Example 2:
//
// Input: n = 4, sick = [1]
//
// Output: 3
//
// Explanation:
//
// There is a total of 6 different sequences overall.
//
// 	
//   - Valid infection sequences are [0,2,3], [2,0,3] and [2,3,0].
// 	
//   - [3,2,0], [3,0,2], and [0,3,2] are not valid infection sequences because the infection starts at the person at index 1, then the order of infection is 2, then 3, and hence 3 cannot be infected earlier than 2.
//
//  
// Constraints:
//
// 	
//   - 2 <= n <= 10^5
// 	
//   - 1 <= sick.length <= n - 1
// 	
//   - 0 <= sick[i] <= n - 1
// 	
//   - sick is sorted in increasing order.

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
    int numberOfSequence(int n, vector<int>& sick) {
        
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
    int __a0 = 5;
    vector<int> __a1 = {0,4};
    cout << "case 1: args: " << "n=" << __str(__a0) << ", " << "sick=" << __str(__a1) << "\n";
    int __got = Solution().numberOfSequence(__a0, __a1);
    ++__pass;
    cout << "case 1: ran   got=" << __str(__got) << "\n";
  }
  {
    ++__total;
    int __a0 = 4;
    vector<int> __a1 = {1};
    cout << "case 2: args: " << "n=" << __str(__a0) << ", " << "sick=" << __str(__a1) << "\n";
    int __got = Solution().numberOfSequence(__a0, __a1);
    ++__pass;
    cout << "case 2: ran   got=" << __str(__got) << "\n";
  }
  cout << __pass << "/" << __total << " passed\n";
  return __pass == __total ? 0 : 1;
}
