# Amazon SDE-1 Onsite: DSA Plan
**Interview: Mon Dec 22 (4 rounds, same day) · DSA prep: Fri Dec 19 → Sun Dec 21**

## Why DSA matters even more now
| Round | What it tests | DSA impact |
|---|---|---|
| Interview 1 (60 min) | Coding: Data Structures & Algorithms | Pure DSA, 1–2 problems |
| Interview 2 (60 min) | Coding: *Logical and maintainable* | DSA problem, **graded on clean, modular code** (see "Maintainable code rules" below) |
| Interview 3 HM (60 min) | Coding: Problem Solving | DSA problem, often wrapped in a real-world story |
| Bar Raiser (60 min) | Leadership Principles | Sometimes a coding problem at the end |

→ Expect **3–5 DSA problems in one day.** Breadth + clean code + stamina.

> Almost every question below is **your own file** in this folder: the problem statement + link are at the top, your solution + notes below.
> 🆕 = not in your folder (link given) · 🔥 = asked in real Amazon interviews in 2025–26
> ⭐ **Core** = must do, in order · ➕ **Bonus** = only if you're ahead of schedule. **Never** skip core for bonus.
> **Remaining: 36 core problems** (Dec 19: 19 · Dec 20: 15 · Dec 21: 2 + mock)

---

## The re-learning loop: use it for EVERY core problem (~25–35 min)
1. Open your file. **Read ONLY the problem statement** at the top.
2. **10 min, on paper:** brute force → better idea → complexity.
3. **Got it?** → write the code on paper / plain Notepad (no autocomplete) → dry-run one example by hand.
   **No idea after 10 min?** → read your solution + notes, understand *why*, **close the file**, then rewrite it from memory.
4. **Verify:** type it into the judge link at the top of your file and submit.
5. **Pattern diary** (notebook): one line, *"Problem → pattern → key trick"*. Mark ✗ if you needed the solution.

⏱ **Stuck rule:** 35 min max on any problem. Then read, understand, rewrite, move on.
🔁 **Warm-up recall:** start every day by re-solving 2 problems from the previous day **without looking** (listed at the top of each day). This is what makes re-learning stick.

---

## ✅ DAY 1 · Thu Dec 18 · DONE (Arrays → Binary Search → Sliding Window → Stack)
| # | File | Key idea |
|---|---|---|
| 1 | [Day1_May20/5_MaximumSubarray.cpp](Day1_May20/5_MaximumSubarray.cpp) 🔥 | Kadane: `cur = max(a[i], cur + a[i])`; track indices with `tempStart`. |
| 2 | 🆕 [LC 918 Maximum Sum Circular Subarray](https://leetcode.com/problems/maximum-sum-circular-subarray/) 🔥 | `max(maxKadane, total − minKadane)`; all negative → `maxKadane`. |
| 3 | [Day1_May20/3_IndexesOfSubarraySum.cpp](Day1_May20/3_IndexesOfSubarraySum.cpp) | Positives only → variable window. |
| 4 | 🆕 [LC 560 Subarray Sum Equals K](https://leetcode.com/problems/subarray-sum-equals-k/) | Negatives → prefix sum + hashmap, `freq[0] = 1`. |
| 5 | [Day1_May20/8_FindFirstAndLastPositionOfElementInSortedArray.cpp](Day1_May20/8_FindFirstAndLastPositionOfElementInSortedArray.cpp) | On a match, save it and keep searching left/right. |
| 6 | [Day2_May21/10_SearchInRotatedSortedArray.cpp](Day2_May21/10_SearchInRotatedSortedArray.cpp) 🔥 | One half is always sorted. |
| 7 | [Day1_May20/6_FindPeakElement.cpp](Day1_May20/6_FindPeakElement.cpp) 🔥 | `a[mid] < a[mid+1]` → go right. |
| 8 | [Day2_May21/11_AllocateMinimumPages.cpp](Day2_May21/11_AllocateMinimumPages.cpp) 🔥 | Binary search on the answer + greedy `isPossible`. |
| 9 | [6th_HackerRank/CollegeDailyContest/Day8_13thMarch/24_KokoEatingBananas.cpp](6th_HackerRank/CollegeDailyContest/Day8_13thMarch/24_KokoEatingBananas.cpp) | Same template; `ceil = (p + s − 1) / s`. |
| 10 | [Day2_May21/13_MaxSumSubarrayOfSizeK.cpp](Day2_May21/13_MaxSumSubarrayOfSizeK.cpp) | Fixed window template. |
| 11 | [Day3_May22/18_LongestSubstringWithoutRepeatingCharacters.cpp](Day3_May22/18_LongestSubstringWithoutRepeatingCharacters.cpp) | Variable window; `left = max(left, last[c] + 1)`. |
| 12 | [Day3_May22/17_LongestSubstringWithKUniques.cpp](Day3_May22/17_LongestSubstringWithKUniques.cpp) | Shrink while `map.size() > k`. |
| 13 | [Day3_May22/16_SlidingWindowMaximum.cpp](Day3_May22/16_SlidingWindowMaximum.cpp) | Deque of indices, decreasing values. |
| 14 | [Day8_May28/43_NextGreaterElement.cpp](Day8_May28/43_NextGreaterElement.cpp) | Right → left, pop while `top ≤ cur`. |
| 15 | [Day9_May29/46_StockSpanProblem.cpp](Day9_May29/46_StockSpanProblem.cpp) | `i − prevGreaterIdx`. |
| 16 | [Day9_May29/47_HistogramMaxRectangularArea.cpp](Day9_May29/47_HistogramMaxRectangularArea.cpp) 🔥 | `h × (NSR − NSL − 1)`. |
| 17 | [Day9_May29/48_MaximalRectangle.cpp](Day9_May29/48_MaximalRectangle.cpp) 🔥 | Row-by-row heights + #16. |
| 18 | 🆕 [LC 394 Decode String](https://leetcode.com/problems/decode-string/) 🔥 | Two stacks: counts + strings. |

---

## 📅 DAY 2 · Fri Dec 19 (today)
**Linked List → Recursion → Trees → BST → Heap** · ~9 hrs with breaks

🔁 **Warm-up recall (20 min, no peeking):** ☐ #6 Search in Rotated Sorted Array · ☐ #17 Maximal Rectangle

### Block A · Linked List (1 hr 30 min)
| # | Open this file | ☐ | Key idea (check AFTER you try) |
|---|---|---|---|
| 19 | [Day6_May26/32_ReverseLinkedList.cpp](Day6_May26/32_ReverseLinkedList.cpp) | ☐ | Iterative `prev, curr, next`. **Also do the recursive one:** `rest = rev(head->next); head->next->next = head; head->next = NULL`. |
| 20 | [Day6_May26/35_DetectAndRemoveLoop.cpp](Day6_May26/35_DetectAndRemoveLoop.cpp) 🔥 | ☐ | Floyd slow/fast. After they meet, move one pointer to head; step both by 1 → they meet at the loop start; break the link before it. **Edge case: the loop starts at head.** |
| 21 | [Day7_May27/38_PalindromeLinkedList.cpp](Day7_May27/38_PalindromeLinkedList.cpp) | ☐ | Middle (slow/fast) + reverse the 2nd half + compare. Three basic skills in one. |
| 22 | [Day6_May26/33_ReverseNodesInKGroups.cpp](Day6_May26/33_ReverseNodesInKGroups.cpp) | ☐ | Check that k nodes exist → reverse k → `head->next = solve(rest)`. Fewer than k → leave them as they are. |

➕ [Day6_May26/34_MiddleOfLinkedList.cpp](Day6_May26/34_MiddleOfLinkedList.cpp) · [Day8_May28/40_MergeSortLinkedList.cpp](Day8_May28/40_MergeSortLinkedList.cpp) · [Day7_May27/39_AddNumberLinkedLists.cpp](Day7_May27/39_AddNumberLinkedLists.cpp) · [Day8_May28/41_RemoveDuplicatesFromSortedListII.cpp](Day8_May28/41_RemoveDuplicatesFromSortedListII.cpp) · 🆕🔥 [LC 1171 Remove Zero Sum Consecutive Nodes](https://leetcode.com/problems/remove-zero-sum-consecutive-nodes-from-linked-list/)

### Block B · Recursion bridge (20 min): the root of trees, DFS and DP
| # | Open this file | ☐ | Key idea |
|---|---|---|---|
| 23 | [Day4_May23/26_Subsets.cpp](Day4_May23/26_Subsets.cpp) | ☐ | **Take / not-take** at each index; `i == n` → push the subset. O(2ⁿ). The same idea returns in knapsack tomorrow. |

➕ [Day4_May23/30_GenerateAllParanthesesII.cpp](Day4_May23/30_GenerateAllParanthesesII.cpp) · [2nd_folder/7_WordSearch.cpp](2nd_folder/7_WordSearch.cpp)

### Block C · Binary Trees (3 hrs): Amazon's favourite topic
| # | Open this file | ☐ | Key idea |
|---|---|---|---|
| 24 | [Day3_May22/19_MaximumDepthOfBinaryTree.cpp](Day3_May22/19_MaximumDepthOfBinaryTree.cpp) | ☐ | `1 + max(depth(L), depth(R))`. 10-min warm-up. |
| 25 | [Day11_June2/54_BinaryTreeLevelOrderTraversal#.cpp](Day11_June2/54_BinaryTreeLevelOrderTraversal%23.cpp) | ☐ | **BFS template:** queue; `int sz = q.size()` → process exactly one level. |
| 26 | [4thFolder_LeetCodeDailyQuestions/Medium/14_MaximumLevelSumOfABinaryTree.cpp](4thFolder_LeetCodeDailyQuestions/Medium/14_MaximumLevelSumOfABinaryTree.cpp) 🔥 | ☐ | #25 + sum per level; keep the smallest level with the max sum. *(Asked UTA SDE-1 2025.)* |
| 27 | [Day12_June3/60_ZigZagTreeTraversal.cpp](Day12_June3/60_ZigZagTreeTraversal.cpp) | ☐ | Level order + a `leftToRight` flag; reverse alternate levels. |
| 28 | [Day11_June2/56_DiameterOfBinaryTree.cpp](Day11_June2/56_DiameterOfBinaryTree.cpp) | ☐ | **"Return height, update a global answer":** `dia = max(dia, lh + rh)`. O(n). |
| 29 | [Day14_June5/67_LowestCommonAncestorInBinaryTree.cpp](Day14_June5/67_LowestCommonAncestorInBinaryTree.cpp) 🔥 | ☐ | `if (!root \|\| root == a \|\| root == b) return root;` Both sides non-null → root; else the non-null side. |
| 30 | 🆕 [Min Distance Between Two Nodes (GFG)](https://www.geeksforgeeks.org/problems/min-distance-between-two-given-nodes-of-a-binary-tree/1) 🔥 | ☐ | Follow-up to #29: `dist(LCA, a) + dist(LCA, b)`. *(Asked UTA SDE-1 2025.)* |
| 31 | [Day15_June6/70_MaximumSumOfNon-AdjacentNodes.cpp](Day15_June6/70_MaximumSumOfNon-AdjacentNodes.cpp) 🔥 | ☐ | **Tree DP:** return `{take, skip}`; `take = val + L.skip + R.skip`; `skip = max(L) + max(R)`. |

➕ [Day13_June4/65_LeftViewOfBinaryTree.cpp](Day13_June4/65_LeftViewOfBinaryTree.cpp) · [Day13_June4/63_TopViewOfBinaryTree.cpp](Day13_June4/63_TopViewOfBinaryTree.cpp) · [Day13_June4/62_VerticalTreeTraversal.cpp](Day13_June4/62_VerticalTreeTraversal.cpp) · [Day12_June3/57_BalancedTreeCheck.cpp](Day12_June3/57_BalancedTreeCheck.cpp) · [Day14_June5/68_KSumPaths.cpp](Day14_June5/68_KSumPaths.cpp) · 🆕🔥 [LC 863 All Nodes Distance K in Binary Tree](https://leetcode.com/problems/all-nodes-distance-k-in-binary-tree/) *(asked in a 2026 HM round)*

### Block D · BST (1 hr)
| # | Open this file | ☐ | Key idea |
|---|---|---|---|
| 32 | [Day15_June6/71_PartialBST.cpp](Day15_June6/71_PartialBST.cpp) | ☐ | Validate BST: pass a `(min, max)` range down, `long long` bounds. ⚠ Your file allows `<=`; LeetCode 98 needs strict `<`. Know both. |
| 33 | [Day15_June6/72_FindK-thSmallestElementInBST##.cpp](Day15_June6/72_FindK-thSmallestElementInBST%23%23.cpp) | ☐ | Inorder = sorted; count until k. *(Follow-up: Morris traversal for O(1) space.)* |
| 34 | [Day16_June9/74_LCAOfTwoNodesInABST.cpp](Day16_June9/74_LCAOfTwoNodesInABST.cpp) | ☐ | Both smaller → left; both bigger → right; else the current node. O(h). |

➕ [Day15_June6/73_PredecessorAndSuccessorInBST.cpp](Day15_June6/73_PredecessorAndSuccessorInBST.cpp) · [Day16_June9/75_PairSumInBST.cpp](Day16_June9/75_PairSumInBST.cpp) · [Day16_June9/79_ConstructBSTFromPreorderTraversal.cpp](Day16_June9/79_ConstructBSTFromPreorderTraversal.cpp)

### Block E · Heap (1 hr 15 min)
| # | Open this file | ☐ | Key idea |
|---|---|---|---|
| 35 | [Day16_June9/81_KthLargestElementInAnArray.cpp](Day16_June9/81_KthLargestElementInAnArray.cpp) | ☐ | Min-heap of size k: push, pop if size > k → top. O(n log k). |
| 36 | [Day17_June10/84_TopKFrequentElements.cpp](Day17_June10/84_TopKFrequentElements.cpp) | ☐ | Frequency map → min-heap of `{freq, val}` of size k. *(Follow-up: bucket sort, O(n).)* |
| 37 | 🆕 [LC 295 Find Median from Data Stream](https://leetcode.com/problems/find-median-from-data-stream/) 🔥 | ☐ | Max-heap = lower half, min-heap = upper half; sizes within 1; the median comes from the tops. |

➕ [Day17_June10/86_KClosestPointsToOrigin.cpp](Day17_June10/86_KClosestPointsToOrigin.cpp) · [Day17_June10/87_ConnectRopes.cpp](Day17_June10/87_ConnectRopes.cpp) · [Day17_June10/83_FindKClosestElements.cpp](Day17_June10/83_FindKClosestElements.cpp) · 🆕🔥 [LC 1642 Furthest Building You Can Reach](https://leetcode.com/problems/furthest-building-you-can-reach/)

> Running late? Move #22 and #27 to ➕. Nothing else.

---

## 📅 DAY 3 · Sat Dec 20
**Graphs → Dynamic Programming** · ~8 hrs with breaks

🔁 **Warm-up recall (20 min, no peeking):** ☐ #20 Detect & Remove Loop · ☐ #31 Max Sum of Non-Adjacent Nodes

### Block A · Graphs (3 hrs 30 min): the most-asked topic in 2025–26 reports
| # | Open this file | ☐ | Key idea |
|---|---|---|---|
| 38 | First read your notes: [Day23_June18/Graphs.txt](Day23_June18/Graphs.txt). Then [Day23_June18/111_BFSOfGraph.cpp](Day23_June18/111_BFSOfGraph.cpp) + [Day23_June18/112_DFSOfGraph.cpp](Day23_June18/112_DFSOfGraph.cpp) | ☐ | Both templates in one sitting: adjacency list + `visited`. O(V + E). |
| 39 | [Day28_June25/125_NumberOfIslands.cpp](Day28_June25/125_NumberOfIslands.cpp) 🔥 | ☐ | Each unvisited `'1'` → DFS/BFS to mark the island, `count++`. `dr[]/dc[]` + bounds check. |
| 40 | [Day28_June25/126_RottingOranges.cpp](Day28_June25/126_RottingOranges.cpp) 🔥🔥 | ☐ | **Multi-source BFS:** push ALL rotten oranges first; one BFS level = 1 minute; count fresh ones; any left → −1. |
| 41 | First read [Day26_June23/TOPOLOGICAL_SORT.txt](Day26_June23/TOPOLOGICAL_SORT.txt). Then [Day26_June23/120_TopologicalSort.cpp](Day26_June23/120_TopologicalSort.cpp) | ☐ | **Kahn's:** indegree; queue all 0s; pop → append → decrement neighbours. |
| 42 | [Day27_June24/122_CourseScheduleII.cpp](Day27_June24/122_CourseScheduleII.cpp) 🔥 | ☐ | Kahn's on prerequisites; `result.size() < n` → cycle → return empty. |
| 43 | [Day29_June27/128_DijkstraAlgorithm.cpp](Day29_June27/128_DijkstraAlgorithm.cpp) | ☐ | Min-heap `{dist, node}`; skip stale entries; relax edges. O(E log V). |
| 44 | [Day29_June27/129_PathWithMinimumEffort.cpp](Day29_June27/129_PathWithMinimumEffort.cpp) | ☐ | Dijkstra on a grid; `newEff = max(eff, abs diff)`. |
| 45 | [4thFolder_LeetCodeDailyQuestions/Medium/35_MinimumCostPathEdgeWithEdgeReversals.cpp](4thFolder_LeetCodeDailyQuestions/Medium/35_MinimumCostPathEdgeWithEdgeReversals.cpp) 🔥 | ☐ | Add the reversed edge with cost `2w` → Dijkstra. **The same trick as "Minimum Penalty Path" (asked 2026):** forward 0, reverse 1 → **0-1 BFS** with a deque (0 → `push_front`, 1 → `push_back`). |
| 46 | 🆕 [LC 547 Number of Provinces](https://leetcode.com/problems/number-of-provinces/) | ☐ | Solve with DFS first, then **learn DSU on it:** `parent[i] = i`, `find` with path compression, union by rank/size; answer = number of roots. |

➕ [Day25_June20/117_DirectedGraphCycle.cpp](Day25_June20/117_DirectedGraphCycle.cpp) · [Day25_June20/116_UndirectedGraphCycle.cpp](Day25_June20/116_UndirectedGraphCycle.cpp) · [Day24_June19/115_ReorderRoutesToMakeAllPathsLeadToTheCityZero.cpp](Day24_June19/115_ReorderRoutesToMakeAllPathsLeadToTheCityZero.cpp) *(same reverse-edge idea as #45)* · [Day27_June24/124_FloodFill.cpp](Day27_June24/124_FloodFill.cpp) · [Day29_June27/SnakesAndLadders.cpp](Day29_June27/SnakesAndLadders.cpp) · 🆕 [LC 684 Redundant Connection](https://leetcode.com/problems/redundant-connection/) · 🆕🔥 [LC 399 Evaluate Division](https://leetcode.com/problems/evaluate-division/)

### Block B · Dynamic Programming (2 hrs 30 min)
| # | Open this file | ☐ | Key idea |
|---|---|---|---|
| 47 | [6th_HackerRank/CollegeDailyContest/Day8_13thMarch/23_HouseRobber.cpp](6th_HackerRank/CollegeDailyContest/Day8_13thMarch/23_HouseRobber.cpp) 🔥 | ☐ | **The full ladder, out loud:** recursion → memo → tabulation → O(1) space. `dp[i] = max(dp[i−1], a[i] + dp[i−2])`. *(This exact ladder was asked in 2026.)* |
| 48 | [6th_HackerRank/CollegeDailyContest/Day6_11thMarch/18_UniquePathsI.cpp](6th_HackerRank/CollegeDailyContest/Day6_11thMarch/18_UniquePathsI.cpp) | ☐ | Grid DP: `dp[i][j] = dp[i−1][j] + dp[i][j−1]`; first row/column = 1. Follow-up: 1D array. |
| 49 | [Day18_June11/88_0-1KnapsackProblem.cpp](Day18_June11/88_0-1KnapsackProblem.cpp) | ☐ | Take / not-take (same as #23). `dp[i][w] = max(skip, val + dp[i−1][w − wt])`. |
| 50 | [Day18_June11/90_PartionEqualSubsetSum.cpp](Day18_June11/90_PartionEqualSubsetSum.cpp) | ☐ | Odd total → false; otherwise subset sum to `total / 2`. |
| 51 | [Day20_June13/97_CoinChange.cpp](Day20_June13/97_CoinChange.cpp) | ☐ | Unbounded: `dp[a] = min(dp[a], dp[a − c] + 1)`; INF → −1. |
| 52 | [Day20_June13/98_LongestCommonSubsequence.cpp](Day20_June13/98_LongestCommonSubsequence.cpp) | ☐ | Equal → `1 + diag`; else `max(top, left)`. The parent of all string DP. |

> Running late? Keep **#47, #49, #52** (one each of 1D, knapsack-style choice, 2-string DP). Move #48, #50, #51 to ➕. Never cut graphs to make room for DP.

➕ [6th_HackerRank/CollegeDailyContest/Day9_14thMarch/27_EditDistance.cpp](6th_HackerRank/CollegeDailyContest/Day9_14thMarch/27_EditDistance.cpp) · [Day21_June16/104_LongestPalindromicSubsequence.cpp](Day21_June16/104_LongestPalindromicSubsequence.cpp) · [Day20_June13/99_LongestCommonSubstring.cpp](Day20_June13/99_LongestCommonSubstring.cpp) · [Day18_June11/89_SubsetSumProblem.cpp](Day18_June11/89_SubsetSumProblem.cpp) · [Day19_June12/94_TargetSum.cpp](Day19_June12/94_TargetSum.cpp) · [6th_HackerRank/CollegeDailyContest/Day5_10thMarch/14_JumpGame.cpp](6th_HackerRank/CollegeDailyContest/Day5_10thMarch/14_JumpGame.cpp)

---

## 📅 DAY 4 · Sun Dec 21 · Partial DSA day (~3 hrs 30 min)
**Design-a-data-structure → Full mock → Fix weak spots**

🔁 **Warm-up recall (20 min, no peeking):** ☐ #40 Rotting Oranges · ☐ #47 House Robber (memo → O(1) space)

### Block A · Design a Data Structure (1 hr): the "logical & maintainable" style of DSA
These are DSA problems where you write a **class** with clean methods, which is exactly what Interview 2 grades.
| # | Open this file | ☐ | Key idea |
|---|---|---|---|
| 53 | [Day9_May29/49_SpecialStack.cpp](Day9_May29/49_SpecialStack.cpp) | ☐ | Min Stack: a second stack (or pairs `{val, minSoFar}`) → `getMin()` in O(1). Write it as a proper class: `push / pop / top / getMin`. |
| 54 | 🆕 [LC 146 LRU Cache](https://leetcode.com/problems/lru-cache/) 🔥 | ☐ | `unordered_map<key, node*>` + doubly linked list (most recent at the front). Helpers `remove(node)` and `insertFront(node)` → `get` / `put` in O(1). A classic Amazon question that reuses your linked-list skills. |

➕ 🆕 [LC 380 Insert Delete GetRandom O(1)](https://leetcode.com/problems/insert-delete-getrandom-o1/) · 🆕 [LC 155 Min Stack](https://leetcode.com/problems/min-stack/) *(the LeetCode version of #53)*

### Block B · Full mock (1 hr 30 min): simulate the real day
Two problems, **45 min each**, timer on, paper only, **talk out loud the whole time**, follow the "maintainable code rules" below:
- ☐ 🆕🔥 [LC 1376 Time Needed to Inform All Employees](https://leetcode.com/problems/time-needed-to-inform-all-employees/): a near-copy was asked in a 2026 intern round (BFS/DFS on a tree)
- ☐ 🆕🔥 [LC 1011 Capacity To Ship Packages Within D Days](https://leetcode.com/problems/capacity-to-ship-packages-within-d-days/): this is #8 in disguise. Spot it.

### Block C · Fix weak spots (40 min)
- ☐ Open your pattern diary. **Re-solve the 2 problems marked ✗ that felt hardest**, without looking.
- Then stop DSA for the day.

---

## 📅 Mon Dec 22 · Interview day (DSA only)
- ☐ Morning (30 min): read the pattern diary + the cheat sheet below.
- ☐ Warm-up on paper (20 min): #19 Reverse Linked List + #25 Level Order.
- ❌ No new problems.
- **Between rounds:** water, a 2-min walk, then glance at the cheat sheet. **Don't replay the previous round.** Every round is scored separately, so one bad round doesn't sink you.

---

## Maintainable code rules (apply to every DSA answer, critical for Interview 2)
1. **Meaningful names:** `freq`, `visited`, `minHeap`, `isPossible()`, not `a`, `b`, `temp2`.
2. **Small helper functions:** `bfs()`, `isValid(r, c)`, `canAllocate(limit)`. The main function should read like the steps of the algorithm.
3. **Handle bad input up front:** empty array, `k > n`, null root → return early with a clear value.
4. **No magic numbers:** `const int DIRS[4][2] = {{-1,0},{1,0},{0,-1},{0,1}};`
5. **No globals:** pass by reference (`const vector<int>&`) or use class members.
6. **If they change the requirement mid-way** ("now k queries", "now a stream", "now return the path"): change **one** function, not everything. Interview 2 is testing exactly this.
7. **Say your test cases out loud** after coding: normal, edge, large.

## Pattern cheat sheet: problem signal → technique
| Signal | Technique | Your reference |
|---|---|---|
| Sorted / rotated array, find something | Binary search | #6, #7 |
| "Minimise the max" / "min capacity, speed, days" | Binary search **on the answer** + greedy check | #8, #9 |
| Contiguous subarray/substring, "longest/shortest with condition" | Sliding window | #10–13 |
| Subarray sum = k **with negatives** | Prefix sum + hashmap | #4 |
| Next/previous greater or smaller, spans, histogram | Monotonic stack | #14–17 |
| Nested brackets / encoded strings | Stack | #18 |
| Cycle / middle / k-th from end in a linked list | Fast & slow pointers | #20, #21 |
| Top K / Kth largest / running median | Heap | #35–37 |
| Grid spreading / minimum steps / minimum time | BFS (multi-source if many starts) | #40 |
| Count connected groups | DFS/BFS or DSU | #39, #46 |
| Prerequisites / ordering | Topological sort (Kahn) | #41, #42 |
| Weighted shortest path | Dijkstra; weights only 0/1 → 0-1 BFS | #43–45 |
| Tree: combine left + right at each node | Post-order, return a value, update a global answer | #28, #31 |
| Choices + "max / min / count ways" | DP: recursion → memo → tabulation | #47–51 |
| Two strings compared | LCS-family 2D DP | #52 |
| "Design a structure with O(1) get / put / min" | HashMap + linked list / extra stack | #53, #54 |

## In-the-room protocol (every coding round)
1. Repeat the problem in your own words. Ask: size? negatives? duplicates? empty input?
2. Walk one small example by hand.
3. Brute force + its complexity (30 sec).
4. Name the pattern → optimise → **get a nod before coding.**
5. Code using the maintainable code rules above.
6. **Dry-run your own code** on the example. You can't run it.
7. Edge cases: empty, single element, all equal, negatives, overflow → `long long`.
8. State time + space. Welcome the follow-up.
9. Stuck? **Keep talking.** "I'm trying X, it fails when Y…" Taking a hint is fine; going silent is not.

## C++ STL: practise writing these without autocomplete
```cpp
priority_queue<int> maxH;  priority_queue<int, vector<int>, greater<int>> minH;
priority_queue<pair<int,int>, vector<pair<int,int>>, greater<>> pq;      // Dijkstra
unordered_map<int,int> mp;  if (mp.count(x)) ...;  for (auto& [k, v] : mp) ...
sort(v.begin(), v.end(), [](const auto& a, const auto& b){ return a[0] < b[0]; });
lower_bound(v.begin(), v.end(), x) - v.begin();
deque<int> dq; dq.push_front(x); dq.pop_back();
const int DIRS[4][2] = {{-1,0},{1,0},{0,-1},{0,1}};
int mid = lo + (hi - lo) / 2;   long long sum = 0;
```

## Deliberately SKIPPED (ignore until after the interview)
`Day3_May22/20, 21` · `Day4_May23/22, 23, 24, 25, 27, 28, 29` · `Day5_May24/31` · `Day7_May27/36, 37` · `Day8_May28/42` · `Day10_May30/50, 52, 53` · `Day16_June9/76, 77, 78, 80, 82` · `Day17_June10/85` · `Day19_June12/91–93, 95, 96` · `Day20_June13/100` · `Day21_June16/101–103, 105` · `Day22_June17/106–110` · `Day24_June19/114` · `Day25_June20/118` · `Day26_June23/119` · `Day27_June24/121, 123` · `Day28_June25/127` · all of `5th_Strivers/DP` · `4thFolder…/Hard` · `Infosys`
