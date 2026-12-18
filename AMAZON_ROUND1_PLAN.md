# Amazon UTA Round 1: 3-Day Re-learning Plan
**Thu Dec 18 → Sat Dec 20, interview Sun Dec 21**

> Treat every question as if you're solving it for the first time. Almost every question below is **your own file** in this folder. Each file has the problem statement + link at the top and your solution + notes below.
> 🆕 = not in your folder (link given). 🔥 = asked in real Amazon interviews in 2025–26.
> ⭐ **Core** = must do, in this order. ➕ **Bonus** = only if you're ahead of schedule. **Never** skip core for bonus.
> Total: **51 core problems** (45 from your folder + 6 new). The ➕ lists are optional.

---

## How to solve EVERY core problem (the re-learning loop, ~25–35 min each)

1. **Open your file. Read ONLY the problem statement at the top.** Scroll no further.
2. **10 min, paper only:** write the brute force + your best idea + its complexity.
3. **Got an idea?** → write the code **on paper or in plain Notepad** (no autocomplete). Dry-run one example by hand.
   **No idea after 10 min?** → read your own solution + your notes in the file. Understand *why* it works. **Close the file**, then write it again from memory.
4. **Verify:** type it into the judge link at the top of your file (LeetCode / GFG / Code360) and submit.
5. **Pattern diary:** write ONE line in a notebook: *"Problem → pattern → key trick"*. This notebook is what you read on interview morning.

⚡ **Quick** = you already revised it this week (Day1/Day2 folders). Just rewrite it from memory in ≤10 min and move on.
⏱ **Stuck rule:** 35 min max on any problem. Then read the solution, understand it, rewrite it, and move on.

---

## 📅 DAY 1 · Thu Dec 18 (today)
**Arrays → Binary Search → Sliding Window → Stack** · ~6 hrs

### Block A · Arrays & Kadane (40 min)
| # | Open this file | Mode | Key idea (check AFTER you try) |
|---|---|---|---|
| 1 | [Day1_May20/5_MaximumSubarray.cpp](Day1_May20/5_MaximumSubarray.cpp) 🔥 | ⚡ | `cur = max(a[i], cur + a[i])`, `best = max(best, cur)`. **Follow-up:** return the start/end indices (track `tempStart` when `cur` restarts). |
| 2 | 🆕 [LC 918 · Maximum Sum Circular Subarray](https://leetcode.com/problems/maximum-sum-circular-subarray/) 🔥 | ⭐ | `max(maxKadane, total − minKadane)`. If all numbers are negative, return `maxKadane`. *(Asked as a "Kadane variation" in 2026.)* |
| 3 | [Day1_May20/3_IndexesOfSubarraySum.cpp](Day1_May20/3_IndexesOfSubarraySum.cpp) | ⚡ | Positives only → variable window: expand right, shrink left while `sum > target`. |
| 4 | 🆕 [LC 560 · Subarray Sum Equals K](https://leetcode.com/problems/subarray-sum-equals-k/) | ⭐ | **With negatives the window breaks** → prefix sum + hashmap: `count += freq[pre − k]`, start with `freq[0] = 1`. |

### Block B · Binary Search (1 hr 15 min)
| # | Open this file | Mode | Key idea |
|---|---|---|---|
| 5 | [Day1_May20/8_FindFirstAndLastPositionOfElementInSortedArray.cpp](Day1_May20/8_FindFirstAndLastPositionOfElementInSortedArray.cpp) | ⚡ | Basic template. On a match, save the answer and keep going left (first) / right (last). `mid = lo + (hi − lo) / 2`. |
| 6 | [Day2_May21/10_SearchInRotatedSortedArray.cpp](Day2_May21/10_SearchInRotatedSortedArray.cpp) 🔥 | ⭐ | One half is **always sorted**. Check whether the target lies in the sorted half; otherwise go to the other half. |
| 7 | [Day1_May20/6_FindPeakElement.cpp](Day1_May20/6_FindPeakElement.cpp) 🔥 | ⭐ | `a[mid] < a[mid+1]` → the peak is on the right (`lo = mid+1`), else `hi = mid`. |
| 8 | [Day2_May21/11_AllocateMinimumPages.cpp](Day2_May21/11_AllocateMinimumPages.cpp) 🔥 | ⭐ | **Binary search on the answer.** Range `[max(arr), sum(arr)]`. A greedy `isPossible(limit)` counts students. Minimise. |
| 9 | [6th_HackerRank/CollegeDailyContest/Day8_13thMarch/24_KokoEatingBananas.cpp](6th_HackerRank/CollegeDailyContest/Day8_13thMarch/24_KokoEatingBananas.cpp) | ⭐ | Same template, solve it alone. Speed in `[1, max]`. Hours = Σ `(p + s − 1) / s`. Use `long long`. |

➕ [Day2_May21/12_PaintersPartitionProblem.cpp](Day2_May21/12_PaintersPartitionProblem.cpp) · [Day1_May20/7_PeakIndexInAMountainArray.cpp](Day1_May20/7_PeakIndexInAMountainArray.cpp) · 🆕🔥 [Aggressive Cows (GFG)](https://www.geeksforgeeks.org/problems/aggressive-cows/1) · 🆕🔥 [LC 540 Single Element in a Sorted Array](https://leetcode.com/problems/single-element-in-a-sorted-array/)

### Block C · Sliding Window (1 hr 15 min)
| # | Open this file | Mode | Key idea |
|---|---|---|---|
| 10 | [Day2_May21/13_MaxSumSubarrayOfSizeK.cpp](Day2_May21/13_MaxSumSubarrayOfSizeK.cpp) | ⚡ | **Fixed window template:** add right; when size == k, record the answer and remove left. |
| 11 | [Day3_May22/18_LongestSubstringWithoutRepeatingCharacters.cpp](Day3_May22/18_LongestSubstringWithoutRepeatingCharacters.cpp) | ⭐ | **Variable window template.** Store each char's last index; on a repeat, `left = max(left, last[c] + 1)`. |
| 12 | [Day3_May22/17_LongestSubstringWithKUniques.cpp](Day3_May22/17_LongestSubstringWithKUniques.cpp) | ⭐ | Map of counts. Shrink while `map.size() > k`; update the answer when `== k`. Return −1 if it never happens. |
| 13 | [Day3_May22/16_SlidingWindowMaximum.cpp](Day3_May22/16_SlidingWindowMaximum.cpp) | ⭐ | Deque of **indices**, values decreasing. Pop the front if it's out of the window; pop the back while it's ≤ the current value. |

➕ [Day2_May21/14_FirstNegativeInEveryWindowOfSizeK.cpp](Day2_May21/14_FirstNegativeInEveryWindowOfSizeK.cpp) · [Day2_May21/15_CountOccurrencesOfAnagrams.cpp](Day2_May21/15_CountOccurrencesOfAnagrams.cpp)

### Block D · Stack / Monotonic Stack (2 hrs)
| # | Open this file | Mode | Key idea |
|---|---|---|---|
| 14 | [Day8_May28/43_NextGreaterElement.cpp](Day8_May28/43_NextGreaterElement.cpp) | ⭐ | **The template for the whole family.** Go right → left; pop while `top ≤ cur`; answer = top or −1; push cur. |
| 15 | [Day9_May29/46_StockSpanProblem.cpp](Day9_May29/46_StockSpanProblem.cpp) | ⭐ | Previous greater **index**; span = `i − prevGreaterIdx`. |
| 16 | [Day9_May29/47_HistogramMaxRectangularArea.cpp](Day9_May29/47_HistogramMaxRectangularArea.cpp) 🔥 | ⭐ | For each bar: width = `NSR[i] − NSL[i] − 1` (defaults `n` and `−1`); area = `h × width`. |
| 17 | [Day9_May29/48_MaximalRectangle.cpp](Day9_May29/48_MaximalRectangle.cpp) 🔥 | ⭐ | Build `heights[]` row by row (`'1'` → +1, `'0'` → 0) and run #16 on every row. *(Asked Oct 2026, SDE Intern.)* |
| 18 | 🆕 [LC 394 · Decode String](https://leetcode.com/problems/decode-string/) 🔥 | ⭐ | Two stacks (counts, strings). On `[` push the current string + number and reset; on `]` pop and repeat. |

➕ [Day8_May28/44_PreviousGreaterElement.cpp](Day8_May28/44_PreviousGreaterElement.cpp) · [Day8_May28/45_NextSmallerElement.cpp](Day8_May28/45_NextSmallerElement.cpp) · [Day8_May28/45_SmallerOnLeft.cpp](Day8_May28/45_SmallerOnLeft.cpp) *(read-only: same template)* · [6th_HackerRank/CollegeDailyContest/Day4_9thMarch/11_AsteroidCollision.cpp](6th_HackerRank/CollegeDailyContest/Day4_9thMarch/11_AsteroidCollision.cpp) · [Day9_May29/49_SpecialStack.cpp](Day9_May29/49_SpecialStack.cpp) · [Day10_May30/51_TrappingRainWater.cpp](Day10_May30/51_TrappingRainWater.cpp)

> If today runs out: move any unfinished Day 1 core to the start of Day 2 and skip Day 2's ➕ items.

---

## 📅 DAY 2 · Fri Dec 19
**Linked List → Recursion → Trees → BST → Heap** · ~9 hrs (with breaks)

### Block A · Linked List (1 hr 30 min)
| # | Open this file | Mode | Key idea |
|---|---|---|---|
| 19 | [Day6_May26/32_ReverseLinkedList.cpp](Day6_May26/32_ReverseLinkedList.cpp) | ⭐ | Iterative: `prev, curr, next`. **Also do the recursive one:** `rest = rev(head->next); head->next->next = head; head->next = NULL`. |
| 20 | [Day6_May26/35_DetectAndRemoveLoop.cpp](Day6_May26/35_DetectAndRemoveLoop.cpp) 🔥 | ⭐ | Floyd slow/fast. After they meet, move one pointer to head; step both by 1 → they meet at the loop start. Break the link before it. **Edge case: the loop starts at head.** *(Asked 2025 intern round.)* |
| 21 | [Day7_May27/38_PalindromeLinkedList.cpp](Day7_May27/38_PalindromeLinkedList.cpp) | ⭐ | Middle (slow/fast) + reverse the 2nd half + compare. Combines 3 basic skills. |
| 22 | [Day6_May26/33_ReverseNodesInKGroups.cpp](Day6_May26/33_ReverseNodesInKGroups.cpp) | ⭐ | Check that k nodes exist; reverse k; `head->next = solve(rest)`. Fewer than k nodes → leave them as they are. |

➕ [Day6_May26/34_MiddleOfLinkedList.cpp](Day6_May26/34_MiddleOfLinkedList.cpp) · [Day8_May28/40_MergeSortLinkedList.cpp](Day8_May28/40_MergeSortLinkedList.cpp) · [Day7_May27/39_AddNumberLinkedLists.cpp](Day7_May27/39_AddNumberLinkedLists.cpp) · [Day8_May28/41_RemoveDuplicatesFromSortedListII.cpp](Day8_May28/41_RemoveDuplicatesFromSortedListII.cpp) · 🆕🔥 [LC 1171 Remove Zero Sum Consecutive Nodes](https://leetcode.com/problems/remove-zero-sum-consecutive-nodes-from-linked-list/)

### Block B · Recursion bridge (20 min): this is the root of trees, DFS and DP
| # | Open this file | Mode | Key idea |
|---|---|---|---|
| 23 | [Day4_May23/26_Subsets.cpp](Day4_May23/26_Subsets.cpp) | ⭐ | **Take / not-take** at each index; base case `i == n` → push the subset. O(2ⁿ). Same idea as knapsack tomorrow. |

➕ [Day4_May23/30_GenerateAllParanthesesII.cpp](Day4_May23/30_GenerateAllParanthesesII.cpp) · [2nd_folder/7_WordSearch.cpp](2nd_folder/7_WordSearch.cpp)

### Block C · Binary Trees (3 hrs): Amazon's favourite topic
| # | Open this file | Mode | Key idea |
|---|---|---|---|
| 24 | [Day3_May22/19_MaximumDepthOfBinaryTree.cpp](Day3_May22/19_MaximumDepthOfBinaryTree.cpp) | ⭐ (10 min) | `1 + max(depth(L), depth(R))`. Warm-up for tree recursion. |
| 25 | [Day11_June2/54_BinaryTreeLevelOrderTraversal#.cpp](Day11_June2/54_BinaryTreeLevelOrderTraversal%23.cpp) | ⭐ | **BFS template:** queue; `int sz = q.size()` → process exactly one level. |
| 26 | [4thFolder_LeetCodeDailyQuestions/Medium/14_MaximumLevelSumOfABinaryTree.cpp](4thFolder_LeetCodeDailyQuestions/Medium/14_MaximumLevelSumOfABinaryTree.cpp) 🔥 | ⭐ | #25 + sum per level; keep the smallest level with the max sum. *(Asked UTA SDE-1 2025.)* |
| 27 | [Day12_June3/60_ZigZagTreeTraversal.cpp](Day12_June3/60_ZigZagTreeTraversal.cpp) | ⭐ | Level order + a `leftToRight` flag; reverse alternate levels (or fill from the back). |
| 28 | [Day11_June2/56_DiameterOfBinaryTree.cpp](Day11_June2/56_DiameterOfBinaryTree.cpp) | ⭐ | **"Return height, update a global answer" pattern:** `dia = max(dia, lh + rh)`. O(n), not O(n²). |
| 29 | [Day14_June5/67_LowestCommonAncestorInBinaryTree.cpp](Day14_June5/67_LowestCommonAncestorInBinaryTree.cpp) 🔥 | ⭐ | `if (!root \|\| root == a \|\| root == b) return root;` Both sides non-null → root; else the non-null side. |
| 30 | 🆕 [Min Distance Between Two Nodes (GFG)](https://www.geeksforgeeks.org/problems/min-distance-between-two-given-nodes-of-a-binary-tree/1) 🔥 | ⭐ | Direct follow-up to #29: `dist(LCA, a) + dist(LCA, b)`. *(Asked UTA SDE-1 2025.)* |
| 31 | [Day15_June6/70_MaximumSumOfNon-AdjacentNodes.cpp](Day15_June6/70_MaximumSumOfNon-AdjacentNodes.cpp) 🔥 | ⭐ | **Tree DP:** return `{take, skip}`; `take = val + L.skip + R.skip`; `skip = max(L) + max(R)`. |

➕ [Day13_June4/65_LeftViewOfBinaryTree.cpp](Day13_June4/65_LeftViewOfBinaryTree.cpp) · [Day13_June4/63_TopViewOfBinaryTree.cpp](Day13_June4/63_TopViewOfBinaryTree.cpp) · [Day13_June4/62_VerticalTreeTraversal.cpp](Day13_June4/62_VerticalTreeTraversal.cpp) · [Day12_June3/57_BalancedTreeCheck.cpp](Day12_June3/57_BalancedTreeCheck.cpp) · [Day14_June5/68_KSumPaths.cpp](Day14_June5/68_KSumPaths.cpp) · [Day13_June4/61_TreeBoundaryTraversal.cpp](Day13_June4/61_TreeBoundaryTraversal.cpp)

### Block D · BST (1 hr)
| # | Open this file | Mode | Key idea |
|---|---|---|---|
| 32 | [Day15_June6/71_PartialBST.cpp](Day15_June6/71_PartialBST.cpp) | ⭐ | Validate BST: pass a `(min, max)` range down (use `long long` bounds). ⚠ Your file allows `<=`; the LeetCode 98 version needs strict `<`. Know both. |
| 33 | [Day15_June6/72_FindK-thSmallestElementInBST##.cpp](Day15_June6/72_FindK-thSmallestElementInBST%23%23.cpp) | ⭐ | Inorder = sorted; count until k. *(Follow-up: Morris traversal for O(1) space.)* |
| 34 | [Day16_June9/74_LCAOfTwoNodesInABST.cpp](Day16_June9/74_LCAOfTwoNodesInABST.cpp) | ⭐ | Both smaller → go left; both bigger → go right; else the current node. O(h). |

➕ [Day15_June6/73_PredecessorAndSuccessorInBST.cpp](Day15_June6/73_PredecessorAndSuccessorInBST.cpp) · [Day16_June9/75_PairSumInBST.cpp](Day16_June9/75_PairSumInBST.cpp) · [Day16_June9/79_ConstructBSTFromPreorderTraversal.cpp](Day16_June9/79_ConstructBSTFromPreorderTraversal.cpp)

### Block E · Heap (1 hr 15 min)
| # | Open this file | Mode | Key idea |
|---|---|---|---|
| 35 | [Day16_June9/81_KthLargestElementInAnArray.cpp](Day16_June9/81_KthLargestElementInAnArray.cpp) | ⭐ | Min-heap of size k: push, pop if size > k → top. O(n log k). |
| 36 | [Day17_June10/84_TopKFrequentElements.cpp](Day17_June10/84_TopKFrequentElements.cpp) | ⭐ | Frequency map → min-heap of `{freq, val}` of size k. *(Follow-up: bucket sort, O(n).)* |
| 37 | 🆕 [LC 295 · Find Median from Data Stream](https://leetcode.com/problems/find-median-from-data-stream/) 🔥 | ⭐ | Max-heap = lower half, min-heap = upper half; keep sizes within 1; the median comes from the tops. *(Asked repeatedly.)* |

➕ [Day17_June10/86_KClosestPointsToOrigin.cpp](Day17_June10/86_KClosestPointsToOrigin.cpp) · [Day17_June10/87_ConnectRopes.cpp](Day17_June10/87_ConnectRopes.cpp) · [Day17_June10/83_FindKClosestElements.cpp](Day17_June10/83_FindKClosestElements.cpp) · 🆕🔥 [LC 1642 Furthest Building You Can Reach](https://leetcode.com/problems/furthest-building-you-can-reach/) *(read the idea)*

---

## 📅 DAY 3 · Sat Dec 20
**Graphs → DP → Mock → LP** · ~9 hrs

### Block A · Graphs (3 hrs 30 min): the most-asked topic in 2025–26 reports
| # | Open this file | Mode | Key idea |
|---|---|---|---|
| 38 | First read your notes: [Day23_June18/Graphs.txt](Day23_June18/Graphs.txt). Then [Day23_June18/111_BFSOfGraph.cpp](Day23_June18/111_BFSOfGraph.cpp) + [Day23_June18/112_DFSOfGraph.cpp](Day23_June18/112_DFSOfGraph.cpp) | ⭐ | Write both templates in one sitting: adjacency list + `visited`. O(V + E). |
| 39 | [Day28_June25/125_NumberOfIslands.cpp](Day28_June25/125_NumberOfIslands.cpp) 🔥 | ⭐ | For each unvisited `'1'`: DFS/BFS to mark the whole island, `count++`. Grid `dr[]/dc[]` arrays + bounds check. |
| 40 | [Day28_June25/126_RottingOranges.cpp](Day28_June25/126_RottingOranges.cpp) 🔥🔥 | ⭐ | **Multi-source BFS:** push ALL rotten oranges first, BFS level = 1 minute, count fresh ones; any fresh left → −1. *(Asked in several 2025–26 rounds.)* |
| 41 | First read [Day26_June23/TOPOLOGICAL_SORT.txt](Day26_June23/TOPOLOGICAL_SORT.txt). Then [Day26_June23/120_TopologicalSort.cpp](Day26_June23/120_TopologicalSort.cpp) | ⭐ | **Kahn's:** indegree; queue all 0s; pop → append → decrement neighbours. |
| 42 | [Day27_June24/122_CourseScheduleII.cpp](Day27_June24/122_CourseScheduleII.cpp) 🔥 | ⭐ | Kahn's on prerequisites; `result.size() < n` → cycle → return empty. *(Asked 2026.)* |
| 43 | [Day29_June27/128_DijkstraAlgorithm.cpp](Day29_June27/128_DijkstraAlgorithm.cpp) | ⭐ | Min-heap `{dist, node}`; skip stale entries; relax edges. O(E log V). No negative weights. |
| 44 | [Day29_June27/129_PathWithMinimumEffort.cpp](Day29_June27/129_PathWithMinimumEffort.cpp) | ⭐ | Dijkstra on a grid; the cost of a path = the max step along it: `newEff = max(eff, abs diff)`. |
| 45 | [4thFolder_LeetCodeDailyQuestions/Medium/35_MinimumCostPathEdgeWithEdgeReversals.cpp](4thFolder_LeetCodeDailyQuestions/Medium/35_MinimumCostPathEdgeWithEdgeReversals.cpp) 🔥 | ⭐ | Add each edge reversed with cost `2w`, then Dijkstra. **The same trick as "Minimum Penalty Path" (asked 2026):** forward edge cost 0, reverse cost 1 → **0-1 BFS** with a deque (cost 0 → `push_front`, cost 1 → `push_back`). |
| 46 | 🆕 [LC 547 · Number of Provinces](https://leetcode.com/problems/number-of-provinces/) | ⭐ | Solve it with DFS first (you know that), then **learn DSU on it:** `parent[i] = i`, `find` with path compression, union by rank/size; answer = number of roots. *(DSU was asked twice in 2025–26.)* |

➕ [Day25_June20/117_DirectedGraphCycle.cpp](Day25_June20/117_DirectedGraphCycle.cpp) · [Day25_June20/116_UndirectedGraphCycle.cpp](Day25_June20/116_UndirectedGraphCycle.cpp) · [Day24_June19/115_ReorderRoutesToMakeAllPathsLeadToTheCityZero.cpp](Day24_June19/115_ReorderRoutesToMakeAllPathsLeadToTheCityZero.cpp) *(same "reverse edge cost" idea as #45)* · [Day27_June24/124_FloodFill.cpp](Day27_June24/124_FloodFill.cpp) · [Day29_June27/SnakesAndLadders.cpp](Day29_June27/SnakesAndLadders.cpp) · 🆕 [LC 684 Redundant Connection](https://leetcode.com/problems/redundant-connection/) *(DSU practice)* · 🆕🔥 [LC 399 Evaluate Division](https://leetcode.com/problems/evaluate-division/) *(read the idea: weighted graph, DFS multiplying edge weights)*

### Block B · Dynamic Programming (2 hrs 30 min)
| # | Open this file | Mode | Key idea |
|---|---|---|---|
| 47 | [6th_HackerRank/CollegeDailyContest/Day8_13thMarch/23_HouseRobber.cpp](6th_HackerRank/CollegeDailyContest/Day8_13thMarch/23_HouseRobber.cpp) 🔥 | ⭐ | **Do the full ladder out loud:** recursion → memo → tabulation → O(1) space (two variables). `dp[i] = max(dp[i−1], a[i] + dp[i−2])`. *(This exact ladder was asked in 2026.)* |
| 48 | [6th_HackerRank/CollegeDailyContest/Day6_11thMarch/18_UniquePathsI.cpp](6th_HackerRank/CollegeDailyContest/Day6_11thMarch/18_UniquePathsI.cpp) | ⭐ | 2D grid DP: `dp[i][j] = dp[i−1][j] + dp[i][j−1]`; first row/column = 1. Follow-up: a 1D array. |
| 49 | [Day18_June11/88_0-1KnapsackProblem.cpp](Day18_June11/88_0-1KnapsackProblem.cpp) | ⭐ | Take / not-take (same as #23!). `dp[i][w] = max(skip, val + dp[i−1][w − wt])` if it fits. Memo first, then tabulation. |
| 50 | [Day18_June11/90_PartionEqualSubsetSum.cpp](Day18_June11/90_PartionEqualSubsetSum.cpp) | ⭐ | Odd total → false; otherwise subset sum to `total / 2` (a boolean knapsack). |
| 51 | [Day20_June13/97_CoinChange.cpp](Day20_June13/97_CoinChange.cpp) | ⭐ | Unbounded: `dp[a] = min(dp[a], dp[a − c] + 1)`; `dp[0] = 0`, the rest INF; INF → −1. |
| 52 | [Day20_June13/98_LongestCommonSubsequence.cpp](Day20_June13/98_LongestCommonSubsequence.cpp) | ⭐ | Equal → `1 + dp[i−1][j−1]`; else `max(dp[i−1][j], dp[i][j−1])`. The parent of all string DP. |

➕ [6th_HackerRank/CollegeDailyContest/Day9_14thMarch/27_EditDistance.cpp](6th_HackerRank/CollegeDailyContest/Day9_14thMarch/27_EditDistance.cpp) · [Day21_June16/104_LongestPalindromicSubsequence.cpp](Day21_June16/104_LongestPalindromicSubsequence.cpp) · [Day20_June13/99_LongestCommonSubstring.cpp](Day20_June13/99_LongestCommonSubstring.cpp) · [Day18_June11/89_SubsetSumProblem.cpp](Day18_June11/89_SubsetSumProblem.cpp) · [Day19_June12/94_TargetSum.cpp](Day19_June12/94_TargetSum.cpp) · [6th_HackerRank/CollegeDailyContest/Day5_10thMarch/14_JumpGame.cpp](6th_HackerRank/CollegeDailyContest/Day5_10thMarch/14_JumpGame.cpp)

### Block C · Evening (2 hrs)
- [ ] **LP stories (45 min):** write the 5 stories (see the LP section below).
- [ ] **Mock interview (50 min).** Timer on, paper only, **talk out loud the whole time**, no peeking:
  - 🆕🔥 [LC 1376 · Time Needed to Inform All Employees](https://leetcode.com/problems/time-needed-to-inform-all-employees/): a near-copy of it was asked in a 2026 intern Round 1 (tests BFS/DFS on a tree)
  - 🆕🔥 [LC 1011 · Capacity To Ship Packages Within D Days](https://leetcode.com/problems/capacity-to-ship-packages-within-d-days/): this is #8 (Allocate Pages) in disguise. Can you spot it?
- [ ] **Say each LP story out loud once (20 min).**
- [ ] **Sleep by 11 pm.** A tired brain loses more marks than one missed topic.

---

## 📅 DAY 4 · Sun Dec 21: Interview day
- [ ] Read your **pattern diary** + the **cheat sheet** below (20 min)
- [ ] Warm-up on paper (20 min): #19 Reverse Linked List and #25 Level Order
- [ ] Say "Tell me about yourself" + your 2 strongest LP stories out loud once
- ❌ **No new problems.**

---

## Topics deliberately SKIPPED (permission to ignore until after the interview)
`Day3_May22/20, 21` · `Day4_May23/22, 23, 24, 25, 27, 28, 29` · `Day5_May24/31` · `Day7_May27/36, 37` · `Day8_May28/42` · `Day10_May30/50, 52, 53` · `Day16_June9/76, 77, 78, 80, 82` · `Day17_June10/85` · `Day19_June12/91–93, 95, 96` · `Day20_June13/100` · `Day21_June16/101–103, 105` · `Day22_June17/106–110` · `Day24_June19/114` · `Day25_June20/118` · `Day26_June23/119` · `Day27_June24/121, 123` · `Day28_June25/127` · all of `5th_Strivers/DP` · `4thFolder…/Hard` · `OOPS` · `Infosys`
*(They're fine problems, just low-probability for a Round 1 or covered by a core problem with the same pattern.)*

---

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

## In-the-room protocol
1. Repeat the problem in your own words. Ask: size? negatives? duplicates? empty input?
2. Walk one small example by hand.
3. State the brute force + its complexity (30 sec).
4. Name the pattern out loud → optimise → **get a nod before coding.**
5. Clean code: good names, small helper functions (Amazon grades *maintainable* code).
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
int dr[] = {-1, 1, 0, 0}, dc[] = {0, 0, -1, 1};
int mid = lo + (hi - lo) / 2;   long long sum = 0;
```

---

## LP prep (small, but Round 1 almost always opens with it)
Write **5 STAR stories** (Situation → Task → **Action, using "I" not "we"** → Result, with a number if possible):
| Story | Answers questions like |
|---|---|
| 1. Hardest project / technical problem you owned | Ownership, Dive Deep, "most challenging project" |
| 2. A tight deadline you met (or nearly missed) | Deliver Results, Bias for Action, "missed a deadline?" |
| 3. A disagreement with a teammate or mentor | Have Backbone; Disagree and Commit, Earn Trust |
| 4. Critical feedback you received / a mistake you made | Learn and Be Curious, Earn Trust *(asked Oct 2026)* |
| 5. Learned something fast / did more than was asked | Learn and Be Curious, Customer Obsession, "exceeded expectations" *(asked 2026)* |

Also prepare: a 60–90 sec **"Tell me about yourself"**, a **2-levels-deep explanation of your main project**, and one honest line on **how you use AI tools and verify their output** (asked in some 2026 rounds).

## Logistics
- [ ] Check the invite: whiteboard/paper (in person) or shared editor (virtual)? Practise in that medium.
- [ ] Resume printed / open; you must be able to defend every line.
- [ ] 1–2 questions ready for the interviewer.
