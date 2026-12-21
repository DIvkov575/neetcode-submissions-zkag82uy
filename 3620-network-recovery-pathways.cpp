// 3620. Network Recovery Pathways [Hard]
// https://leetcode.com/problems/network-recovery-pathways/
//
// You are given a directed acyclic graph of n nodes numbered from 0 to n &minus; 1. This is represented by a 2D array edges of length m, where edges[i] = [u_i, v_i, cost_i] indicates a one‑way communication from node u_i to node v_i with a recovery cost of cost_i.
//
// Some nodes may be offline. You are given a boolean array online where online[i] = true means node i is online. Nodes 0 and n &minus; 1 are always online.
//
// A path from 0 to n &minus; 1 is valid if:
//
// 	
//   - All intermediate nodes on the path are online.
// 	The total recovery cost of all edges on the path does not exceed k.
//
// For each valid path, define its score as the minimum edge‑cost along that path.
//
// Return the maximum path score (i.e., the largest minimum-edge cost) among all valid paths. If no valid path exists, return -1.
//
//  
// Example 1:
//
// Input: edges = [[0,1,5],[1,3,10],[0,2,3],[2,3,4]], online = [true,true,true,true], k = 10
//
// Output: 3
//
// Explanation:
//
// 	
// 	The graph has two possible routes from node 0 to node 3:
//
// 	
// 		
// 		Path 0 &rarr; 1 &rarr; 3
//
// 		
// 			
// 			Total cost = 5 + 10 = 15, which exceeds k (15 > 10), so this path is invalid.
// 			
// 		
// 		
// 		
// 		Path 0 &rarr; 2 &rarr; 3
//
// 		
// 			
// 			Total cost = 3 + 4 = 7 <= k, so this path is valid.
// 			
// 			
// 			The minimum edge‐cost along this path is min(3, 4) = 3.
// 			
// 		
// 		
// 	
// 	
// 	
// 	There are no other valid paths. Hence, the maximum among all valid path‐scores is 3.
// 	
//
// Example 2:
//
// Input: edges = [[0,1,7],[1,4,5],[0,2,6],[2,3,6],[3,4,2],[2,4,6]], online = [true,true,true,false,true], k = 12
//
// Output: 6
//
// Explanation:
//
// 	
// 	Node 3 is offline, so any path passing through 3 is invalid.
// 	
// 	
// 	Consider the remaining routes from 0 to 4:
//
// 	
// 		
// 		Path 0 &rarr; 1 &rarr; 4
//
// 		
// 			
// 			Total cost = 7 + 5 = 12 <= k, so this path is valid.
// 			
// 			
// 			The minimum edge‐cost along this path is min(7, 5) = 5.
// 			
// 		
// 		
// 		
// 		Path 0 &rarr; 2 &rarr; 3 &rarr; 4
//
// 		
// 			
// 			Node 3 is offline, so this path is invalid regardless of cost.
// 			
// 		
// 		
// 		
// 		Path 0 &rarr; 2 &rarr; 4
//
// 		
// 			
// 			Total cost = 6 + 6 = 12 <= k, so this path is valid.
// 			
// 			
// 			The minimum edge‐cost along this path is min(6, 6) = 6.
// 			
// 		
// 		
// 	
// 	
// 	
// 	Among the two valid paths, their scores are 5 and 6. Therefore, the answer is 6.
// 	
//
//  
// Constraints:
//
// 	n == online.length
// 	2 <= n <= 5 * 10^4
// 	0 <= m == edges.length <= min(10^5, n * (n - 1) / 2)
// 	edges[i] = [u_i, v_i, cost_i]
// 	0 <= u_i, v_i < n
// 	u_i != v_i
// 	0 <= cost_i <= 10^9
// 	0 <= k <= 5 * 10^13
// 	online[i] is either true or false, and both online[0] and online[n &minus; 1] are true.
// 	The given graph is a directed acyclic graph.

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
    int findMaxPathScore(vector<vector<int>>& edges, vector<bool>& online, long long k) {
        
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
    vector<vector<int>> __a0 = {{0,1,5},{1,3,10},{0,2,3},{2,3,4}};
    vector<bool> __a1 = {true,true,true,true};
    long long __a2 = 10;
    cout << "case 1: args: " << "edges=" << __str(__a0) << ", " << "online=" << __str(__a1) << ", " << "k=" << __str(__a2) << "\n";
    int __got = Solution().findMaxPathScore(__a0, __a1, __a2);
    ++__pass;
    cout << "case 1: ran   got=" << __str(__got) << "\n";
  }
  {
    ++__total;
    vector<vector<int>> __a0 = {{0,1,7},{1,4,5},{0,2,6},{2,3,6},{3,4,2},{2,4,6}};
    vector<bool> __a1 = {true,true,true,false,true};
    long long __a2 = 12;
    cout << "case 2: args: " << "edges=" << __str(__a0) << ", " << "online=" << __str(__a1) << ", " << "k=" << __str(__a2) << "\n";
    int __got = Solution().findMaxPathScore(__a0, __a1, __a2);
    ++__pass;
    cout << "case 2: ran   got=" << __str(__got) << "\n";
  }
  cout << __pass << "/" << __total << " passed\n";
  return __pass == __total ? 0 : 1;
}
