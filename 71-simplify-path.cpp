// 71. Simplify Path [Medium]
// https://leetcode.com/problems/simplify-path/
//
// You are given an absolute path for a Unix-style file system, which always begins with a slash '/'. Your task is to transform this absolute path into its simplified canonical path.
//
// The rules of a Unix-style file system are as follows:
//
// 	
//   - A single period '.' represents the current directory.
// 	
//   - A double period '..' represents the previous/parent directory.
// 	
//   - Multiple consecutive slashes such as '//' and '///' are treated as a single slash '/'.
// 	
//   - Any sequence of periods that does not match the rules above should be treated as a valid directory or file name. For example, '...' and '....' are valid directory or file names.
//
// The simplified canonical path should follow these rules:
//
// 	
//   - The path must start with a single slash '/'.
// 	
//   - Directories within the path must be separated by exactly one slash '/'.
// 	
//   - The path must not end with a slash '/', unless it is the root directory.
// 	
//   - The path must not have any single or double periods ('.' and '..') used to denote current or parent directories.
//
// Return the simplified canonical path.
//
//  
// Example 1:
//
// Input: path = "/home/"
//
// Output: "/home"
//
// Explanation:
//
// The trailing slash should be removed.
//
// Example 2:
//
// Input: path = "/home//foo/"
//
// Output: "/home/foo"
//
// Explanation:
//
// Multiple consecutive slashes are replaced by a single one.
//
// Example 3:
//
// Input: path = "/home/user/Documents/../Pictures"
//
// Output: "/home/user/Pictures"
//
// Explanation:
//
// A double period ".." refers to the directory up a level (the parent directory).
//
// Example 4:
//
// Input: path = "/../"
//
// Output: "/"
//
// Explanation:
//
// Going one level up from the root directory is not possible.
//
// Example 5:
//
// Input: path = "/.../a/../b/c/../d/./"
//
// Output: "/.../b/d"
//
// Explanation:
//
// "..." is a valid name for a directory in this problem.
//
//  
// Constraints:
//
// 	
//   - 1 <= path.length <= 3000
// 	
//   - path consists of English letters, digits, period '.', slash '/' or '_'.
// 	
//   - path is a valid absolute Unix path.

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
    string simplifyPath(string path) {
        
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
    string __a0 = "/home/";
    cout << "case 1: args: " << "path=" << __str(__a0) << "\n";
    string __got = Solution().simplifyPath(__a0);
    ++__pass;
    cout << "case 1: ran   got=" << __str(__got) << "\n";
  }
  {
    ++__total;
    string __a0 = "/home//foo/";
    cout << "case 2: args: " << "path=" << __str(__a0) << "\n";
    string __got = Solution().simplifyPath(__a0);
    ++__pass;
    cout << "case 2: ran   got=" << __str(__got) << "\n";
  }
  {
    ++__total;
    string __a0 = "/home/user/Documents/../Pictures";
    cout << "case 3: args: " << "path=" << __str(__a0) << "\n";
    string __got = Solution().simplifyPath(__a0);
    ++__pass;
    cout << "case 3: ran   got=" << __str(__got) << "\n";
  }
  {
    ++__total;
    string __a0 = "/../";
    cout << "case 4: args: " << "path=" << __str(__a0) << "\n";
    string __got = Solution().simplifyPath(__a0);
    ++__pass;
    cout << "case 4: ran   got=" << __str(__got) << "\n";
  }
  {
    ++__total;
    string __a0 = "/.../a/../b/c/../d/./";
    cout << "case 5: args: " << "path=" << __str(__a0) << "\n";
    string __got = Solution().simplifyPath(__a0);
    ++__pass;
    cout << "case 5: ran   got=" << __str(__got) << "\n";
  }
  cout << __pass << "/" << __total << " passed\n";
  return __pass == __total ? 0 : 1;
}
