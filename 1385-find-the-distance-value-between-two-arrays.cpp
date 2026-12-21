// 1385. Find the Distance Value Between Two Arrays [Easy]
// https://leetcode.com/problems/find-the-distance-value-between-two-arrays/
//
// You are given two integer arrays arr1 and arr2, and an integer d.
//
// An element arr1[i] is called far when every element arr2[j] satisfies |arr1[i] - arr2[j]| > d. In other words, no element of arr2 lies within distance d of it.
//
// Return the distance value, which is the number of far elements in arr1.
//
//  
// Example 1:
//
// Input: arr1 = [4,5,8], arr2 = [10,9,1,8], d = 2
//
// Output: 2
//
// Explanation:
//
// 	
//   - 4 is far. Its nearest value in arr2 is 1, and |4 - 1| = 3, which is greater than d = 2.
// 	
//   - 5 is far. Its nearest value in arr2 is 8, and |5 - 8| = 3, which is greater than d = 2.
// 	
//   - 8 is not far, because |8 - 8| = 0 is at most d = 2.
// 	
//   - Two elements are far, so the distance value is 2.
//
// Example 2:
//
// Input: arr1 = [1,4,2,3], arr2 = [-4,-3,6,10,20,30], d = 3
//
// Output: 2
//
// Explanation:
//
// 	
//   - 1 is far. Its nearest value in arr2 is -3, and |1 - (-3)| = 4, which is greater than d = 3.
// 	
//   - 2 is far. Its nearest value in arr2 is 6, and |2 - 6| = 4, which is greater than d = 3.
// 	
//   - 4 is not far, because |4 - 6| = 2 is at most d = 3.
// 	
//   - 3 is not far, because |3 - 6| = 3 is at most d = 3.
// 	
//   - Two elements are far, so the distance value is 2.
//
// Example 3:
//
// Input: arr1 = [2,1,100,3], arr2 = [-5,-2,10,-3,7], d = 6
//
// Output: 1
//
// Explanation:
//
// 	
//   - 100 is far. Its nearest value in arr2 is 10, and |100 - 10| = 90, which is greater than d = 6.
// 	
//   - 2 is not far, because |2 - (-2)| = 4 is at most d = 6.
// 	
//   - 1 is not far, because |1 - (-2)| = 3 is at most d = 6.
// 	
//   - 3 is not far, because |3 - 7| = 4 is at most d = 6.
// 	
//   - One element is far, so the distance value is 1.
//
//  
// Constraints:
//
// 	
//   - 1 <= arr1.length, arr2.length <= 500
// 	
//   - -1000 <= arr1[i], arr2[j] <= 1000
// 	
//   - 0 <= d <= 100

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
    int findTheDistanceValue(vector<int>& arr1, vector<int>& arr2, int d) {
        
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
    vector<int> __a0 = {4,5,8};
    vector<int> __a1 = {10,9,1,8};
    int __a2 = 2;
    cout << "case 1: args: " << "arr1=" << __str(__a0) << ", " << "arr2=" << __str(__a1) << ", " << "d=" << __str(__a2) << "\n";
    int __got = Solution().findTheDistanceValue(__a0, __a1, __a2);
    ++__pass;
    cout << "case 1: ran   got=" << __str(__got) << "\n";
  }
  {
    ++__total;
    vector<int> __a0 = {1,4,2,3};
    vector<int> __a1 = {-4,-3,6,10,20,30};
    int __a2 = 3;
    cout << "case 2: args: " << "arr1=" << __str(__a0) << ", " << "arr2=" << __str(__a1) << ", " << "d=" << __str(__a2) << "\n";
    int __got = Solution().findTheDistanceValue(__a0, __a1, __a2);
    ++__pass;
    cout << "case 2: ran   got=" << __str(__got) << "\n";
  }
  {
    ++__total;
    vector<int> __a0 = {2,1,100,3};
    vector<int> __a1 = {-5,-2,10,-3,7};
    int __a2 = 6;
    cout << "case 3: args: " << "arr1=" << __str(__a0) << ", " << "arr2=" << __str(__a1) << ", " << "d=" << __str(__a2) << "\n";
    int __got = Solution().findTheDistanceValue(__a0, __a1, __a2);
    ++__pass;
    cout << "case 3: ran   got=" << __str(__got) << "\n";
  }
  cout << __pass << "/" << __total << " passed\n";
  return __pass == __total ? 0 : 1;
}
