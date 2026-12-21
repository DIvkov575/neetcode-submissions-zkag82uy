// 374. Guess Number Higher or Lower [Easy]
// https://leetcode.com/problems/guess-number-higher-or-lower/
//
// We are playing the Guess Game. The game is as follows:
//
// I pick a number from 1 to n. You have to guess which number I picked (the number I picked stays the same throughout the game).
//
// Every time you guess wrong, I will tell you whether the number I picked is higher or lower than your guess.
//
// You call a pre-defined API int guess(int num), which returns three possible results:
//
// 	
//   - -1: Your guess is higher than the number I picked (i.e. num > pick).
// 	
//   - 1: Your guess is lower than the number I picked (i.e. num < pick).
// 	
//   - 0: your guess is equal to the number I picked (i.e. num == pick).
//
// Return the number that I picked.
//
//  
// Example 1:
//
// Input: n = 10, pick = 6
// Output: 6
//
// Example 2:
//
// Input: n = 1, pick = 1
// Output: 1
//
// Example 3:
//
// Input: n = 2, pick = 1
// Output: 1
//
//  
// Constraints:
//
// 	
//   - 1 <= n <= 2^31 - 1
// 	
//   - 1 <= pick <= n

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

/** 
 * Forward declaration of guess API.
 * @param  num   your guess
 * @return 	     -1 if num is higher than the picked number
 *			      1 if num is lower than the picked number
 *               otherwise return 0
 * int guess(int num);
 */

class Solution {
public:
    int guessNumber(int n) {
        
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
    int __a0 = 10;
    int __a1 = 6;
    cout << "case 1: args: " << "n=" << __str(__a0) << ", " << "pick=" << __str(__a1) << "\n";
    int __got = Solution().guessNumber(__a0, __a1);
    int __exp = 6;
    bool __ok = (__got == __exp);
    if (__ok) ++__pass;
    cout << "case 1: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__got) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  {
    ++__total;
    int __a0 = 1;
    int __a1 = 1;
    cout << "case 2: args: " << "n=" << __str(__a0) << ", " << "pick=" << __str(__a1) << "\n";
    int __got = Solution().guessNumber(__a0, __a1);
    int __exp = 1;
    bool __ok = (__got == __exp);
    if (__ok) ++__pass;
    cout << "case 2: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__got) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  {
    ++__total;
    int __a0 = 2;
    int __a1 = 1;
    cout << "case 3: args: " << "n=" << __str(__a0) << ", " << "pick=" << __str(__a1) << "\n";
    int __got = Solution().guessNumber(__a0, __a1);
    int __exp = 1;
    bool __ok = (__got == __exp);
    if (__ok) ++__pass;
    cout << "case 3: " << (__ok ? "PASS" : "FAIL") << "  got=" << __str(__got) << (__ok ? "" : "  expected=" + __str(__exp)) << "\n";
  }
  cout << __pass << "/" << __total << " passed\n";
  return __pass == __total ? 0 : 1;
}
