// 2115. Find All Possible Recipes from Given Supplies [Medium]
// https://leetcode.com/problems/find-all-possible-recipes-from-given-supplies/
//
// You have information about n different recipes. You are given a string array recipes and a 2D string array ingredients. The i^th recipe has the name recipes[i], and you can create it if you have all the needed ingredients from ingredients[i]. A recipe can also be an ingredient for other recipes, i.e., ingredients[i] may contain a string that is in recipes.
//
// You are also given a string array supplies containing all the ingredients that you initially have, and you have an infinite supply of all of them.
//
// Return a list of all the recipes that you can create. You may return the answer in any order.
//
// Note that two recipes may contain each other in their ingredients.
//
//  
// Example 1:
//
// Input: recipes = ["bread"], ingredients = [["yeast","flour"]], supplies = ["yeast","flour","corn"]
// Output: ["bread"]
// Explanation:
// We can create "bread" since we have the ingredients "yeast" and "flour".
//
// Example 2:
//
// Input: recipes = ["bread","sandwich"], ingredients = [["yeast","flour"],["bread","meat"]], supplies = ["yeast","flour","meat"]
// Output: ["bread","sandwich"]
// Explanation:
// We can create "bread" since we have the ingredients "yeast" and "flour".
// We can create "sandwich" since we have the ingredient "meat" and can create the ingredient "bread".
//
// Example 3:
//
// Input: recipes = ["bread","sandwich","burger"], ingredients = [["yeast","flour"],["bread","meat"],["sandwich","meat","bread"]], supplies = ["yeast","flour","meat"]
// Output: ["bread","sandwich","burger"]
// Explanation:
// We can create "bread" since we have the ingredients "yeast" and "flour".
// We can create "sandwich" since we have the ingredient "meat" and can create the ingredient "bread".
// We can create "burger" since we have the ingredient "meat" and can create the ingredients "bread" and "sandwich".
//
//  
// Constraints:
//
// 	
//   - n == recipes.length == ingredients.length
// 	
//   - 1 <= n <= 100
// 	
//   - 1 <= ingredients[i].length, supplies.length <= 100
// 	
//   - 1 <= recipes[i].length, ingredients[i][j].length, supplies[k].length <= 10
// 	
//   - recipes[i], ingredients[i][j], and supplies[k] consist only of lowercase English letters.
// 	
//   - All the values of recipes and supplies combined are unique.
// 	
//   - Each ingredients[i] does not contain any duplicate values.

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
    vector<string> findAllRecipes(vector<string>& recipes, vector<vector<string>>& ingredients, vector<string>& supplies) {
        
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
    vector<string> __a0 = {"bread"};
    vector<vector<string>> __a1 = {{"yeast","flour"}};
    vector<string> __a2 = {"yeast","flour","corn"};
    cout << "case 1: args: " << "recipes=" << __str(__a0) << ", " << "ingredients=" << __str(__a1) << ", " << "supplies=" << __str(__a2) << "\n";
    vector<string> __got = Solution().findAllRecipes(__a0, __a1, __a2);
    ++__pass;
    cout << "case 1: ran   got=" << __str(__got) << "\n";
  }
  {
    ++__total;
    vector<string> __a0 = {"bread","sandwich"};
    vector<vector<string>> __a1 = {{"yeast","flour"},{"bread","meat"}};
    vector<string> __a2 = {"yeast","flour","meat"};
    cout << "case 2: args: " << "recipes=" << __str(__a0) << ", " << "ingredients=" << __str(__a1) << ", " << "supplies=" << __str(__a2) << "\n";
    vector<string> __got = Solution().findAllRecipes(__a0, __a1, __a2);
    ++__pass;
    cout << "case 2: ran   got=" << __str(__got) << "\n";
  }
  {
    ++__total;
    vector<string> __a0 = {"bread","sandwich","burger"};
    vector<vector<string>> __a1 = {{"yeast","flour"},{"bread","meat"},{"sandwich","meat","bread"}};
    vector<string> __a2 = {"yeast","flour","meat"};
    cout << "case 3: args: " << "recipes=" << __str(__a0) << ", " << "ingredients=" << __str(__a1) << ", " << "supplies=" << __str(__a2) << "\n";
    vector<string> __got = Solution().findAllRecipes(__a0, __a1, __a2);
    ++__pass;
    cout << "case 3: ran   got=" << __str(__got) << "\n";
  }
  cout << __pass << "/" << __total << " passed\n";
  return __pass == __total ? 0 : 1;
}
