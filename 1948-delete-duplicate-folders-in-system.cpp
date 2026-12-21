// 1948. Delete Duplicate Folders in System [Hard]
// https://leetcode.com/problems/delete-duplicate-folders-in-system/
//
// Due to a bug, there are many duplicate folders in a file system. You are given a 2D array paths, where paths[i] is an array representing an absolute path to the i^th folder in the file system.
//
// 	
//   - For example, ["one", "two", "three"] represents the path "/one/two/three".
//
// Two folders (not necessarily on the same level) are identical if they contain the same non-empty set of identical subfolders and underlying subfolder structure. The folders do not need to be at the root level to be identical. If two or more folders are identical, then mark the folders as well as all their subfolders.
//
// 	
//   - For example, folders "/a" and "/b" in the file structure below are identical. They (as well as their subfolders) should all be marked:
//
// 	
// 		
//   - /a
// 		
//   - /a/x
// 		
//   - /a/x/y
// 		
//   - /a/z
// 		
//   - /b
// 		
//   - /b/x
// 		
//   - /b/x/y
// 		
//   - /b/z
// 	
// 	
// 	
//   - However, if the file structure also included the path "/b/w", then the folders "/a" and "/b" would not be identical. Note that "/a/x" and "/b/x" would still be considered identical even with the added folder.
//
// Once all the identical folders and their subfolders have been marked, the file system will delete all of them. The file system only runs the deletion once, so any folders that become identical after the initial deletion are not deleted.
//
// Return the 2D array ans containing the paths of the remaining folders after deleting all the marked folders. The paths may be returned in any order.
//
//  
// Example 1:
//
// Input: paths = [["a"],["c"],["d"],["a","b"],["c","b"],["d","a"]]
// Output: [["d"],["d","a"]]
// Explanation: The file structure is as shown.
// Folders "/a" and "/c" (and their subfolders) are marked for deletion because they both contain an empty
// folder named "b".
//
// Example 2:
//
// Input: paths = [["a"],["c"],["a","b"],["c","b"],["a","b","x"],["a","b","x","y"],["w"],["w","y"]]
// Output: [["c"],["c","b"],["a"],["a","b"]]
// Explanation: The file structure is as shown. 
// Folders "/a/b/x" and "/w" (and their subfolders) are marked for deletion because they both contain an empty folder named "y".
// Note that folders "/a" and "/c" are identical after the deletion, but they are not deleted because they were not marked beforehand.
//
// Example 3:
//
// Input: paths = [["a","b"],["c","d"],["c"],["a"]]
// Output: [["c"],["c","d"],["a"],["a","b"]]
// Explanation: All folders are unique in the file system.
// Note that the returned array can be in a different order as the order does not matter.
//
//  
// Constraints:
//
// 	
//   - 1 <= paths.length <= 2 * 10^4
// 	
//   - 1 <= paths[i].length <= 500
// 	
//   - 1 <= paths[i][j].length <= 10
// 	
//   - 1 <= sum(paths[i][j].length) <= 2 * 10^5
// 	
//   - path[i][j] consists of lowercase English letters.
// 	
//   - No two paths lead to the same folder.
// 	
//   - For any folder not at the root level, its parent folder will also be in the input.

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
    vector<vector<string>> deleteDuplicateFolder(vector<vector<string>>& paths) {
        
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
    vector<vector<string>> __a0 = {{"a"},{"c"},{"d"},{"a","b"},{"c","b"},{"d","a"}};
    cout << "case 1: args: " << "paths=" << __str(__a0) << "\n";
    vector<vector<string>> __got = Solution().deleteDuplicateFolder(__a0);
    ++__pass;
    cout << "case 1: ran   got=" << __str(__got) << "\n";
  }
  {
    ++__total;
    vector<vector<string>> __a0 = {{"a"},{"c"},{"a","b"},{"c","b"},{"a","b","x"},{"a","b","x","y"},{"w"},{"w","y"}};
    cout << "case 2: args: " << "paths=" << __str(__a0) << "\n";
    vector<vector<string>> __got = Solution().deleteDuplicateFolder(__a0);
    ++__pass;
    cout << "case 2: ran   got=" << __str(__got) << "\n";
  }
  {
    ++__total;
    vector<vector<string>> __a0 = {{"a","b"},{"c","d"},{"c"},{"a"}};
    cout << "case 3: args: " << "paths=" << __str(__a0) << "\n";
    vector<vector<string>> __got = Solution().deleteDuplicateFolder(__a0);
    ++__pass;
    cout << "case 3: ran   got=" << __str(__got) << "\n";
  }
  cout << __pass << "/" << __total << " passed\n";
  return __pass == __total ? 0 : 1;
}
