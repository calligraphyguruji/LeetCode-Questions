# 📚 LeetCode Solutions

Welcome to my personal collection of **LeetCode problem solutions**, written primarily in **C++**. This repository serves as a structured log of my journey to strengthen my **Data Structures and Algorithms (DSA)** skills through consistent, hands-on practice.

**🔗 Profile & Handwritten Solutions:** [https://leetcode.com/u/calligraphyguruji/](https://leetcode.com/u/calligraphyguruji/)

---

## 🧭 Quick Navigation

[📌 About](#-about-this-repository) • [📊 Progress](#-progress-dashboard) • [🧠 NeetCode 150](#neetcode-150--progress-tracker) • [📚 Topics](#-topic-wise-problem-breakdown) • [💻 Solutions](#-complete-problem-index)

## 📌 About This Repository

This repository contains my solutions to various LeetCode problems, organized by topic and difficulty. It is structured for rapid reference, revision, and technical interview preparation. Each solution includes:
- Clear algorithmic approach and methodology
- Time and Space complexity analysis
- Clean, optimal C++ code implementation
- Full problem statements and constraints
- Visual handwritten algorithmic diagrams and walkthroughs (where available)

The goal is simple: **practice daily, think deeply, and get better at solving problems one step at a time.**

---

## 📊 Progress Dashboard

<div align="center">

<p align="center">
  <a href="https://leetcode.com/u/calligraphyguruji/">
    <img src="https://img.shields.io/badge/Current_Streak-170_Days-orange?style=for-the-badge&logo=leetcode&logoColor=white" alt="LeetCode Streak" />
  </a>&nbsp;&nbsp;
  <a href="https://leetcode.com/u/calligraphyguruji/">
    <img src="https://img.shields.io/badge/Active_Days-2_Days-blue?style=for-the-badge&logo=calendar&logoColor=white" alt="Active Days" />
  </a>&nbsp;&nbsp;
  <a href="https://leetcode.com/u/calligraphyguruji/">
    <img src="https://img.shields.io/badge/Problems_Solved-401-2ecc71?style=for-the-badge&logo=codeforces&logoColor=white" alt="Solved" />
  </a>
</p>

| Metric | Count | Percentage |
|:---|:---:|:---:|
| 🟢 **Easy** | 124 | 30.9% |
| 🟡 **Medium** | 230 | 57.4% |
| 🔴 **Hard** | 47 | 11.7% |
| 🎯 **Total Solved** | **401** | **100%** |
| 🔥 **Current Streak** | **170 Days** | — |
| 📅 **Total Active Days** | **2 Days** | — |

</div>

---

## 🎯 Intentional Curation: Why These Aren't Random Questions

> **"Don't practice until you get it right. Practice until you can't get it wrong."**

Many developers approach LeetCode as a brute numbers game, indiscriminately grinding hundreds of arbitrary problems without developing transferable intuition. **This repository follows an intentional, blueprint-driven strategy.**

### 🔍 The Core Philosophy: Pattern Recognition > Rote Memorization
Technical interviews at top-tier product engineering companies (FAANG/MANG, unicorns, high-frequency trading firms) evaluate **underlying algorithmic intuition**, not your ability to recall a specific question's gimmick.

Every problem in this repository has been hand-selected from battle-tested technical interview roadmaps—most notably **NeetCode 150**, **Striver's SDE Sheet**, **Blind 75**, and **Grind 75**. These problems were deliberately chosen because they serve as **canonical archetypes**:

| Architectural Pillar | Implementation & Philosophy in this Repository |
|:---|:---|
| 🧱 **Foundational Archetypes** | Each question establishes a fundamental mental model (e.g., shrinking/expanding window invariants, monotonic boundary elimination, tree state bubbling, bipartite 2-coloring). Mastering one archetype unlocks an entire family of 20+ interview variations. |
| 🔄 **Multi-Approach Progression** | Solutions are not just single accepted snippets. Where instructional, solutions explore progressive evolution: **Brute Force $\to$ Better $\to$ Optimal Time/Space**, explicitly analyzing algorithmic tradeoffs and runtime complexities. |
| 🛡️ **Edge-Case Hardening** | Every implementation is tested and documented against edge cases: zero/single element structures, integer overflow boundaries ($2^{31}-1$), negative coordinates, cyclic dependencies, and disjoint graphs. |
| 📈 **High-Yield Retention** | Deeply mastering ~170 core pattern archetypes produces drastically higher problem-solving speed, confidence, and adaptability than shallowly skimming 1,000+ random problems. |

---

## 🧩 Algorithmic Approaches & Patterns Directory

To make revision structured and interview preparation fast, every question is indexed below according to its **underlying algorithmic approach and technique** (such as Two Pointers, Minimum Window Sliding, Fast & Slow Pointers, Monotonic Stack, etc.).

> **Quick Navigation:** [👉👈 Two Pointers](#-two-pointers) • [🪟 Sliding Window](#-sliding-window) • [🐢🐇 Fast & Slow Pointers](#-fast-slow-pointers) • [📊 Prefix Sum & Frequency Maps](#-prefix-sum) • [🥞 Monotonic Stack & Monotonic Queue](#-monotonic-stack-queue) • [🔍 Binary Search & Search Space Reduction](#-binary-search) • [🔄 Backtracking & State-Space Search](#-backtracking) • [🌳 Tree Traversals, Construction & Tree DP](#-tree-traversals) • [🕸️ Graph BFS & Multi-Source BFS](#-graph-bfs) • [🗺️ Graph DFS, Connectivity & Bipartite Graphs](#-graph-dfs) • [🧭 Topological Sort](#-topological-sort) • [🔗 Disjoint Set Union](#-disjoint-set-union) • [🚀 Shortest Paths in Weighted Graphs](#-shortest-paths) • [🧩 Dynamic Programming](#-dynamic-programming) • [💡 Greedy Algorithms & Interval Scheduling](#-greedy-intervals) • [⛰️ Heaps, Priority Queues & Top-K Elements](#-heaps-priority-queues) • [🪢 Linked List Pointer Surgery & In-Place Reversal](#-linked-list-manipulation) • [🔲 Matrix Traversal & In-Place State Manipulation](#-matrix-manipulation) • [⚡ Bit Manipulation, Stacks & Mathematical Simulation](#-bit-manipulation-math)

<a id="-two-pointers"></a>
### 👉👈 Two Pointers (Converging & Parallel)

- **Core Intuition:** Navigating sequences from opposite ends or at varying offsets to eliminate quadratic search spaces into $O(n)$ time with $O(1)$ auxiliary space.
- **When to Apply:** Sorted arrays, palindrome verification, partition pivots (Dutch National Flag), and in-place reversal/compression.

| # | Problem Name | Difficulty | Solution | Approach & Key Takeaway |
|:---:|:---|:---:|:---|:---|
| 0001 | [Two Sum](https://leetcode.com/problems/two-sum) | 🟢 `Easy` | [C++](Arrays/0001-two-sum/0001-two-sum.cpp) | Hash map complement lookup or sorted two-pointer sweep |
| 0011 | [Container With Most Water](https://leetcode.com/problems/container-with-most-water) | 🟡 `Medium` | [C++](Arrays/0011-container-with-most-water/0011-container-with-most-water.cpp) | Optimal Arrays & Hashing approach with clean asymptotic complexity |
| 0015 | [3Sum](https://leetcode.com/problems/3sum) | 🟡 `Medium` | [C++](Arrays/0015-3sum/0015-3sum.cpp) | Sorting array + fixing first element + converging two-pointer scan with duplicate pruning |
| 0018 | [4Sum](https://leetcode.com/problems/4sum) | 🟡 `Medium` | [C++](Arrays/0018-4sum/0018-4sum.cpp) | Generalized k-sum: two fixed loops + inner two-pointer converging search |
| 0031 | [Next Permutation](https://leetcode.com/problems/next-permutation) | 🟡 `Medium` | [C++](Arrays/0031-next-permutation/0031-next-permutation.cpp) | Identify first decreasing pivot from right, swap with successor, reverse suffix via two pointers |
| 0075 | [Sort Colors](https://leetcode.com/problems/sort-colors) | 🟡 `Medium` | [C++](Arrays/0075-sort-colors/0075-sort-colors.cpp) | Dutch National Flag algorithm: 3-pointer partition (low, mid, high) in a single pass |
| 0088 | [Merge Sorted Array](https://leetcode.com/problems/merge-sorted-array) | 🟢 `Easy` | [C++](Arrays/0088-merge-sorted-array/0088-merge-sorted-array.cpp) | Three pointers placing largest elements backwards from the end |
| 0125 | [Valid Palindrome](https://leetcode.com/problems/valid-palindrome) | 🟢 `Easy` | [C++](Arrays/0125-valid-palindrome/0125-valid-palindrome.cpp) | Left and right pointers converging inward while skipping non-alphanumeric characters |
| 0151 | [Reverse Words in a String](https://leetcode.com/problems/reverse-words-in-a-string) | 🟡 `Medium` | [C++](Arrays/0151-reverse-words-in-a-string/0151-reverse-words-in-a-string.cpp) | Two-pointer string token reversal and in-place whitespace compaction |
| 0238 | [Product of Array Except Self](https://leetcode.com/problems/product-of-array-except-self) | 🟡 `Medium` | [C++](Arrays/0238-product-of-array-except-self/0238-product-of-array-except-self.cpp) | Optimal Arrays & Hashing approach with clean asymptotic complexity |
| 0344 | [Reverse String](https://leetcode.com/problems/reverse-string) | 🟢 `Easy` | [C++](Arrays/0344-reverse-string/0344-reverse-string.cpp) | Left and right pointers swapping mirror elements towards the center |
| 0443 | [String Compression](https://leetcode.com/problems/string-compression) | 🟡 `Medium` | [C++](Arrays/0443-string-compression/0443-string-compression.cpp) | Read/write two-pointer technique for in-place run-length encoding |
| 0709 | [To Lower Case](https://leetcode.com/problems/to-lower-case/) | 🟢 `Easy` | [C++](Arrays/0709-to-lower-case/0709-to-lower-case.cpp) | In-place String Traversal in $O(n)$ time |
| 1108 | [Defanging an IP Address](https://leetcode.com/problems/defanging-an-ip-address) | 🟢 `Easy` | [C++](Arrays/1108-defanging-an-ip-address/1108-defanging-an-ip-address.cpp) | String Traversal + Character Replacement in $O(n)$ time |
| 1365 | [How Many Numbers Are Smaller Than the Current Number](https://leetcode.com/problems/how-many-numbers-are-smaller-than-the-current-number) | 🟢 `Easy` | [C++](Arrays/1365-how-many-numbers-are-smaller-than-the-current-number/1365-how-many-numbers-are-smaller-than-the-current-number.cpp) | Optimal Arrays & Hashing approach with clean asymptotic complexity |
| 1431 | [Kids With the Greatest Number of Candies](https://leetcode.com/problems/kids-with-the-greatest-number-of-candies/) | 🟢 `Easy` | [C++](Arrays/1431-kids-with-the-greatest-number-of-candies/1431-kids-with-the-greatest-number-of-candies.cpp) | Find Maximum + Linear Traversal in $O(n)$ time |
| 1470 | [Shuffle the Array](https://leetcode.com/problems/shuffle-the-array) | 🟢 `Easy` | [C++](Arrays/1470-shuffle-the-array/1470-shuffle-the-array.cpp) | Array Splitting + Two-Array Traversal in $O(n)$ time |
| 1475 | [Final Prices With a Special Discount in a Shop](https://leetcode.com/problems/final-prices-with-a-special-discount-in-a-shop) | 🟢 `Easy` | [C++](Arrays/1475-final-prices-with-a-special-discount-in-a-shop/1475-final-prices-with-a-special-discount-in-a-shop.cpp) | Brute Force / Nested Loop in $O(n²)$ time |
| 1528 | [Shuffle String](https://leetcode.com/problems/shuffle-string) | 🟢 `Easy` | [C++](Arrays/1528-shuffle-string/1528-shuffle-string.cpp) | Direct Indexing / Array Mapping in $O(n)$ time |
| 1572 | [Matrix Diagonal Sum](https://leetcode.com/problems/matrix-diagonal-sum) | 🟢 `Easy` | [C++](Arrays/1572-matrix-diagonal-sum/1572-matrix-diagonal-sum.cpp) | Direct Diagonal Traversal in $O(n)$ time |
| 1662 | [Check If Two String Arrays are Equivalent](https://leetcode.com/problems/check-if-two-string-arrays-are-equivalent) | 🟢 `Easy` | [C++](Arrays/1662-check-if-two-string-arrays-are-equivalent/1662-check-if-two-string-arrays-are-equivalent.cpp) | String Concatenation and Comparison in $O(n + m)$ time |
| 1672 | [Richest Customer Wealth](https://leetcode.com/problems/richest-customer-wealth) | 🟢 `Easy` | [Approach 1](Arrays/1672-richest-customer-wealth/1672-richest-customer-wealth.cpp) · [Approach 2](Arrays/1672-richest-customer-wealth/1672-richest-customer-wealth-approach-2-2d-array-traversal.cpp "2D Array Traversal + Row Sum") | 2D Array Traversal + Row Sum in $O(m * n)$ time |
| 1678 | [Goal Parser Interpretation](https://leetcode.com/problems/goal-parser-interpretation) | 🟢 `Easy` | [C++](Arrays/1678-goal-parser-interpretation/1678-goal-parser-interpretation.cpp) | String Traversal with Conditional Matching in $O(n)$ time |
| 1768 | [Merge Strings Alternately](https://leetcode.com/problems/merge-strings-alternately/description/) | 🟢 `Easy` | [C++](Arrays/1768-merge-strings-alternately/1768-merge-strings-alternately.cpp) | Two-Pointer Traversal with Remaining String Concatenation in $O(n + m)$ time |
| 1816 | [Truncate Sentence](https://leetcode.com/problems/truncate-sentence) | 🟢 `Easy` | [C++](Arrays/1816-truncate-sentence/1816-truncate-sentence.cpp) | String Traversal with Space Counting in $O(n)$ time |
| 1859 | [Sorting the Sentence](https://leetcode.com/problems/sorting-the-sentence/) | 🟢 `Easy` | [C++](Arrays/1859-sorting-the-sentence/1859-sorting-the-sentence.cpp) | Word Extraction and Positional Placement in $O(n)$ time |
| 1920 | [Build Array from Permutation](https://leetcode.com/problems/build-array-from-permutation) | 🟢 `Easy` | [C++](Arrays/1920-build-array-from-permutation/1920-build-array-from-permutation.cpp) | Direct Indexing / Array mapping in $O(n)$ time |
| 2000 | [Reverse Prefix of Word](https://leetcode.com/problems/reverse-prefix-of-word) | 🟢 `Easy` | [C++](Arrays/2000-reverse-prefix-of-word/2000-reverse-prefix-of-word.cpp) | Prefix Construction + Conditional Reversal in $O(n)$ time |
| 2011 | [Final Value of Variable After Performing Operations](https://leetcode.com/problems/final-value-of-variable-after-performing-operations/) | 🟢 `Easy` | [C++](Arrays/2011-final-value-of-variable-after-performing-operations/2011-final-value-of-variable-after-performing-operations.cpp) | Optimal Approach (String Traversal + Character Checking) in $O(n)$ time |
| 2057 | [Smallest Index With Equal Value](https://leetcode.com/problems/smallest-index-with-equal-value) | 🟢 `Easy` | [C++](Arrays/2057-smallest-index-with-equal-value/2057-smallest-index-with-equal-value.cpp) | Linear Search in $O(n)$ time |
| 2114 | [Maximum Number of Words Found in Sentences](https://leetcode.com/problems/maximum-number-of-words-found-in-sentences/) | 🟢 `Easy` | [C++](Arrays/2114-maximum-number-of-words-found-in-sentences/2114-maximum-number-of-words-found-in-sentences.cpp) | Brute Force (String Traversal + Space Counting) in $O(n)$ time |
| 2185 | [Counting Words With a Given Prefix](https://leetcode.com/problems/counting-words-with-a-given-prefix) | 🟢 `Easy` | [C++](Arrays/2185-counting-words-with-a-given-prefix/2185-counting-words-with-a-given-prefix.cpp) | String Search Using find () in $O(n * m)$ time |

<a id="-sliding-window"></a>
### 🪟 Sliding Window (Fixed & Minimum Window)

- **Core Intuition:** Maintaining a continuous window $[L, R]$ across an array or string. Expand the right boundary to satisfy target criteria, and shrink the left boundary to optimize or find the minimum feasible window.
- **When to Apply:** Contiguous subarray/substring problems looking for maximum/minimum length, exact count, or minimum window satisfying character frequencies.

| # | Problem Name | Difficulty | Solution | Approach & Key Takeaway |
|:---:|:---|:---:|:---|:---|
| 0003 | [Longest Substring Without Repeating Characters](https://leetcode.com/problems/longest-substring-without-repeating-characters) | 🟡 `Medium` | [Java](Arrays/0003-longest-substring-without-repeating-characters/0003-longest-substring-without-repeating-characters.java) | Dynamic window tracking character last-seen positions with hash map / frequency array |
| 0076 | [Minimum Window Substring](https://leetcode.com/problems/minimum-window-substring) | 🔴 `Hard` | [C++](Arrays/0076-minimum-window-substring/0076-minimum-window-substring.cpp) | Classic minimum window sliding: expand $R$ until all characters match, then greedily contract $L$ to minimize window size |
| 0239 | [Sliding Window Maximum](https://leetcode.com/problems/sliding-window-maximum) | 🔴 `Hard` | [C++](Arrays/0239-sliding-window-maximum/0239-sliding-window-maximum.cpp) | Sliding window maintained by a monotonic decreasing deque for $O(1)$ window maximum retrieval |
| 0567 | [Permutation in String](https://leetcode.com/problems/permutation-in-string) | 🟡 `Medium` | [C++](Arrays/0567-permutation-in-string/0567-permutation-in-string.cpp) | Fixed-size sliding window of length $|s1|$ checking character frequency vector equality |

<a id="-fast-slow-pointers"></a>
### 🐢🐇 Fast & Slow Pointers (Floyd's Cycle Finding)

- **Core Intuition:** Two pointers traversing sequences at different speeds ($1x$ vs $2x$). The relative distance between them changes by 1 each step, guaranteeing rendezvous if a cycle exists.
- **When to Apply:** Detecting cycles in linked lists/arrays, finding loop entry points, determining linked list middle nodes without calculating length beforehand.

| # | Problem Name | Difficulty | Solution | Approach & Key Takeaway |
|:---:|:---|:---:|:---|:---|
| 0141 | [Linked List Cycle](https://leetcode.com/problems/linked-list-cycle) | 🟢 `Easy` | [C++](Linked-List/0141-linked-list-cycle/0141-linked-list-cycle.cpp) | Floyd's cycle detection: fast and slow pointers meet if a cycle exists |
| 0142 | [Linked List Cycle II](https://leetcode.com/problems/linked-list-cycle-ii) | 🟡 `Medium` | [C++](Linked-List/0142-linked-list-cycle-ii/0142-linked-list-cycle-ii.cpp) | Meeting point reset: reset one pointer to head to find exact cycle origin node |
| 0234 | [Palindrome Linked List](https://leetcode.com/problems/palindrome-linked-list) | 🟢 `Easy` | [C++](Linked-List/0234-palindrome-linked-list/0234-palindrome-linked-list.cpp) | Fast/slow pointers to find list midpoint + reverse second half in-place + compare |
| 0287 | [Find the Duplicate Number](https://leetcode.com/problems/find-the-duplicate-number) | 🟡 `Medium` | [C++](Arrays/0287-find-the-duplicate-number/0287-find-the-duplicate-number.cpp) | Treating array indices and values as linked list nodes ($i \to nums[i]$) to detect cycle entrance |
| 0876 | [Middle of the Linked List](https://leetcode.com/problems/middle-of-the-linked-list) | 🟢 `Easy` | [C++](Linked-List/0876-middle-of-the-linked-list/0876-middle-of-the-linked-list.cpp) | Fast pointer steps twice as fast; slow pointer lands on exact middle node |

<a id="-prefix-sum"></a>
### 📊 Prefix Sum & Frequency Maps

- **Core Intuition:** Precomputing cumulative prefixes or tracking element frequencies in hash maps to answer range queries and detect subarray conditions in $O(1)$ amortized time.
- **When to Apply:** Subarray sum equals $k$, range sum caching, anagram grouping, frequency parity checks, and majority voting.

| # | Problem Name | Difficulty | Solution | Approach & Key Takeaway |
|:---:|:---|:---:|:---|:---|
| 0049 | [Group Anagrams](https://leetcode.com/problems/group-anagrams) | 🟡 `Medium` | [C++](Arrays/0049-group-anagrams/0049-group-anagrams.cpp) | Categorize strings by canonical sorted key or 26-character frequency signature |
| 0169 | [Majority Element](https://leetcode.com/problems/majority-element) | 🟢 `Easy` | [C++](Arrays/0169-majority-element/0169-majority-element.cpp) | Boyer-Moore Voting Algorithm: tracking candidate and net score in $O(1)$ auxiliary space |
| 0217 | [Contains Duplicate](https://leetcode.com/problems/contains-duplicate) | 🟢 `Easy` | [C++](Arrays/0217-contains-duplicate/0217-contains-duplicate.cpp) | Hashing using unordered_set in $O(n)$ time |
| 0242 | [Valid Anagram](https://leetcode.com/problems/valid-anagram) | 🟢 `Easy` | [C++](Arrays/0242-valid-anagram/0242-valid-anagram.cpp) | Fixed 26-character frequency count matching between two strings |
| 0387 | [First Unique Character in a String](https://leetcode.com/problems/first-unique-character-in-a-string) | 🟢 `Easy` | [C++](Arrays/0387-first-unique-character-in-a-string/0387-first-unique-character-in-a-string.cpp) | Two-pass frequency mapping to detect first element with frequency 1 |
| 0560 | [Subarray Sum Equals K](https://leetcode.com/problems/subarray-sum-equals-k) | 🟡 `Medium` | [C++](Arrays/0560-subarray-sum-equals-k/0560-subarray-sum-equals-k.cpp) | Prefix sum array paired with hash map of prefix frequencies: find count of $(prefix - k)$ in $O(n)$ |
| 0652 | [Find Duplicate Subtrees](https://leetcode.com/problems/find-duplicate-subtrees) | 🟡 `Medium` | [C++](Trees/0652-find-duplicate-subtrees/0652-find-duplicate-subtrees.cpp) | Postorder DFS + Subtree Serialization using Unique IDs + HashMap Frequency Counting in $O(n \log n)$ time |
| 0771 | [Jewels and Stones](https://leetcode.com/problems/jewels-and-stones/) | 🟢 `Easy` | [C++](Arrays/0771-jewels-and-stones/0771-jewels-and-stones.cpp) | Hash Map / Frequency Lookup in $O(J + S)$ time |
| 0859 | [Buddy Strings](https://leetcode.com/problems/buddy-strings) | 🟢 `Easy` | [C++](Arrays/0859-buddy-strings/0859-buddy-strings.cpp) | Mismatch Index Tracking + Frequency Array in $O(n)$ time |
| 1480 | [Running Sum of 1d Array](https://leetcode.com/problems/running-sum-of-1d-array) | 🟢 `Easy` | [C++](Arrays/1480-running-sum-of-1d-array/1480-running-sum-of-1d-array.cpp) | Prefix Sum (Running Sum) in $O(n)$ time |
| 1594 | [Maximum Non Negative Product in a Matrix](https://leetcode.com/problems/maximum-non-negative-product-in-a-matrix) | 🟡 `Medium` | [C++](DynamicProgramming/1594-maximum-non-negative-product-in-a-matrix/1594-maximum-non-negative-product-in-a-matrix.cpp) | Prefix state matrix tracking both minimum (negative) and maximum products |
| 2965 | [Find Missing and Repeated Values](https://leetcode.com/problems/find-missing-and-repeated-values) | 🟢 `Easy` | [C++](Math/2965-find-missing-and-repeated-values/2965-find-missing-and-repeated-values.cpp) | Frequency array / mathematical sum and square-sum formulas to pinpoint missing and duplicate numbers |
| 3551 | [Minimum Swaps to Sort by Digit Sum](https://leetcode.com/problems/minimum-swaps-to-sort-by-digit-sum) | 🟡 `Medium` | [C++](Arrays/3551-minimum-swaps-to-sort-by-digit-sum/3551-minimum-swaps-to-sort-by-digit-sum.cpp) | Sorting + Cycle detection in $O(n logn)$ time |

<a id="-monotonic-stack-queue"></a>
### 🥞 Monotonic Stack & Monotonic Queue

- **Core Intuition:** Maintaining elements in strictly ascending or descending order within a stack or deque. Eliminates sub-optimal candidates upon element arrival, resolving range bounds in amortized $O(n)$ total time.
- **When to Apply:** Next/Previous Greater or Smaller elements, largest rectangular areas in histograms, sliding window maximums.

| # | Problem Name | Difficulty | Solution | Approach & Key Takeaway |
|:---:|:---|:---:|:---|:---|
| 0084 | [Largest Rectangle in Histogram](https://leetcode.com/problems/largest-rectangle-in-histogram) | 🔴 `Hard` | [C++](Arrays/0084-largest-rectangle-in-histogram/0084-largest-rectangle-in-histogram.cpp) | Monotonic increasing stack tracking left and right boundaries for every bar in $O(n)$ |
| 0496 | [Next Greater Element I](https://leetcode.com/problems/next-greater-element-i) | 🟢 `Easy` | [C++](Arrays/0496-next-greater-element-i/0496-next-greater-element-i.cpp) | Monotonic decreasing stack caching next greater element for each array value |
| 0503 | [Next Greater Element II](https://leetcode.com/problems/next-greater-element-ii) | 🟡 `Medium` | [C++](Arrays/0503-next-greater-element-ii/0503-next-greater-element-ii.cpp) | Simulating circular array traversal via double pass with monotonic decreasing stack |
| 0901 | [Online Stock Span](https://leetcode.com/problems/online-stock-span) | 🟡 `Medium` | [C++](Arrays/0901-online-stock-span/0901-online-stock-span.cpp) | Monotonic stack storing consecutive lower prices and cumulative span weights |

<a id="-binary-search"></a>
### 🔍 Binary Search & Search Space Reduction

- **Core Intuition:** Dividing search space in half at each step in $O(\log n)$. Extends beyond simple sorted array lookups to 'Binary Search on Answer' over monotonic predicate functions.
- **When to Apply:** Sorted or rotated arrays, 2D matrix searches, finding boundaries, minimax/maximin allocation optimization.

| # | Problem Name | Difficulty | Solution | Approach & Key Takeaway |
|:---:|:---|:---:|:---|:---|
| 0033 | [Search in Rotated Sorted Array](https://leetcode.com/problems/search-in-rotated-sorted-array) | 🟡 `Medium` | [C++](BinarySearch/0033-search-in-rotated-sorted-array/0033-search-in-rotated-sorted-array.cpp) | Identifying which half is sorted to discard the other half in $O(\log n)$ |
| 0074 | [Search a 2D Matrix](https://leetcode.com/problems/search-a-2d-matrix) | 🟡 `Medium` | [C++](BinarySearch/0074-search-a-2d-matrix/0074-search-a-2d-matrix.cpp) | Standard binary search treating row-major 2D matrix as virtual flattened 1D array |
| 0222 | [Count Complete Tree Nodes](https://leetcode.com/problems/count-complete-tree-nodes) | 🟡 `Medium` | [C++](Trees/0222-count-complete-tree-nodes/0222-count-complete-tree-nodes.cpp) | Binary Tree Height + Divide and Conquer: compare left and right subtree heights to prune half the tree in $O(\log^2 n)$ |
| 0240 | [Search a 2D Matrix II](https://leetcode.com/problems/search-a-2d-matrix-ii) | 🟡 `Medium` | [C++](BinarySearch/0240-search-a-2d-matrix-ii/0240-search-a-2d-matrix-ii.cpp) | Pruning search space starting from top-right corner using matrix row/col monotonicity |
| 0378 | [Kth Smallest Element in a Sorted Matrix](https://leetcode.com/problems/kth-smallest-element-in-a-sorted-matrix) | 🟡 `Medium` | [C++](Heaps/0378-kth-smallest-element-in-a-sorted-matrix/0378-kth-smallest-element-in-a-sorted-matrix.cpp) | Binary search on value range with $O(n)$ row/col monotonic count subroutine |
| 0410 | [Split Array Largest Sum](https://leetcode.com/problems/split-array-largest-sum) | 🔴 `Hard` | [C++](BinarySearch/0410-split-array-largest-sum/0410-split-array-largest-sum.cpp) | Binary search on answer domain $[\max(nums), \sum(nums)]$ with greedy chunk validator |
| 0493 | [Reverse Pairs](https://leetcode.com/problems/reverse-pairs) | 🔴 `Hard` | [C++](Arrays/0493-reverse-pairs/0493-reverse-pairs.cpp) | Modified merge sort divide & conquer with cross-half two-pointer reverse pair counting |
| 0540 | [Single Element in a Sorted Array](https://leetcode.com/problems/single-element-in-a-sorted-array) | 🟡 `Medium` | [C++](BinarySearch/0540-single-element-in-a-sorted-array/0540-single-element-in-a-sorted-array.cpp) | Binary search checking parity invariants of identical element pairs |
| 0704 | [Binary Search](https://leetcode.com/problems/binary-search) | 🟢 `Easy` | [C++](BinarySearch/0704-binary-search/0704-binary-search.cpp) | Canonical binary search template with safe midpoint calculation `left + (right - left) / 2` |
| 0852 | [Peak Index in a Mountain Array](https://leetcode.com/problems/peak-index-in-a-mountain-array) | 🟡 `Medium` | [C++](BinarySearch/0852-peak-index-in-a-mountain-array/0852-peak-index-in-a-mountain-array.cpp) | Binary search on gradient slope checking $nums[mid] < nums[mid + 1]$ |
| 1925 | [Count Square Sum Triples](https://leetcode.com/problems/count-square-sum-triples) | 🟢 `Easy` | [C++](Math/1925-count-square-sum-triples/1925-count-square-sum-triples.cpp) | Binary Search on Answer in $O(n² * log n)$ time |
| 2064 | [Minimized Maximum of Products Distributed to Any Store](https://leetcode.com/problems/minimized-maximum-of-products-distributed-to-any-store) | 🟡 `Medium` | [C++](BinarySearch/2064-minimized-maximum-of-products-distributed-to-any-store/2064-minimized-maximum-of-products-distributed-to-any-store.cpp) | Binary search on answer for minimum store product distribution quota |

<a id="-backtracking"></a>
### 🔄 Backtracking & State-Space Search

- **Core Intuition:** Exhaustive exploration of decision trees with early pruning. Constructs candidate states step-by-step and rolls back (backtracks) state immediately when constraints are violated.
- **When to Apply:** Permutations, combinations, subsets, constraint satisfaction (Sudoku, N-Queens), and grid word searches.

| # | Problem Name | Difficulty | Solution | Approach & Key Takeaway |
|:---:|:---|:---:|:---|:---|
| 0037 | [Sudoku Solver](https://leetcode.com/problems/sudoku-solver) | 🔴 `Hard` | [C++](Backtracking/0037-sudoku-solver/0037-sudoku-solver.cpp) | Row, column, and 3x3 box constraint validation with recursive digit placement and rollback |
| 0039 | [Combination Sum](https://leetcode.com/problems/combination-sum) | 🟡 `Medium` | [C++](Backtracking/0039-combination-sum/0039-combination-sum.cpp) | Unbounded element reuse backtracking to match exact remaining sum |
| 0040 | [Combination Sum II](https://leetcode.com/problems/combination-sum-ii) | 🟡 `Medium` | [C++](Backtracking/0040-combination-sum-ii/0040-combination-sum-ii.cpp) | Sorted array backtracking with duplicate sibling branch pruning for unique combinations |
| 0046 | [Permutations](https://leetcode.com/problems/permutations) | 🟡 `Medium` | [C++](Backtracking/0046-permutations/0046-permutations.cpp) | Generating all $n!$ permutations using visited markers or in-place element swaps |
| 0051 | [N-Queens](https://leetcode.com/problems/n-queens) | 🔴 `Hard` | [C++](Backtracking/0051-n-queens/0051-n-queens.cpp) | Bitmask / boolean set tracking of safe columns and 45° / 135° diagonals |
| 0078 | [Subsets](https://leetcode.com/problems/subsets) | 🟡 `Medium` | [C++](Backtracking/0078-subsets/0078-subsets.cpp) | Power set generation via cascading pick / don't pick binary decision tree |
| 0079 | [Word Search](https://leetcode.com/problems/word-search) | 🟡 `Medium` | [C++](Backtracking/0079-word-search/0079-word-search.cpp) | 2D grid DFS matching characters with in-place cell masking and unmasking |
| 0090 | [Subsets II](https://leetcode.com/problems/subsets-ii) | 🟡 `Medium` | [C++](Backtracking/0090-subsets-ii/0090-subsets-ii.cpp) | Generating unique subsets from arrays with duplicates by sorting and skipping identical elements |
| 0113 | [Path Sum II](https://leetcode.com/problems/path-sum-ii/) | 🟡 `Medium` | [C++](Trees/0113-path-sum-ii/0113-path-sum-ii.cpp) | Backtracking DFS tracking current root-to-leaf path and collecting valid paths matching target sum |
| 0131 | [Palindrome Partitioning](https://leetcode.com/problems/palindrome-partitioning) | 🟡 `Medium` | [C++](Backtracking/0131-palindrome-partitioning/0131-palindrome-partitioning.cpp) | Backtracking substring partitions with palindrome validation memoization |
| 0494 | [Target Sum](https://leetcode.com/problems/target-sum) | 🟡 `Medium` | [C++](Backtracking/0494-target-sum/0494-target-sum.cpp) | Branching $+/-$ decision tree transformed to 0-1 knapsack subset sum |
| 0988 | [Smallest String Starting From Leaf](https://leetcode.com/problems/smallest-string-starting-from-leaf) | 🟡 `Medium` | [C++](Trees/0988-smallest-string-starting-from-leaf/0988-smallest-string-starting-from-leaf.cpp) | DFS (Depth-First Search) + Backtracking + String Comparison in $O(N * N)$ time |
| 1239 | [Maximum Length of a Concatenated String with Unique Characters](https://leetcode.com/problems/maximum-length-of-a-concatenated-string-with-unique-characters) | 🟡 `Medium` | [C++](Backtracking/1239-maximum-length-of-a-concatenated-string-with-unique-characters/1239-maximum-length-of-a-concatenated-string-with-unique-characters.cpp) | Bitmask tracking of unique characters across recursive subset combinations |
| 2596 | [Check Knight Tour Configuration](https://leetcode.com/problems/check-knight-tour-configuration) | 🟡 `Medium` | [C++](Graphs/2596-check-knight-tour-configuration/2596-check-knight-tour-configuration.cpp) | Sequential coordinate step validation verifying knight move deltas |

<a id="-tree-traversals"></a>
### 🌳 Tree Traversals, Construction & Tree DP

- **Core Intuition:** Recursive DFS (preorder, inorder, postorder) and BFS (level-order) on hierarchical structures. Aggregating subtree heights, diameters, and validating BST invariants.
- **When to Apply:** Binary trees, BST queries/mutations, lowest common ancestor, path sum maximizations, and tree diameter.

| # | Problem Name | Difficulty | Solution | Approach & Key Takeaway |
|:---:|:---|:---:|:---|:---|
| 0014 | [Longest Common Prefix](https://leetcode.com/problems/longest-common-prefix) | 🟢 `Easy` | [C++](Arrays/0014-longest-common-prefix/0014-longest-common-prefix.cpp) | Trie / vertical character scanning across string array |
| 0094 | [Binary Tree Inorder Traversal](https://leetcode.com/problems/binary-tree-inorder-traversal) | 🟢 `Easy` | [C++](Trees/0094-binary-tree-inorder-traversal/0094-binary-tree-inorder-traversal.cpp) | Left-root-right DFS traversal with recursion and iterative stack |
| 0096 | [Unique Binary Search Trees](https://leetcode.com/problems/unique-binary-search-trees) | 🟡 `Medium` | [C++](Trees/0096-unique-binary-search-trees/0096-unique-binary-search-trees.cpp) | Catalan number dynamic programming for count of unique BST shapes |
| 0098 | [Validate Binary Search Tree](https://leetcode.com/problems/validate-binary-search-tree) | 🟡 `Medium` | [C++](Trees/0098-validate-binary-search-tree/0098-validate-binary-search-tree.cpp) | Inorder strict ascending check or propagating $(minVal, maxVal)$ ranges down subtrees |
| 0099 | [Recover Binary Search Tree](https://leetcode.com/problems/recover-binary-search-tree) | 🟡 `Medium` | [C++](Trees/0099-recover-binary-search-tree/0099-recover-binary-search-tree.cpp) | Detecting two swapped nodes using inorder traversal pointers in $O(1)$ space |
| 0100 | [Same Tree](https://leetcode.com/problems/same-tree) | 🟢 `Easy` | [C++](Trees/0100-same-tree/0100-same-tree.cpp) | Simultaneous structural and value equivalence check via recursive DFS |
| 0101 | [Symmetric Tree](https://leetcode.com/problems/symmetric-tree) | 🟢 `Easy` | [C++](Trees/0101-symmetric-tree/0101-symmetric-tree.cpp) | Mirror reflection check comparing opposite outer and inner child subtrees |
| 0102 | [Binary Tree Level Order Traversal](https://leetcode.com/problems/binary-tree-level-order-traversal) | 🟡 `Medium` | [C++](Trees/0102-binary-tree-level-order-traversal/0102-binary-tree-level-order-traversal.cpp) | Queue-based level-by-level BFS collecting node values per depth |
| 0103 | [Binary Tree Zigzag Level Order Traversal](https://leetcode.com/problems/binary-tree-zigzag-level-order-traversal) | 🟡 `Medium` | [C++](Trees/0103-binary-tree-zigzag-level-order-traversal/0103-binary-tree-zigzag-level-order-traversal.cpp) | Alternating direction level-order traversal using double-ended queues |
| 0105 | [Construct Binary Tree from Preorder and Inorder Traversal](https://leetcode.com/problems/construct-binary-tree-from-preorder-and-inorder-traversal) | 🟡 `Medium` | [C++](Trees/0105-construct-binary-tree-from-preorder-and-inorder-traversal/0105-construct-binary-tree-from-preorder-and-inorder-traversal.cpp) | Preorder identifies root; inorder split gives left and right subtree sizes |
| 0106 | [Construct Binary Tree from Inorder and Postorder Traversal](https://leetcode.com/problems/construct-binary-tree-from-inorder-and-postorder-traversal) | 🟡 `Medium` | [C++](Trees/0106-construct-binary-tree-from-inorder-and-postorder-traversal/0106-construct-binary-tree-from-inorder-and-postorder-traversal.cpp) | Postorder identifies root; inorder split gives subtree boundaries recursively |
| 0108 | [Convert Sorted Array to Binary Search Tree](https://leetcode.com/problems/convert-sorted-array-to-binary-search-tree) | 🟢 `Easy` | [C++](Trees/0108-convert-sorted-array-to-binary-search-tree/0108-convert-sorted-array-to-binary-search-tree.cpp) | Midpoint divide-and-conquer to build height-balanced BST |
| 0110 | [Balanced Binary Tree](https://leetcode.com/problems/balanced-binary-tree) | 🟢 `Easy` | [C++](Trees/0110-balanced-binary-tree/0110-balanced-binary-tree.cpp) | Bottom-up height calculation with early $-1$ exit on subtree height differential $> 1$ |
| 0111 | [Minimum Depth of Binary Tree](https://leetcode.com/problems/minimum-depth-of-binary-tree) | 🟢 `Easy` | [C++](Trees/0111-minimum-depth-of-binary-tree/0111-minimum-depth-of-binary-tree.cpp) | BFS (Level Order Traversal) in $O(n)$ time |
| 0112 | [Path Sum](https://leetcode.com/problems/path-sum) | 🟢 `Easy` | [C++](Trees/0112-path-sum/0112-path-sum.cpp) | DFS recursion subtracting node values along root-to-leaf paths until target sum is 0 at a leaf |
| 0114 | [Flatten Binary Tree to Linked List](https://leetcode.com/problems/flatten-binary-tree-to-linked-list) | 🟡 `Medium` | [C++](Trees/0114-flatten-binary-tree-to-linked-list/0114-flatten-binary-tree-to-linked-list.cpp) | Rewiring right pointers to preorder sequence with Morris-like constant space traversal |
| 0116 | [Populating Next Right Pointers in Each Node](https://leetcode.com/problems/populating-next-right-pointers-in-each-node) | 🟡 `Medium` | [C++](Trees/0116-populating-next-right-pointers-in-each-node/0116-populating-next-right-pointers-in-each-node.cpp) | Using established upper-level next pointers for $O(1)$ auxiliary space linkage |
| 0124 | [Binary Tree Maximum Path Sum](https://leetcode.com/problems/binary-tree-maximum-path-sum) | 🔴 `Hard` | [C++](Trees/0124-binary-tree-maximum-path-sum/0124-binary-tree-maximum-path-sum.cpp) | Postorder tree DP computing maximum non-negative branch gain and updating global sum |
| 0129 | [Sum Root to Leaf Numbers](https://leetcode.com/problems/sum-root-to-leaf-numbers) | 🟡 `Medium` | [C++](Trees/0129-sum-root-to-leaf-numbers/0129-sum-root-to-leaf-numbers.cpp) | Top-Down DFS (Root-to-Leaf DFS) + Running Number in $O(n)$ time |
| 0144 | [Binary Tree Preorder Traversal](https://leetcode.com/problems/binary-tree-preorder-traversal) | 🟢 `Easy` | [C++](Trees/0144-binary-tree-preorder-traversal/0144-binary-tree-preorder-traversal.cpp) | Root-left-right recursive and iterative stack traversal |
| 0145 | [Binary Tree Postorder Traversal](https://leetcode.com/problems/binary-tree-postorder-traversal) | 🟢 `Easy` | [C++](Trees/0145-binary-tree-postorder-traversal/0145-binary-tree-postorder-traversal.cpp) | Left-right-root postorder traversal with stack |
| 0173 | [Binary Search Tree Iterator](https://leetcode.com/problems/binary-search-tree-iterator) | 🟡 `Medium` | [C++](Trees/0173-binary-search-tree-iterator/0173-binary-search-tree-iterator.cpp) | Controlled inorder traversal with push-all-left stack in $O(h)$ memory |
| 0199 | [Binary Tree Right Side View](https://leetcode.com/problems/binary-tree-right-side-view) | 🟡 `Medium` | [App 1](Trees/0199-binary-tree-right-side-view/0199-binary-tree-right-side-view.cpp) · [App 2](Trees/0199-binary-tree-right-side-view/0199-binary-tree-right-side-view-approach-2-bfs.cpp "BFS(Level Order Traversal)") · [App 3](Trees/0199-binary-tree-right-side-view/0199-binary-tree-right-side-view-approach-3-dfs.cpp "DFS(Preorder Traversal)") | Level-order BFS picking last node or right-first DFS |
| 0230 | [Kth Smallest Element in a BST](https://leetcode.com/problems/kth-smallest-element-in-a-bst) | 🟡 `Medium` | [C++](Trees/0230-kth-smallest-element-in-a-bst/0230-kth-smallest-element-in-a-bst.cpp) | Inorder traversal stopping at $k$-th visited element |
| 0235 | [Lowest Common Ancestor of a Binary Search Tree](https://leetcode.com/problems/lowest-common-ancestor-of-a-binary-search-tree) | 🟡 `Medium` | [C++](Trees/0235-lowest-common-ancestor-of-a-binary-search-tree/0235-lowest-common-ancestor-of-a-binary-search-tree.cpp) | BST navigation branching based on split across node value |
| 0236 | [Lowest Common Ancestor of a Binary Tree](https://leetcode.com/problems/lowest-common-ancestor-of-a-binary-tree) | 🟡 `Medium` | [C++](Trees/0236-lowest-common-ancestor-of-a-binary-tree/0236-lowest-common-ancestor-of-a-binary-tree.cpp) | Postorder search bubbling up target nodes to first shared ancestor |
| 0450 | [Delete Node in a BST](https://leetcode.com/problems/delete-node-in-a-bst) | 🟡 `Medium` | [C++](Trees/0450-delete-node-in-a-bst/0450-delete-node-in-a-bst.cpp) | BST search and successor splicing upon removing two-child nodes |
| 0513 | [Find Bottom Left Tree Value](https://leetcode.com/problems/find-bottom-left-tree-value/) | 🟡 `Medium` | [C++](Trees/0513-find-bottom-left-tree-value/0513-find-bottom-left-tree-value.cpp) | BFS (Level Order Traversal) in $O(n)$ time |
| 0515 | [Find Largest Value in Each Tree Row](https://leetcode.com/problems/find-largest-value-in-each-tree-row) | 🟡 `Medium` | [C++](Trees/0515-find-largest-value-in-each-tree-row/0515-find-largest-value-in-each-tree-row.cpp) | BFS (Level Order Traversal) + Maximum Value Tracking in $O(n)$ time |
| 0543 | [Diameter of Binary Tree](https://leetcode.com/problems/diameter-of-binary-tree) | 🟢 `Easy` | [C++](Trees/0543-diameter-of-binary-tree/0543-diameter-of-binary-tree.cpp) | Postorder depth calculation updating maximum left+right path |
| 0572 | [Subtree of Another Tree](https://leetcode.com/problems/subtree-of-another-tree) | 🟢 `Easy` | [C++](Trees/0572-subtree-of-another-tree/0572-subtree-of-another-tree.cpp) | Recursive root matching with exact tree equivalence subroutine |
| 0623 | [Add One Row to Tree](https://leetcode.com/problems/add-one-row-to-tree) | 🟡 `Medium` | [C++](Trees/0623-add-one-row-to-tree/0623-add-one-row-to-tree.cpp) | Level-order BFS traversing to depth - 1 to splice new row nodes between parent and children |
| 0662 | [Maximum Width of Binary Tree](https://leetcode.com/problems/maximum-width-of-binary-tree) | 🟡 `Medium` | [C++](Trees/0662-maximum-width-of-binary-tree/0662-maximum-width-of-binary-tree.cpp) | Zero-indexed heap-like coordinate tagging per level to prevent overflow |
| 0783 | [Minimum Distance Between BST Nodes](https://leetcode.com/problems/minimum-distance-between-bst-nodes) | 🟢 `Easy` | [C++](Trees/0783-minimum-distance-between-bst-nodes/0783-minimum-distance-between-bst-nodes.cpp) | Inorder traversal tracking running minimum difference between neighbors |
| 0814 | [Binary Tree Pruning](https://leetcode.com/problems/binary-tree-pruning) | 🟡 `Medium` | [C++](Trees/0814-binary-tree-pruning/0814-binary-tree-pruning.cpp) | Bottom-up postorder DFS recursively removing subtrees that do not contain a 1 |
| 0863 | [All Nodes Distance K in Binary Tree](https://leetcode.com/problems/all-nodes-distance-k-in-binary-tree/) | 🟡 `Medium` | [C++](Trees/0863-all-nodes-distance-k-in-binary-tree/0863-all-nodes-distance-k-in-binary-tree.cpp) | Parent Mapping (DFS) + BFS (Level Order Traversal) in $O(n)$ time |
| 0872 | [Leaf-Similar Trees](https://leetcode.com/problems/leaf-similar-trees) | 🟢 `Easy` | [C++](Trees/0872-leaf-similar-trees/0872-leaf-similar-trees.cpp) | DFS leaf-node collection comparing leaf value sequences of both binary trees |
| 0951 | [Flip Equivalent Binary Trees](https://leetcode.com/problems/flip-equivalent-binary-trees/) | 🟡 `Medium` | [C++](Trees/0951-flip-equivalent-binary-trees/0951-flip-equivalent-binary-trees.cpp) | Recusive DFS in $O(n)$ time |
| 0958 | [Check Completeness of a Binary Tree](https://leetcode.com/problems/check-completeness-of-a-binary-tree) | 🟡 `Medium` | [C++](Trees/0958-check-completeness-of-a-binary-tree/0958-check-completeness-of-a-binary-tree.cpp) | Level-order BFS verifying no non-null node appears after the first null node is encountered |
| 0979 | [Distribute Coins in Binary Tree](https://leetcode.com/problems/distribute-coins-in-binary-tree) | 🟡 `Medium` | [C++](Trees/0979-distribute-coins-in-binary-tree/0979-distribute-coins-in-binary-tree.cpp) | DFS (Postorder) in $O(n)$ time |
| 1008 | [Construct Binary Search Tree from Preorder Traversal](https://leetcode.com/problems/construct-binary-search-tree-from-preorder-traversal) | 🟡 `Medium` | [C++](Trees/1008-construct-binary-search-tree-from-preorder-traversal/1008-construct-binary-search-tree-from-preorder-traversal.cpp) | Monotonic upper-bound recursive BST reconstruction in $O(n)$ |
| 1026 | [Maximum Difference Between Node and Ancestor](https://leetcode.com/problems/maximum-difference-between-node-and-ancestor/) | 🟡 `Medium` | [Approach 1](Trees/1026-maximum-difference-between-node-and-ancestor/1026-maximum-difference-between-node-and-ancestor.cpp "Brute Force(Using two separate DFS)") · [Approach 2](Trees/1026-maximum-difference-between-node-and-ancestor/1026-maximum-difference-between-node-and-ancestor-approach-2-optimal.cpp "Optimal(DFS + Min/Max on Current Path)") | Brute Force (Using two separate DFS) in $O(n * n)$ time |
| 1038 | [Binary Search Tree to Greater Sum Tree](https://leetcode.com/problems/binary-search-tree-to-greater-sum-tree) | 🟡 `Medium` | [C++](Trees/1038-binary-search-tree-to-greater-sum-tree/1038-binary-search-tree-to-greater-sum-tree.cpp) | Reverse inorder traversal (right-root-left) accumulating suffix sum |
| 1110 | [Delete Nodes And Return Forest](https://leetcode.com/problems/delete-nodes-and-return-forest) | 🟡 `Medium` | [C++](Trees/1110-delete-nodes-and-return-forest/1110-delete-nodes-and-return-forest.cpp) | Postorder DFS disconnecting deleted nodes with hash set lookup and adding non-null children as new tree roots |
| 1161 | [Maximum Level Sum of a Binary Tree](https://leetcode.com/problems/maximum-level-sum-of-a-binary-tree) | 🟡 `Medium` | [C++](Trees/1161-maximum-level-sum-of-a-binary-tree/1161-maximum-level-sum-of-a-binary-tree.cpp) | BFS level summation tracking index with maximum aggregate sum |
| 1261 | [Find Elements in a Contaminated Binary Tree](https://leetcode.com/problems/find-elements-in-a-contaminated-binary-tree/) | 🟡 `Medium` | [C++](Trees/1261-find-elements-in-a-contaminated-binary-tree/1261-find-elements-in-a-contaminated-binary-tree.cpp) | DFS + HashSet in $O(n + q)$ time |
| 1325 | [Delete Leaves With a Given Value](https://leetcode.com/problems/delete-leaves-with-a-given-value) | 🟡 `Medium` | [C++](Trees/1325-delete-leaves-with-a-given-value/1325-delete-leaves-with-a-given-value.cpp) | DFS (Postorder) in $O(n)$ time |
| 1339 | [Maximum Product of Splitted Binary Tree](https://leetcode.com/problems/maximum-product-of-splitted-binary-tree) | 🟡 `Medium` | [C++](Trees/1339-maximum-product-of-splitted-binary-tree/1339-maximum-product-of-splitted-binary-tree.cpp) | Subtree Sum + Complement Sum in $O(n)$ time |
| 1361 | [Validate Binary Tree Nodes](https://leetcode.com/problems/validate-binary-tree-nodes) | 🟡 `Medium` | [C++](Trees/1361-validate-binary-tree-nodes/1361-validate-binary-tree-nodes.cpp) | Parent Count + Root Detection + DFS Connectivity in $O(n)$ time |
| 1367 | [Linked List in Binary Tree](https://leetcode.com/problems/linked-list-in-binary-tree) | 🟡 `Medium` | [C++](Trees/1367-linked-list-in-binary-tree/1367-linked-list-in-binary-tree.cpp) | DFS + Recursive Matching in $O(N * M)$ time |
| 1443 | [Minimum Time to Collect All Apples in a Tree](https://leetcode.com/problems/minimum-time-to-collect-all-apples-in-a-tree/) | 🟡 `Medium` | [C++](Trees/1443-minimum-time-to-collect-all-apples-in-a-tree/1443-minimum-time-to-collect-all-apples-in-a-tree.cpp) | Bottom-up DFS summing round-trip edge costs for apple-bearing subtrees |
| 1457 | [Pseudo-Palindromic Paths in a Binary Tree](https://leetcode.com/problems/pseudo-palindromic-paths-in-a-binary-tree) | 🟡 `Medium` | [C++](Trees/1457-pseudo-palindromic-paths-in-a-binary-tree/1457-pseudo-palindromic-paths-in-a-binary-tree.cpp) | DFS (Preorder) + Bitmasking in $O(n)$ time |
| 1519 | [Number of Nodes in the Sub-Tree With the Same Label](https://leetcode.com/problems/number-of-nodes-in-the-sub-tree-with-the-same-label) | 🟡 `Medium` | [C++](Trees/1519-number-of-nodes-in-the-sub-tree-with-the-same-label/1519-number-of-nodes-in-the-sub-tree-with-the-same-label.cpp) | Postorder 26-length frequency array merging from child subtrees |
| 1530 | [Number of Good Leaf Nodes Pairs](https://leetcode.com/problems/number-of-good-leaf-nodes-pairs) | 🟡 `Medium` | [C++](Trees/1530-number-of-good-leaf-nodes-pairs/1530-number-of-good-leaf-nodes-pairs.cpp) | Postorder DFS + Tree Dynamic Programming (Distance Tracking) in $O(N × D²)$ time |
| 1569 | [Number of Ways to Reorder Array to Get Same BST](https://leetcode.com/problems/number-of-ways-to-reorder-array-to-get-same-bst) | 🔴 `Hard` | [C++](Trees/1569-number-of-ways-to-reorder-array-to-get-same-bst/1569-number-of-ways-to-reorder-array-to-get-same-bst.cpp) | //Time Complexity = O (n²) in $O(n²)$ time |
| 1609 | [Even Odd Tree](https://leetcode.com/problems/even-odd-tree) | 🟡 `Medium` | [C++](Trees/1609-even-odd-tree/1609-even-odd-tree.cpp) | BFS (Level Order Traversal) in $O(n)$ time |
| 1932 | [Merge BSTs to Create Single BST](https://leetcode.com/problems/merge-bsts-to-create-single-bst) | 🔴 `Hard` | [C++](Trees/1932-merge-bsts-to-create-single-bst/1932-merge-bsts-to-create-single-bst.cpp) | BST root-leaf matching, cycle check, and global BST inorder validation |
| 2096 | [Step-By-Step Directions From a Binary Tree Node to Another](https://leetcode.com/problems/step-by-step-directions-from-a-binary-tree-node-to-another) | 🟡 `Medium` | [C++](Trees/2096-step-by-step-directions-from-a-binary-tree-node-to-another/2096-step-by-step-directions-from-a-binary-tree-node-to-another.cpp) | Root-to-Node Path (DFS) + LCA (Lowest Common Ancestor) in $O(n)$ time |
| 2196 | [Create Binary Tree From Descriptions](https://leetcode.com/problems/create-binary-tree-from-descriptions) | 🟡 `Medium` | [C++](Trees/2196-create-binary-tree-from-descriptions/2196-create-binary-tree-from-descriptions.cpp) | HashMap + ChildSet in $O(n)$ time |
| 2246 | [Longest Path With Different Adjacent Characters](https://leetcode.com/problems/longest-path-with-different-adjacent-characters) | 🔴 `Hard` | [C++](Trees/2246-longest-path-with-different-adjacent-characters/2246-longest-path-with-different-adjacent-characters.cpp) | Tree DP returning longest branch and updating top-2 branch sum |
| 2265 | [Count Nodes Equal to Average of Subtree](https://leetcode.com/problems/count-nodes-equal-to-average-of-subtree) | 🟡 `Medium` | [C++](Trees/2265-count-nodes-equal-to-average-of-subtree/2265-count-nodes-equal-to-average-of-subtree.cpp) | DFS (Postorder) in $O(n)$ time |
| 2385 | [Amount of Time for Binary Tree to Be Infected](https://leetcode.com/problems/amount-of-time-for-binary-tree-to-be-infected) | 🟡 `Medium` | [C++](Trees/2385-amount-of-time-for-binary-tree-to-be-infected/2385-amount-of-time-for-binary-tree-to-be-infected.cpp) | Parent map (DFS) + BFS in $O(n)$ time |
| 2415 | [Reverse Odd Levels of Binary Tree](https://leetcode.com/problems/reverse-odd-levels-of-binary-tree) | 🟡 `Medium` | [C++](Trees/2415-reverse-odd-levels-of-binary-tree/2415-reverse-odd-levels-of-binary-tree.cpp) | BFS (level order) + Two-Pointer Reversal (left & right) in $O(n)$ time |
| 2458 | [Height of Binary Tree After Subtree Removal Queries](https://leetcode.com/problems/height-of-binary-tree-after-subtree-removal-queries) | 🔴 `Hard` | [C++](Trees/2458-height-of-binary-tree-after-subtree-removal-queries/2458-height-of-binary-tree-after-subtree-removal-queries.cpp) | DFS + Tree DP (Rerooting DP using DFS) in $O(n + m)$ time |
| 2471 | [Minimum Number of Operations to Sort a Binary Tree by Level](https://leetcode.com/problems/minimum-number-of-operations-to-sort-a-binary-tree-by-level) | 🟡 `Medium` | [C++](Trees/2471-minimum-number-of-operations-to-sort-a-binary-tree-by-level/2471-minimum-number-of-operations-to-sort-a-binary-tree-by-level.cpp) | BFS + Cycle detection in $O(n \log n)$ time |
| 2641 | [Cousins in Binary Tree II](https://leetcode.com/problems/cousins-in-binary-tree-ii) | 🟡 `Medium` | [C++](Trees/2641-cousins-in-binary-tree-ii/2641-cousins-in-binary-tree-ii.cpp) | BFS (level order traversal) in $O(n)$ time |
| 2913 | [Subarrays Distinct Element Sum of Squares I](https://leetcode.com/problems/subarrays-distinct-element-sum-of-squares-i) | 🟢 `Easy` | [C++](Trees/2913-subarrays-distinct-element-sum-of-squares-i/2913-subarrays-distinct-element-sum-of-squares-i.cpp) | Brute Force + Set in $O(n * n)$ time |
| 2916 | [Subarrays Distinct Element Sum of Squares II](https://leetcode.com/problems/subarrays-distinct-element-sum-of-squares-ii) | 🔴 `Hard` | [C++](Trees/2916-subarrays-distinct-element-sum-of-squares-ii/2916-subarrays-distinct-element-sum-of-squares-ii.cpp) | Segment Tree with Lazy Propagation + Range Updates in $O(n logn)$ time |

<a id="-graph-bfs"></a>
### 🕸️ Graph BFS & Multi-Source BFS

- **Core Intuition:** Layer-by-layer exploration guaranteeing shortest paths in unweighted graphs or simulating simultaneous multi-source wave propagation.
- **When to Apply:** Shortest path in unweighted graphs/grids, minimum step conversions, and simultaneous multi-point spread (fire, rot, infection).

| # | Problem Name | Difficulty | Solution | Approach & Key Takeaway |
|:---:|:---|:---:|:---|:---|
| 0365 | [Water and Jug Problem](https://leetcode.com/problems/water-and-jug-problem/) | 🟡 `Medium` | [C++](Graphs/0365-water-and-jug-problem/0365-water-and-jug-problem.cpp) | State-space BFS exploring 6 fill, empty, and pour transitions between two jugs |
| 0433 | [Minimum Genetic Mutation](https://leetcode.com/problems/minimum-genetic-mutation) | 🟡 `Medium` | [C++](Graphs/0433-minimum-genetic-mutation/0433-minimum-genetic-mutation.cpp) | State graph BFS transforming gene strings one mutation at a time |
| 0542 | [01 Matrix](https://leetcode.com/problems/01-matrix) | 🟡 `Medium` | [C++](Graphs/0542-01-matrix/0542-01-matrix.cpp) | Multi-source BFS initialized with all zero cells computing distance outward |
| 0733 | [Flood Fill](https://leetcode.com/problems/flood-fill) | 🟢 `Easy` | [C++](Graphs/0733-flood-fill/0733-flood-fill.cpp) | Grid flood fill updating connected pixels of identical original color |
| 0994 | [Rotting Oranges](https://leetcode.com/problems/rotting-oranges) | 🟡 `Medium` | [C++](Graphs/0994-rotting-oranges/0994-rotting-oranges.cpp) | Multi-source BFS spreading rot layer-by-layer to adjacent fresh oranges |
| 1091 | [Shortest Path in Binary Matrix](https://leetcode.com/problems/shortest-path-in-binary-matrix) | 🟡 `Medium` | [Approach 1](Graphs/1091-shortest-path-in-binary-matrix/1091-shortest-path-in-binary-matrix.cpp "BFS(Breadth First Search)") · [Approach 2](Graphs/1091-shortest-path-in-binary-matrix/1091-shortest-path-in-binary-matrix-approach-2-dijkstras-algorithm.cpp "Dijkstra's Algorithm") | 8-directional BFS in binary grid to find shortest path to bottom-right |
| 1926 | [Nearest Exit from Entrance in Maze](https://leetcode.com/problems/nearest-exit-from-entrance-in-maze) | 🟡 `Medium` | [C++](Graphs/1926-nearest-exit-from-entrance-in-maze/1926-nearest-exit-from-entrance-in-maze.cpp) | Queue BFS stepping through open cells to nearest perimeter boundary |
| 3286 | [Find a Safe Walk Through a Grid](https://leetcode.com/problems/find-a-safe-walk-through-a-grid/) | 🟡 `Medium` | [C++](Graphs/3286-find-a-safe-walk-through-a-grid/3286-find-a-safe-walk-through-a-grid.cpp) | BFS directly on grid tracking best remaining health state |

<a id="-graph-dfs"></a>
### 🗺️ Graph DFS, Connectivity & Bipartite Graphs

- **Core Intuition:** Deep recursive traversal across edges to discover connected components, cycle existence, and 2-colorability (bipartite graphs).
- **When to Apply:** Connected components counting, island problems, graph coloring, all-paths enumeration.

| # | Problem Name | Difficulty | Solution | Approach & Key Takeaway |
|:---:|:---|:---:|:---|:---|
| 0133 | [Clone Graph](https://leetcode.com/problems/clone-graph) | 🟡 `Medium` | [C++](Graphs/0133-clone-graph/0133-clone-graph.cpp) | DFS/BFS with hash map mapping original nodes to cloned counterparts |
| 0200 | [Number of Islands](https://leetcode.com/problems/number-of-islands) | 🟡 `Medium` | [C++](Graphs/0200-number-of-islands/0200-number-of-islands.cpp) | Grid DFS sinking visited land components ('1' to '0') |
| 0785 | [Is Graph Bipartite?](https://leetcode.com/problems/is-graph-bipartite) | 🟡 `Medium` | [C++](Graphs/0785-is-graph-bipartite/0785-is-graph-bipartite.cpp) | 2-coloring graph using alternating color DFS to detect odd-length cycles |
| 0797 | [All Paths From Source to Target](https://leetcode.com/problems/all-paths-from-source-to-target) | 🟡 `Medium` | [C++](Graphs/0797-all-paths-from-source-to-target/0797-all-paths-from-source-to-target.cpp) | DAG DFS path tracking from source 0 to target $n-1$ |
| 0841 | [Keys and Rooms](https://leetcode.com/problems/keys-and-rooms) | 🟡 `Medium` | [Approach 1](Graphs/0841-keys-and-rooms/0841-keys-and-rooms.cpp "BFS(Breadth First Search)") · [Approach 2](Graphs/0841-keys-and-rooms/0841-keys-and-rooms-approach-2-dfs.cpp "DFS") | DFS/BFS room reachability check starting from room 0 |
| 0886 | [Possible Bipartition](https://leetcode.com/problems/possible-bipartition/) | 🟡 `Medium` | [C++](Graphs/0886-possible-bipartition/0886-possible-bipartition.cpp) | Modeling dislikes as graph edges and checking 2-colorability |
| 1971 | [Find if Path Exists in Graph](https://leetcode.com/problems/find-if-path-exists-in-graph) | 🟢 `Easy` | [C++](Graphs/1971-find-if-path-exists-in-graph/1971-find-if-path-exists-in-graph.cpp) | BFS/DFS or DSU to verify path between source and destination |
| 2359 | [Find Closest Node to Given Two Nodes](https://leetcode.com/problems/find-closest-node-to-given-two-nodes) | 🟡 `Medium` | [C++](Graphs/2359-find-closest-node-to-given-two-nodes/2359-find-closest-node-to-given-two-nodes.cpp) | Distance Tracking/ Graph Traversal in $O(n)$ time |
| 2492 | [Minimum Score of a Path Between Two Cities](https://leetcode.com/problems/minimum-score-of-a-path-between-two-cities) | 🟡 `Medium` | [C++](Graphs/2492-minimum-score-of-a-path-between-two-cities/2492-minimum-score-of-a-path-between-two-cities.cpp) | DFS-Connected Component Traversal in $O(n + E)$ time |

<a id="-topological-sort"></a>
### 🧭 Topological Sort (DAG Dependency Resolution)

- **Core Intuition:** Linearly ordering vertices of a Directed Acyclic Graph such that every directed edge $u \to v$ has $u$ before $v$. Detects cycles when ordering is incomplete.
- **When to Apply:** Course prerequisites, task compilation schedules, and cycle detection in directed graphs.

| # | Problem Name | Difficulty | Solution | Approach & Key Takeaway |
|:---:|:---|:---:|:---|:---|
| 0207 | [Course Schedule](https://leetcode.com/problems/course-schedule) | 🟡 `Medium` | [C++](Graphs/0207-course-schedule/0207-course-schedule.cpp) | Detecting directed cycles via Kahn's algorithm (in-degree queue) or 3-color DFS |
| 0210 | [Course Schedule II](https://leetcode.com/problems/course-schedule-ii) | 🟡 `Medium` | [C++](Graphs/0210-course-schedule-ii/0210-course-schedule-ii.cpp) | Returning valid dependency resolution sequence via topological sort |

<a id="-disjoint-set-union"></a>
### 🔗 Disjoint Set Union (DSU / Union-Find) & MST

- **Core Intuition:** Near $O(1)$ amortized operations (`find` with path compression, `union` by rank) to manage dynamic connectivity and find Minimum Spanning Trees (MST).
- **When to Apply:** Dynamic connected components, cycle detection in undirected graphs, Kruskal's MST algorithm.

| # | Problem Name | Difficulty | Solution | Approach & Key Takeaway |
|:---:|:---|:---:|:---|:---|
| 0547 | [Number of Provinces](https://leetcode.com/problems/number-of-provinces) | 🟡 `Medium` | [C++](Graphs/0547-number-of-provinces/0547-number-of-provinces.cpp) | Union-Find grouping directly connected cities into provinces |
| 0684 | [Redundant Connection](https://leetcode.com/problems/redundant-connection) | 🟡 `Medium` | [C++](Graphs/0684-redundant-connection/0684-redundant-connection.cpp) | Finding edge whose endpoints already belong to same connected component |
| 0947 | [Most Stones Removed with Same Row or Column](https://leetcode.com/problems/most-stones-removed-with-same-row-or-column) | 🟡 `Medium` | [C++](Graphs/0947-most-stones-removed-with-same-row-or-column/0947-most-stones-removed-with-same-row-or-column.cpp) | Unifying stone rows and columns to count connected components |
| 0990 | [Satisfiability of Equality Equations](https://leetcode.com/problems/satisfiability-of-equality-equations) | 🟡 `Medium` | [C++](Graphs/0990-satisfiability-of-equality-equations/0990-satisfiability-of-equality-equations.cpp) | Unifying equal variables and validating inequalities against components |
| 1061 | [Lexicographically Smallest Equivalent String](https://leetcode.com/problems/lexicographically-smallest-equivalent-string) | 🟡 `Medium` | [C++](Graphs/1061-lexicographically-smallest-equivalent-string/1061-lexicographically-smallest-equivalent-string.cpp) | DSU with root representing lexicographically smallest character |
| 1319 | [Number of Operations to Make Network Connected](https://leetcode.com/problems/number-of-operations-to-make-network-connected/) | 🟡 `Medium` | [C++](Graphs/1319-number-of-operations-to-make-network-connected/1319-number-of-operations-to-make-network-connected.cpp) | Counting surplus edges vs number of disconnected components |
| 1584 | [Min Cost to Connect All Points](https://leetcode.com/problems/min-cost-to-connect-all-points) | 🟡 `Medium` | [C++](Graphs/1584-min-cost-to-connect-all-points/1584-min-cost-to-connect-all-points.cpp) | Kruskal's MST with DSU / Prim's greedy algorithm on complete graph |
| 2316 | [Count Unreachable Pairs of Nodes in an Undirected Graph](https://leetcode.com/problems/count-unreachable-pairs-of-nodes-in-an-undirected-graph) | 🟡 `Medium` | [C++](Graphs/2316-count-unreachable-pairs-of-nodes-in-an-undirected-graph/2316-count-unreachable-pairs-of-nodes-in-an-undirected-graph.cpp) | DSU component size calculation to compute non-connected node pairs |
| 2421 | [Number of Good Paths](https://leetcode.com/problems/number-of-good-paths) | 🔴 `Hard` | [C++](Graphs/2421-number-of-good-paths/2421-number-of-good-paths.cpp) | Sorting nodes by value and merging components with DSU incrementally |

<a id="-shortest-paths"></a>
### 🚀 Shortest Paths in Weighted Graphs (Dijkstra & Relaxation)

- **Core Intuition:** Finding lowest-cost paths in non-negatively weighted graphs using priority queue relaxation (Dijkstra) or step-constrained relaxation (Bellman-Ford).
- **When to Apply:** Minimum latency, lowest flight fare with stopover limits, minimum effort paths in elevation grids.

| # | Problem Name | Difficulty | Solution | Approach & Key Takeaway |
|:---:|:---|:---:|:---|:---|
| 0743 | [Network Delay Time](https://leetcode.com/problems/network-delay-time) | 🟡 `Medium` | [C++](Graphs/0743-network-delay-time/0743-network-delay-time.cpp) | Standard Dijkstra algorithm using min-heap for single-source shortest paths |
| 0787 | [Cheapest Flights Within K Stops](https://leetcode.com/problems/cheapest-flights-within-k-stops) | 🟡 `Medium` | [C++](Graphs/0787-cheapest-flights-within-k-stops/0787-cheapest-flights-within-k-stops.cpp) | Bellman-Ford / layer-by-layer BFS with at most $k$ edge relaxations |
| 1334 | [Find the City With the Smallest Number of Neighbors at a Threshold Distance](https://leetcode.com/problems/find-the-city-with-the-smallest-number-of-neighbors-at-a-threshold-distance) | 🟡 `Medium` | [C++](Graphs/1334-find-the-city-with-the-smallest-number-of-neighbors-at-a-threshold-distance/1334-find-the-city-with-the-smallest-number-of-neighbors-at-a-threshold-distance.cpp) | Using Dijkstra's Algorithm (very lengthy) |
| 1631 | [Path With Minimum Effort](https://leetcode.com/problems/path-with-minimum-effort) | 🟡 `Medium` | [App 1](Graphs/1631-path-with-minimum-effort/1631-path-with-minimum-effort.cpp "Dijkstra's Algorithm") · [App 2](Graphs/1631-path-with-minimum-effort/1631-path-with-minimum-effort-approach-2.cpp) · [App 3](Graphs/1631-path-with-minimum-effort/1631-path-with-minimum-effort-approach-3-dijkstras-algorithm.cpp "Dijkstra's Algorithm") | Dijkstra on grid minimizing maximum adjacent height difference |
| 1976 | [Number of Ways to Arrive at Destination](https://leetcode.com/problems/number-of-ways-to-arrive-at-destination) | 🟡 `Medium` | [C++](Graphs/1976-number-of-ways-to-arrive-at-destination/1976-number-of-ways-to-arrive-at-destination.cpp) | Dijkstra tracking shortest distances and DP path counts modulo $10^9+7$ |

<a id="-dynamic-programming"></a>
### 🧩 Dynamic Programming (1D, 2D Grid, String, Intervals & Partition)

- **Core Intuition:** Formulating recursive optimal substructure and caching overlapping subproblems. Transforms exponential brute-force searches into polynomial time.
- **When to Apply:** Knapsack problems, longest common subsequences, minimum edit operations, matrix paths, partition optimization.

| # | Problem Name | Difficulty | Solution | Approach & Key Takeaway |
|:---:|:---|:---:|:---|:---|
| 0005 | [Longest Palindromic Substring](https://leetcode.com/problems/longest-palindromic-substring) | 🟡 `Medium` | [C++](DynamicProgramming/0005-longest-palindromic-substring/0005-longest-palindromic-substring.cpp) | Top-Down Approach (Recursion + Memoization) |
| 0042 | [Trapping Rain Water](https://leetcode.com/problems/trapping-rain-water) | 🔴 `Hard` | [C++](DynamicProgramming/0042-trapping-rain-water/0042-trapping-rain-water.cpp) | Prefix max and suffix max arrays or two-pointer space optimization |
| 0053 | [Maximum Subarray](https://leetcode.com/problems/maximum-subarray) | 🟡 `Medium` | [C++](DynamicProgramming/0053-maximum-subarray/0053-maximum-subarray.cpp) | Kadane's algorithm deciding whether to extend or start new subarray sum |
| 0062 | [Unique Paths](https://leetcode.com/problems/unique-paths) | 🟡 `Medium` | [C++](DynamicProgramming/0062-unique-paths/0062-unique-paths.cpp) | 2D grid combinations $dp[i][j] = dp[i-1][j] + dp[i][j-1]$ |
| 0063 | [Unique Paths II](https://leetcode.com/problems/unique-paths-ii) | 🟡 `Medium` | [C++](DynamicProgramming/0063-unique-paths-ii/0063-unique-paths-ii.cpp) | Grid DP setting obstacle cells to 0 paths |
| 0072 | [Edit Distance](https://leetcode.com/problems/edit-distance) | 🟡 `Medium` | [C++](DynamicProgramming/0072-edit-distance/0072-edit-distance.cpp) | Levenshtein distance 2D DP for insert, delete, and replace operations |
| 0121 | [Best Time to Buy and Sell Stock](https://leetcode.com/problems/best-time-to-buy-and-sell-stock) | 🟢 `Easy` | [C++](DynamicProgramming/0121-best-time-to-buy-and-sell-stock/0121-best-time-to-buy-and-sell-stock.cpp) | Single pass tracking running minimum price and maximum profit |
| 0132 | [Palindrome Partitioning II](https://leetcode.com/problems/palindrome-partitioning-ii) | 🔴 `Hard` | [C++](DynamicProgramming/0132-palindrome-partitioning-ii/0132-palindrome-partitioning-ii.cpp) | 1D DP for minimum cuts utilizing 2D palindrome lookup table |
| 0198 | [House Robber](https://leetcode.com/problems/house-robber) | 🟡 `Medium` | [C++](DynamicProgramming/0198-house-robber/0198-house-robber.cpp) | State transition $dp[i] = \max(dp[i-1], dp[i-2] + nums[i])$ |
| 0213 | [House Robber II](https://leetcode.com/problems/house-robber-ii) | 🟡 `Medium` | [C++](DynamicProgramming/0213-house-robber-ii/0213-house-robber-ii.cpp) | Running House Robber I twice (excluding first or last house) for circularity |
| 0264 | [Ugly Number II](https://leetcode.com/problems/ugly-number-ii) | 🟡 `Medium` | [C++](DynamicProgramming/0264-ugly-number-ii/0264-ugly-number-ii.cpp) | Generating ugly numbers in order via three pointers $(2, 3, 5)$ |
| 0279 | [Perfect Squares](https://leetcode.com/problems/perfect-squares) | 🟡 `Medium` | [C++](DynamicProgramming/0279-perfect-squares/0279-perfect-squares.cpp) | Unbounded knapsack style 1D DP or Lagrange's four-square theorem |
| 0300 | [Longest Increasing Subsequence](https://leetcode.com/problems/longest-increasing-subsequence) | 🟡 `Medium` | [C++](DynamicProgramming/0300-longest-increasing-subsequence/0300-longest-increasing-subsequence.cpp) | Classic $O(n^2)$ DP or $O(n \log n)$ patience sorting with binary search |
| 0322 | [Coin Change](https://leetcode.com/problems/coin-change) | 🟡 `Medium` | [C++](DynamicProgramming/0322-coin-change/0322-coin-change.cpp) | Unbounded knapsack DP computing minimum coins for amount |
| 0368 | [Largest Divisible Subset](https://leetcode.com/problems/largest-divisible-subset) | 🟡 `Medium` | [C++](DynamicProgramming/0368-largest-divisible-subset/0368-largest-divisible-subset.cpp) | Bottom-Up Approach in $O(n * n)$ time |
| 0509 | [Fibonacci Number](https://leetcode.com/problems/fibonacci-number) | 🟢 `Easy` | [C++](DynamicProgramming/0509-fibonacci-number/0509-fibonacci-number.cpp) | Base recurrence with rolling variables for $O(1)$ space |
| 0516 | [Longest Palindromic Subsequence](https://leetcode.com/problems/longest-palindromic-subsequence) | 🟡 `Medium` | [C++](DynamicProgramming/0516-longest-palindromic-subsequence/0516-longest-palindromic-subsequence.cpp) | 2D interval DP comparing endpoints $s[i]$ and $s[j]$ |
| 0646 | [Maximum Length of Pair Chain](https://leetcode.com/problems/maximum-length-of-pair-chain) | 🟡 `Medium` | [C++](DynamicProgramming/0646-maximum-length-of-pair-chain/0646-maximum-length-of-pair-chain.cpp) | Sorting by end coordinates + greedy interval selection or LIS DP |
| 0647 | [Palindromic Substrings](https://leetcode.com/problems/palindromic-substrings) | 🟡 `Medium` | [C++](DynamicProgramming/0647-palindromic-substrings/0647-palindromic-substrings.cpp) | Recursion + Memoizatin (Top-Down Approach) |
| 1048 | [Longest String Chain](https://leetcode.com/problems/longest-string-chain) | 🟡 `Medium` | [C++](DynamicProgramming/1048-longest-string-chain/1048-longest-string-chain.cpp) | Top-Down Approach (Recursion + Memoization) in $O(n * n)$ time |
| 1092 | [Shortest Common Supersequence](https://leetcode.com/problems/shortest-common-supersequence) | 🔴 `Hard` | [C++](DynamicProgramming/1092-shortest-common-supersequence/1092-shortest-common-supersequence.cpp) | Bottom-UP Aproach in $O(m * n)$ time |
| 1143 | [Longest Common Subsequence](https://leetcode.com/problems/longest-common-subsequence) | 🟡 `Medium` | [C++](DynamicProgramming/1143-longest-common-subsequence/1143-longest-common-subsequence.cpp) | 2D grid state tracking matched characters between two strings |
| 1312 | [Minimum Insertion Steps to Make a String Palindrome](https://leetcode.com/problems/minimum-insertion-steps-to-make-a-string-palindrome) | 🔴 `Hard` | [C++](DynamicProgramming/1312-minimum-insertion-steps-to-make-a-string-palindrome/1312-minimum-insertion-steps-to-make-a-string-palindrome.cpp) | Recursion + Memoization in $O(n * n)$ time |
| 1335 | [Minimum Difficulty of a Job Schedule](https://leetcode.com/problems/minimum-difficulty-of-a-job-schedule) | 🔴 `Hard` | [C++](DynamicProgramming/1335-minimum-difficulty-of-a-job-schedule/1335-minimum-difficulty-of-a-job-schedule.cpp) | Partition DP splitting tasks into $d$ contiguous daily intervals |
| 1420 | [Build Array Where You Can Find The Maximum Exactly K Comparisons](https://leetcode.com/problems/build-array-where-you-can-find-the-maximum-exactly-k-comparisons) | 🔴 `Hard` | [C++](DynamicProgramming/1420-build-array-where-you-can-find-the-maximum-exactly-k-comparisons/1420-build-array-where-you-can-find-the-maximum-exactly-k-comparisons.cpp) | Top-Down Approach (Recursion + Memoization) in $O(n * m * m * k)$ time |
| 1547 | [Minimum Cost to Cut a Stick](https://leetcode.com/problems/minimum-cost-to-cut-a-stick) | 🔴 `Hard` | [C++](DynamicProgramming/1547-minimum-cost-to-cut-a-stick/1547-minimum-cost-to-cut-a-stick.cpp) | Matrix Chain Multiplication / interval DP on sorted cut positions |
| 1911 | [Maximum Alternating Subsequence Sum](https://leetcode.com/problems/maximum-alternating-subsequence-sum) | 🟡 `Medium` | [C++](DynamicProgramming/1911-maximum-alternating-subsequence-sum/1911-maximum-alternating-subsequence-sum.cpp) | Two-state DP tracking maximum sum in even/odd position states |
| 2035 | [Partition Array Into Two Arrays to Minimize Sum Difference](https://leetcode.com/problems/partition-array-into-two-arrays-to-minimize-sum-difference) | 🔴 `Hard` | [C++](DynamicProgramming/2035-partition-array-into-two-arrays-to-minimize-sum-difference/2035-partition-array-into-two-arrays-to-minimize-sum-difference.cpp) | Meet-in-the-middle subset generation + binary search lower bound |

<a id="-greedy-intervals"></a>
### 💡 Greedy Algorithms & Interval Scheduling

- **Core Intuition:** Making locally optimal decisions at every step that prove to yield a globally optimal solution.
- **When to Apply:** Interval merging, activity selection, stock trading with unlimited transactions, circular fuel balance.

| # | Problem Name | Difficulty | Solution | Approach & Key Takeaway |
|:---:|:---|:---:|:---|:---|
| 0056 | [Merge Intervals](https://leetcode.com/problems/merge-intervals) | 🟡 `Medium` | [C++](Arrays/0056-merge-intervals/0056-merge-intervals.cpp) | Sorting intervals by start time and extending merged boundaries |
| 0122 | [Best Time to Buy and Sell Stock II](https://leetcode.com/problems/best-time-to-buy-and-sell-stock-ii) | 🟡 `Medium` | [C++](DynamicProgramming/0122-best-time-to-buy-and-sell-stock-ii/0122-best-time-to-buy-and-sell-stock-ii.cpp) | Greedily summing all positive consecutive price differentials |
| 0134 | [Gas Station](https://leetcode.com/problems/gas-station) | 🟡 `Medium` | [C++](Greedy/0134-gas-station/0134-gas-station.cpp) | Maintaining total balance and resetting start station on negative tank |

<a id="-heaps-priority-queues"></a>
### ⛰️ Heaps, Priority Queues & Top-K Elements

- **Core Intuition:** Dynamically maintaining sorted extremes (min or max) in $O(\log k)$ time, avoiding full array sorting.
- **When to Apply:** Finding $k$-th largest/smallest elements, streaming median, continuous ranking.

| # | Problem Name | Difficulty | Solution | Approach & Key Takeaway |
|:---:|:---|:---:|:---|:---|
| 0215 | [Kth Largest Element in an Array](https://leetcode.com/problems/kth-largest-element-in-an-array) | 🟡 `Medium` | [C++](Heaps/0215-kth-largest-element-in-an-array/0215-kth-largest-element-in-an-array.cpp) | Min-heap of size $k$ or Quickselect for $O(n)$ average selection |
| 0347 | [Top K Frequent Elements](https://leetcode.com/problems/top-k-frequent-elements) | 🟡 `Medium` | [C++](Heaps/0347-top-k-frequent-elements/0347-top-k-frequent-elements.cpp) | Frequency map + min-heap or $O(n)$ bucket sort on counts |
| 0703 | [Kth Largest Element in a Stream](https://leetcode.com/problems/kth-largest-element-in-a-stream) | 🟢 `Easy` | [C++](Heaps/0703-kth-largest-element-in-a-stream/0703-kth-largest-element-in-a-stream.cpp) | Min-heap storing top $k$ elements; root holds $k$-th largest |
| 0912 | [Sort an Array](https://leetcode.com/problems/sort-an-array) | 🟡 `Medium` | [C++](Heaps/0912-sort-an-array/0912-sort-an-array.cpp) | Max-heap sort / divide-and-conquer sorting algorithms |

<a id="-linked-list-manipulation"></a>
### 🪢 Linked List Pointer Surgery & In-Place Reversal

- **Core Intuition:** Carefully manipulating node pointers (`next`, `prev`), dummy heads, and local segment reversals with zero node copying in $O(1)$ memory.
- **When to Apply:** In-place list reversal, k-group reversal, cycle redirection, LRU cache memory structures.

| # | Problem Name | Difficulty | Solution | Approach & Key Takeaway |
|:---:|:---|:---:|:---|:---|
| 0021 | [Merge Two Sorted Lists](https://leetcode.com/problems/merge-two-sorted-lists) | 🟢 `Easy` | [C++](Linked-List/0021-merge-two-sorted-lists/0021-merge-two-sorted-lists.cpp) | Dummy head pointer splicing two sorted lists iteratively |
| 0024 | [Swap Nodes in Pairs](https://leetcode.com/problems/swap-nodes-in-pairs) | 🟡 `Medium` | [C++](Linked-List/0024-swap-nodes-in-pairs/0024-swap-nodes-in-pairs.cpp) | Pairwise next-pointer swap using pre-node tracker |
| 0025 | [Reverse Nodes in k-Group](https://leetcode.com/problems/reverse-nodes-in-k-group) | 🔴 `Hard` | [C++](Linked-List/0025-reverse-nodes-in-k-group/0025-reverse-nodes-in-k-group.cpp) | Reversing groups of $k$ nodes in-place while keeping remaining list intact |
| 0061 | [Rotate List](https://leetcode.com/problems/rotate-list) | 🟡 `Medium` | [C++](Linked-List/0061-rotate-list/0061-rotate-list.cpp) | Forming circle by connecting tail to head, then cutting at $(len - k \% len)$ |
| 0092 | [Reverse Linked List II](https://leetcode.com/problems/reverse-linked-list-ii) | 🟡 `Medium` | [C++](Linked-List/0092-reverse-linked-list-ii/0092-reverse-linked-list-ii.cpp) | In-place pointer reversal for subsegment between positions left and right |
| 0138 | [Copy List with Random Pointer](https://leetcode.com/problems/copy-list-with-random-pointer) | 🟡 `Medium` | [C++](Linked-List/0138-copy-list-with-random-pointer/0138-copy-list-with-random-pointer.cpp) | Interweaving cloned nodes between originals for $O(1)$ extra space copy |
| 0146 | [LRU Cache](https://leetcode.com/problems/lru-cache) | 🟡 `Medium` | [C++](Linked-List/0146-lru-cache/0146-lru-cache.cpp) | Doubly linked list (for $O(1)$ eviction) coupled with hash map lookup |
| 0206 | [Reverse Linked List](https://leetcode.com/problems/reverse-linked-list) | 🟢 `Easy` | [C++](Linked-List/0206-reverse-linked-list/0206-reverse-linked-list.cpp) | Canonical 3-pointer (`prev`, `curr`, `next`) list reversal |
| 0430 | [Flatten a Multilevel Doubly Linked List](https://leetcode.com/problems/flatten-a-multilevel-doubly-linked-list) | 🟡 `Medium` | [C++](Linked-List/0430-flatten-a-multilevel-doubly-linked-list/0430-flatten-a-multilevel-doubly-linked-list.cpp) | DFS traversal splicing child doubly linked lists between current and next |

<a id="-matrix-manipulation"></a>
### 🔲 Matrix Traversal & In-Place State Manipulation

- **Core Intuition:** Simulating 2D boundary contractions and utilizing grid cells themselves as state markers for $O(1)$ auxiliary space.
- **When to Apply:** Layer-by-layer spiral peeling, in-place matrix zeroing without additional memory arrays.

| # | Problem Name | Difficulty | Solution | Approach & Key Takeaway |
|:---:|:---|:---:|:---|:---|
| 0054 | [Spiral Matrix](https://leetcode.com/problems/spiral-matrix) | 🟡 `Medium` | [C++](Arrays/0054-spiral-matrix/0054-spiral-matrix.cpp) | 4-boundary pointer shrinkage (top, bottom, left, right) peeling matrix layers in clockwise order |
| 0073 | [Set Matrix Zeroes](https://leetcode.com/problems/set-matrix-zeroes) | 🟡 `Medium` | [C++](Arrays/0073-set-matrix-zeroes/0073-set-matrix-zeroes.cpp) | Using first row and column as in-place $O(1)$ memory zero-marker flags |

<a id="-bit-manipulation-math"></a>
### ⚡ Bit Manipulation, Stacks & Mathematical Simulation

- **Core Intuition:** Bitwise masks, arithmetic simulation, LIFO stack matching, and number-theoretic properties.
- **When to Apply:** Binary bit checking, power-of-two tests, binary exponentiation, arithmetic without library tricks.

| # | Problem Name | Difficulty | Solution | Approach & Key Takeaway |
|:---:|:---|:---:|:---|:---|
| 0002 | [Add Two Numbers](https://leetcode.com/problems/add-two-numbers) | 🟡 `Medium` | [C++](Linked-List/0002-add-two-numbers/0002-add-two-numbers.cpp) | Simulating elementary grade-school addition with carry across linked lists |
| 0020 | [Valid Parentheses](https://leetcode.com/problems/valid-parentheses) | 🟢 `Easy` | [C++](Arrays/0020-valid-parentheses/0020-valid-parentheses.cpp) | Stack LIFO bracket matching for opening and closing symbols |
| 0050 | [Pow(x, n)](https://leetcode.com/problems/powx-n) | 🟡 `Medium` | [C++](Math/0050-powx-n/0050-powx-n.cpp) | Binary exponentiation reducing power calculation to $O(\log n)$ |
| 0155 | [Min Stack](https://leetcode.com/problems/min-stack) | 🟡 `Medium` | [C++](Arrays/0155-min-stack/0155-min-stack.cpp) | Stack paired with secondary min-tracking stack for $O(1)$ getMin |
| 0225 | [Implement Stack using Queues](https://leetcode.com/problems/implement-stack-using-queues) | 🟢 `Easy` | [C++](Arrays/0225-implement-stack-using-queues/0225-implement-stack-using-queues.cpp) | Simulating LIFO behavior using queue rotations |
| 0231 | [Power of Two](https://leetcode.com/problems/power-of-two) | 🟢 `Easy` | [C++](BitManipulation/0231-power-of-two/0231-power-of-two.cpp) | Bitwise check `n > 0 && (n & (n - 1)) == 0` |
| 0232 | [Implement Queue using Stacks](https://leetcode.com/problems/implement-queue-using-stacks) | 🟢 `Easy` | [C++](Arrays/0232-implement-queue-using-stacks/0232-implement-queue-using-stacks.cpp) | FIFO queue simulation with input and output stacks amortized $O(1)$ |
| 0263 | [Ugly Number](https://leetcode.com/problems/ugly-number) | 🟢 `Easy` | [C++](Math/0263-ugly-number/0263-ugly-number.cpp) | Repeated trial division by prime factors 2, 3, and 5 |
| 0326 | [Power of Three](https://leetcode.com/problems/power-of-three) | 🟢 `Easy` | [C++](Math/0326-power-of-three/0326-power-of-three.cpp) | Trial division or max integer power of three modulo check |
| 0342 | [Power of Four](https://leetcode.com/problems/power-of-four) | 🟢 `Easy` | [C++](BitManipulation/0342-power-of-four/0342-power-of-four.cpp) | Power of two check combined with bit position mask `0x55555555` |
| 0412 | [Fizz Buzz](https://leetcode.com/problems/fizz-buzz) | 🟢 `Easy` | [C++](Math/0412-fizz-buzz/0412-fizz-buzz.cpp) | Simulation / Conditional Checking in $O(n)$ time |
| 1281 | [Subtract the Product and Sum of Digits of an Integer](https://leetcode.com/problems/subtract-the-product-and-sum-of-digits-of-an-integer) | 🟢 `Easy` | [C++](Math/1281-subtract-the-product-and-sum-of-digits-of-an-integer/1281-subtract-the-product-and-sum-of-digits-of-an-integer.cpp) | Digit Extraction using Modulo and Division in $O(\log n)$ time |
| 1295 | [Find Numbers with Even Number of Digits](https://leetcode.com/problems/find-numbers-with-even-number-of-digits) | 🟢 `Easy` | [C++](Math/1295-find-numbers-with-even-number-of-digits/1295-find-numbers-with-even-number-of-digits.cpp) | Digit Counting Using Repeated Division in $O(n * d)$ time |
| 1342 | [Number of Steps to Reduce a Number to Zero](https://leetcode.com/problems/number-of-steps-to-reduce-a-number-to-zero) | 🟢 `Easy` | [C++](BitManipulation/1342-number-of-steps-to-reduce-a-number-to-zero/1342-number-of-steps-to-reduce-a-number-to-zero.cpp) | Simulation / Iterative Reduction in $O(log N)$ time |
| 1392 | [Longest Happy Prefix](https://leetcode.com/problems/longest-happy-prefix) | 🔴 `Hard` | [C++](Arrays/1392-longest-happy-prefix/1392-longest-happy-prefix.cpp) | KMP Longest Proper Prefix which is also Suffix (LPS array) computation |
| 1486 | [XOR Operation in an Array](https://leetcode.com/problems/xor-operation-in-an-array) | 🟢 `Easy` | [Approach 1](BitManipulation/1486-xor-operation-in-an-array/1486-xor-operation-in-an-array.cpp "Brute Force (Running XOR)") · [Approach 2](BitManipulation/1486-xor-operation-in-an-array/1486-xor-operation-in-an-array-approach-2-optimal-approach.cpp "Optimal Approach (XOR Pattern / Mathematical Optimization)") | Brute Force (Running XOR) in $O(n)$ time |
| 1512 | [Number of Good Pairs](https://leetcode.com/problems/number-of-good-pairs) | 🟢 `Easy` | [C++](Math/1512-number-of-good-pairs/1512-number-of-good-pairs.cpp) | Brute Force (Nested Loop) in $O(N²)$ time |
| 1523 | [Count Odd Numbers in an Interval Range](https://leetcode.com/problems/count-odd-numbers-in-an-interval-range) | 🟢 `Easy` | [C++](Math/1523-count-odd-numbers-in-an-interval-range/1523-count-odd-numbers-in-an-interval-range.cpp) | Brute Force (Linear Traversal) in $O(n)$ time |
| 1688 | [Count of Matches in Tournament](https://leetcode.com/problems/count-of-matches-in-tournament) | 🟢 `Easy` | [C++](Math/1688-count-of-matches-in-tournament/1688-count-of-matches-in-tournament.cpp) | Mathematical Formula in $O(1)$ time |
| 1716 | [Calculate Money in Leetcode Bank](https://leetcode.com/problems/calculate-money-in-leetcode-bank) | 🟢 `Easy` | [C++](Math/1716-calculate-money-in-leetcode-bank/1716-calculate-money-in-leetcode-bank.cpp) | Optimal Math & Number Theory approach with clean asymptotic complexity |
| 1910 | [Remove All Occurrences of a Substring](https://leetcode.com/problems/remove-all-occurrences-of-a-substring) | 🟡 `Medium` | [C++](Arrays/1910-remove-all-occurrences-of-a-substring/1910-remove-all-occurrences-of-a-substring.cpp) | Stack-based or string buffer matching and popping target substring |
| 2073 | [Time Needed to Buy Tickets](https://leetcode.com/problems/time-needed-to-buy-tickets) | 🟢 `Easy` | [C++](Arrays/2073-time-needed-to-buy-tickets/2073-time-needed-to-buy-tickets.cpp) | Direct single-pass calculation of tickets processed before position $k$ |
| 2119 | [A Number After a Double Reversal](https://leetcode.com/problems/a-number-after-a-double-reversal) | 🟢 `Easy` | [C++](Math/2119-a-number-after-a-double-reversal/2119-a-number-after-a-double-reversal.cpp) | Two-Pass Digit Reversal Approach in $O(\log n)$ time |
| 2235 | [Add Two Integers](https://leetcode.com/problems/add-two-integers) | 🟢 `Easy` | [C++](Math/2235-add-two-integers/2235-add-two-integers.cpp) | Why do you need approach in adding two numbers just simply add? in $O(1)$ time |
| 2469 | [Convert the Temperature](https://leetcode.com/problems/convert-the-temperature) | 🟢 `Easy` | [C++](Math/2469-convert-the-temperature/2469-convert-the-temperature.cpp) | Direct Calculation in $O(1)$ time |


---

## 🎯 What I'm Learning

Through this repository, I'm actively working on:

- Understanding core **Data Structures** (Arrays, Linked Lists, Trees, Graphs, Stacks, Queues, Hash Maps)
- Applying **Algorithmic techniques** (Recursion, Backtracking, DP, Greedy, Binary Search)
- Improving my ability to **analyze time and space complexity**
- Learning to identify patterns and choose the right approach for a problem
- Building the problem-solving mindset needed for **technical interviews**

---

## 🗂️ Repository Structure

Solutions are organized into dedicated topic directories matching standard DSA categories:

```
LeetCode-Questions/
│
├── Trees/
│   ├── 0094-binary-tree-inorder-traversal/
│   ├── 0096-unique-binary-search-trees/
│   └── ... (71 problems)
├── Graphs/
│   ├── 0133-clone-graph/
│   ├── 0200-number-of-islands/
│   └── ... (34 problems)
├── DynamicProgramming/
│   ├── 0005-longest-palindromic-substring/
│   ├── 0042-trapping-rain-water/
│   └── ... (30 problems)
├── Heaps/
│   ├── 0215-kth-largest-element-in-an-array/
│   ├── 0347-top-k-frequent-elements/
│   └── ... (5 problems)
├── Backtracking/
│   ├── 0037-sudoku-solver/
│   ├── 0039-combination-sum/
│   └── ... (11 problems)
├── BinarySearch/
│   ├── 0033-search-in-rotated-sorted-array/
│   ├── 0074-search-a-2d-matrix/
│   └── ... (8 problems)
├── BitManipulation/
│   ├── 0231-power-of-two/
│   ├── 0342-power-of-four/
│   └── ... (4 problems)
├── Math/
│   ├── 0050-powx-n/
│   ├── 0263-ugly-number/
│   └── ... (15 problems)
├── Greedy/
│   ├── 0134-gas-station/
├── Linked-List/
│   ├── 0002-add-two-numbers/
│   ├── 0021-merge-two-sorted-lists/
│   └── ... (14 problems)
├── Arrays/
│   ├── 0001-two-sum/
│   ├── 0003-longest-substring-without-repeating-characters/
│   └── ... (63 problems)
```

Each problem folder contains:
- `README.md` — Problem description, examples, constraints, and approach index.
- `<problem-name>.cpp` — Primary C++ solution with complexity notes.
- `<problem-name>-approach-*.cpp` — Alternative approaches and optimizations for the same problem.

---

## 🧠 Solution Format

Each solution file follows a clear, structured template:

```cpp
// Problem: Two Sum
// Approach: Hash Map (Optimal)
// Explanation: Store each number's index in a map while iterating.
// For every element, check if its complement already exists in the map.
//
// Time Complexity: O(n)
// Space Complexity: O(n)

class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> seen;
        for (int i = 0; i < nums.size(); i++) {
            int complement = target - nums[i];
            if (seen.count(complement))
                return {seen[complement], i};
            seen[nums[i]] = i;
        }
        return {};
    }
};
```

---

## 📋 Complete Problem Index

| # | Problem Name | Difficulty | Topic | Problem Details | Solution |
|:---:|:---|:---:|:---|:---:|:---|
| 0001 | [Two Sum](https://leetcode.com/problems/two-sum/) | 🟢 `Easy` | [📦 Arrays & Hashing](Arrays/) | [Problem](Arrays/0001-two-sum/) | [Solution](Arrays/0001-two-sum/0001-two-sum.cpp) |
| 0002 | [Add Two Numbers](https://leetcode.com/problems/add-two-numbers/) | 🟡 `Medium` | [🪢 Linked List](Linked-List/) | [Problem](Linked-List/0002-add-two-numbers/) | [Solution](Linked-List/0002-add-two-numbers/0002-add-two-numbers.cpp) |
| 0003 | [Longest Substring Without Repeating Characters](https://leetcode.com/problems/longest-substring-without-repeating-characters/) | 🟡 `Medium` | [📦 Arrays & Hashing](Arrays/) | [Problem](Arrays/0003-longest-substring-without-repeating-characters/) | [Solution 1](Arrays/0003-longest-substring-without-repeating-characters/0003-longest-substring-without-repeating-characters.cpp) · [Solution 2](Arrays/0003-longest-substring-without-repeating-characters/0003-longest-substring-without-repeating-characters.java) |
| 0004 | [Median of Two Sorted Arrays](https://leetcode.com/problems/median-of-two-sorted-arrays/) | 🔴 `Hard` | [🔍 Binary Search](BinarySearch/) | [Problem](BinarySearch/0004-median-of-two-sorted-arrays/) | [Solution](BinarySearch/0004-median-of-two-sorted-arrays/0004-median-of-two-sorted-arrays.cpp) |
| 0005 | [Longest Palindromic Substring](https://leetcode.com/problems/longest-palindromic-substring/) | 🟡 `Medium` | [🧩 Dynamic Programming](DynamicProgramming/) | [Problem](DynamicProgramming/0005-longest-palindromic-substring/) | [Solution](DynamicProgramming/0005-longest-palindromic-substring/0005-longest-palindromic-substring.cpp) |
| 0007 | [Reverse Integer](https://leetcode.com/problems/reverse-integer/) | 🟡 `Medium` | [⚡ Bit Manipulation](BitManipulation/) | [Problem](BitManipulation/0007-reverse-integer/) | [Solution](BitManipulation/0007-reverse-integer/0007-reverse-integer.cpp) |
| 0011 | [Container With Most Water](https://leetcode.com/problems/container-with-most-water/) | 🟡 `Medium` | [📦 Arrays & Hashing](Arrays/) | [Problem](Arrays/0011-container-with-most-water/) | [Solution](Arrays/0011-container-with-most-water/0011-container-with-most-water.cpp) |
| 0014 | [Longest Common Prefix](https://leetcode.com/problems/longest-common-prefix/) | 🟢 `Easy` | [📦 Arrays & Hashing](Arrays/) | [Problem](Arrays/0014-longest-common-prefix/) | [Solution](Arrays/0014-longest-common-prefix/0014-longest-common-prefix.cpp) |
| 0015 | [3Sum](https://leetcode.com/problems/3sum/) | 🟡 `Medium` | [📦 Arrays & Hashing](Arrays/) | [Problem](Arrays/0015-3sum/) | [Solution](Arrays/0015-3sum/0015-3sum.cpp) |
| 0017 | [Letter Combinations of a Phone Number](https://leetcode.com/problems/letter-combinations-of-a-phone-number/) | 🟡 `Medium` | [🔄 Backtracking](Backtracking/) | [Problem](Backtracking/0017-letter-combinations-of-a-phone-number/) | [Solution](Backtracking/0017-letter-combinations-of-a-phone-number/0017-letter-combinations-of-a-phone-number.cpp) |
| 0018 | [4Sum](https://leetcode.com/problems/4sum/) | 🟡 `Medium` | [📦 Arrays & Hashing](Arrays/) | [Problem](Arrays/0018-4sum/) | [Solution](Arrays/0018-4sum/0018-4sum.cpp) |
| 0019 | [Remove Nth Node From End of List](https://leetcode.com/problems/remove-nth-node-from-end-of-list/) | 🟡 `Medium` | [🪢 Linked List](Linked-List/) | [Problem](Linked-List/0019-remove-nth-node-from-end-of-list/) | [Solution](Linked-List/0019-remove-nth-node-from-end-of-list/0019-remove-nth-node-from-end-of-list.cpp) |
| 0020 | [Valid Parentheses](https://leetcode.com/problems/valid-parentheses/) | 🟢 `Easy` | [📦 Arrays & Hashing](Arrays/) | [Problem](Arrays/0020-valid-parentheses/) | [Solution](Arrays/0020-valid-parentheses/0020-valid-parentheses.cpp) |
| 0021 | [Merge Two Sorted Lists](https://leetcode.com/problems/merge-two-sorted-lists/) | 🟢 `Easy` | [🪢 Linked List](Linked-List/) | [Problem](Linked-List/0021-merge-two-sorted-lists/) | [Solution](Linked-List/0021-merge-two-sorted-lists/0021-merge-two-sorted-lists.cpp) |
| 0022 | [Generate Parentheses](https://leetcode.com/problems/generate-parentheses/) | 🟡 `Medium` | [🔄 Backtracking](Backtracking/) | [Problem](Backtracking/0022-generate-parentheses/) | [Solution](Backtracking/0022-generate-parentheses/0022-generate-parentheses.cpp) |
| 0023 | [Merge k Sorted Lists](https://leetcode.com/problems/merge-k-sorted-lists/) | 🔴 `Hard` | [🪢 Linked List](Linked-List/) | [Problem](Linked-List/0023-merge-k-sorted-lists/) | [Solution](Linked-List/0023-merge-k-sorted-lists/0023-merge-k-sorted-lists.cpp) |
| 0024 | [Swap Nodes in Pairs](https://leetcode.com/problems/swap-nodes-in-pairs/) | 🟡 `Medium` | [🪢 Linked List](Linked-List/) | [Problem](Linked-List/0024-swap-nodes-in-pairs/) | [Solution](Linked-List/0024-swap-nodes-in-pairs/0024-swap-nodes-in-pairs.cpp) |
| 0025 | [Reverse Nodes in k-Group](https://leetcode.com/problems/reverse-nodes-in-k-group/) | 🔴 `Hard` | [🪢 Linked List](Linked-List/) | [Problem](Linked-List/0025-reverse-nodes-in-k-group/) | [Solution](Linked-List/0025-reverse-nodes-in-k-group/0025-reverse-nodes-in-k-group.cpp) |
| 0031 | [Next Permutation](https://leetcode.com/problems/next-permutation/) | 🟡 `Medium` | [📦 Arrays & Hashing](Arrays/) | [Problem](Arrays/0031-next-permutation/) | [Solution](Arrays/0031-next-permutation/0031-next-permutation.cpp) |
| 0033 | [Search in Rotated Sorted Array](https://leetcode.com/problems/search-in-rotated-sorted-array/) | 🟡 `Medium` | [🔍 Binary Search](BinarySearch/) | [Problem](BinarySearch/0033-search-in-rotated-sorted-array/) | [Solution](BinarySearch/0033-search-in-rotated-sorted-array/0033-search-in-rotated-sorted-array.cpp) |
| 0036 | [Valid Sudoku](https://leetcode.com/problems/valid-sudoku/) | 🟡 `Medium` | [📦 Arrays & Hashing](Arrays/) | [Problem](Arrays/0036-valid-sudoku/) | [Solution](Arrays/0036-valid-sudoku/0036-valid-sudoku.cpp) |
| 0037 | [Sudoku Solver](https://leetcode.com/problems/sudoku-solver/) | 🔴 `Hard` | [🔄 Backtracking](Backtracking/) | [Problem](Backtracking/0037-sudoku-solver/) | [Solution](Backtracking/0037-sudoku-solver/0037-sudoku-solver.cpp) |
| 0039 | [Combination Sum](https://leetcode.com/problems/combination-sum/) | 🟡 `Medium` | [🔄 Backtracking](Backtracking/) | [Problem](Backtracking/0039-combination-sum/) | [Solution](Backtracking/0039-combination-sum/0039-combination-sum.cpp) |
| 0040 | [Combination Sum II](https://leetcode.com/problems/combination-sum-ii/) | 🟡 `Medium` | [🔄 Backtracking](Backtracking/) | [Problem](Backtracking/0040-combination-sum-ii/) | [Solution](Backtracking/0040-combination-sum-ii/0040-combination-sum-ii.cpp) |
| 0042 | [Trapping Rain Water](https://leetcode.com/problems/trapping-rain-water/) | 🔴 `Hard` | [🧩 Dynamic Programming](DynamicProgramming/) | [Problem](DynamicProgramming/0042-trapping-rain-water/) | [Solution](DynamicProgramming/0042-trapping-rain-water/0042-trapping-rain-water.cpp) |
| 0043 | [Multiply Strings](https://leetcode.com/problems/multiply-strings/) | 🟡 `Medium` | [🔢 Math & Number Theory](Math/) | [Problem](Math/0043-multiply-strings/) | [Solution](Math/0043-multiply-strings/0043-multiply-strings.cpp) |
| 0045 | [Jump Game II](https://leetcode.com/problems/jump-game-ii/) | 🟡 `Medium` | [💡 Greedy Algorithms](Greedy/) | [Problem](Greedy/0045-jump-game-ii/) | [Solution](Greedy/0045-jump-game-ii/0045-jump-game-ii.cpp) |
| 0046 | [Permutations](https://leetcode.com/problems/permutations/) | 🟡 `Medium` | [🔄 Backtracking](Backtracking/) | [Problem](Backtracking/0046-permutations/) | [Solution](Backtracking/0046-permutations/0046-permutations.cpp) |
| 0048 | [Rotate Image](https://leetcode.com/problems/rotate-image/) | 🟡 `Medium` | [🔢 Math & Number Theory](Math/) | [Problem](Math/0048-rotate-image/) | [Solution](Math/0048-rotate-image/0048-rotate-image.cpp) |
| 0049 | [Group Anagrams](https://leetcode.com/problems/group-anagrams/) | 🟡 `Medium` | [📦 Arrays & Hashing](Arrays/) | [Problem](Arrays/0049-group-anagrams/) | [Solution](Arrays/0049-group-anagrams/0049-group-anagrams.cpp) |
| 0050 | [Pow(x, n)](https://leetcode.com/problems/powx-n/) | 🟡 `Medium` | [🔢 Math & Number Theory](Math/) | [Problem](Math/0050-powx-n/) | [Solution](Math/0050-powx-n/0050-powx-n.cpp) |
| 0051 | [N-Queens](https://leetcode.com/problems/n-queens/) | 🔴 `Hard` | [🔄 Backtracking](Backtracking/) | [Problem](Backtracking/0051-n-queens/) | [Solution](Backtracking/0051-n-queens/0051-n-queens.cpp) |
| 0053 | [Maximum Subarray](https://leetcode.com/problems/maximum-subarray/) | 🟡 `Medium` | [🧩 Dynamic Programming](DynamicProgramming/) | [Problem](DynamicProgramming/0053-maximum-subarray/) | [Solution](DynamicProgramming/0053-maximum-subarray/0053-maximum-subarray.cpp) |
| 0054 | [Spiral Matrix](https://leetcode.com/problems/spiral-matrix/) | 🟡 `Medium` | [📦 Arrays & Hashing](Arrays/) | [Problem](Arrays/0054-spiral-matrix/) | [Solution](Arrays/0054-spiral-matrix/0054-spiral-matrix.cpp) |
| 0055 | [Jump Game](https://leetcode.com/problems/jump-game/) | 🟡 `Medium` | [💡 Greedy Algorithms](Greedy/) | [Problem](Greedy/0055-jump-game/) | [Solution](Greedy/0055-jump-game/0055-jump-game.cpp) |
| 0056 | [Merge Intervals](https://leetcode.com/problems/merge-intervals/) | 🟡 `Medium` | [📦 Arrays & Hashing](Arrays/) | [Problem](Arrays/0056-merge-intervals/) | [Solution](Arrays/0056-merge-intervals/0056-merge-intervals.cpp) |
| 0057 | [Insert Interval](https://leetcode.com/problems/insert-interval/) | 🟡 `Medium` | [📦 Arrays & Hashing](Arrays/) | [Problem](Arrays/0057-insert-interval/) | [Solution](Arrays/0057-insert-interval/0057-insert-interval.cpp) |
| 0061 | [Rotate List](https://leetcode.com/problems/rotate-list/) | 🟡 `Medium` | [🪢 Linked List](Linked-List/) | [Problem](Linked-List/0061-rotate-list/) | [Solution](Linked-List/0061-rotate-list/0061-rotate-list.cpp) |
| 0062 | [Unique Paths](https://leetcode.com/problems/unique-paths/) | 🟡 `Medium` | [🧩 Dynamic Programming](DynamicProgramming/) | [Problem](DynamicProgramming/0062-unique-paths/) | [Solution](DynamicProgramming/0062-unique-paths/0062-unique-paths.cpp) |
| 0063 | [Unique Paths II](https://leetcode.com/problems/unique-paths-ii/) | 🟡 `Medium` | [🧩 Dynamic Programming](DynamicProgramming/) | [Problem](DynamicProgramming/0063-unique-paths-ii/) | [Solution](DynamicProgramming/0063-unique-paths-ii/0063-unique-paths-ii.cpp) |
| 0066 | [Plus One](https://leetcode.com/problems/plus-one/) | 🟢 `Easy` | [🔢 Math & Number Theory](Math/) | [Problem](Math/0066-plus-one/) | [Solution](Math/0066-plus-one/0066-plus-one.cpp) |
| 0070 | [Climbing Stairs](https://leetcode.com/problems/climbing-stairs/) | 🟢 `Easy` | [🧩 Dynamic Programming](DynamicProgramming/) | [Problem](DynamicProgramming/0070-climbing-stairs/) | [Solution](DynamicProgramming/0070-climbing-stairs/0070-climbing-stairs.cpp) |
| 0072 | [Edit Distance](https://leetcode.com/problems/edit-distance/) | 🟡 `Medium` | [🧩 Dynamic Programming](DynamicProgramming/) | [Problem](DynamicProgramming/0072-edit-distance/) | [Solution](DynamicProgramming/0072-edit-distance/0072-edit-distance.cpp) |
| 0073 | [Set Matrix Zeroes](https://leetcode.com/problems/set-matrix-zeroes/) | 🟡 `Medium` | [📦 Arrays & Hashing](Arrays/) | [Problem](Arrays/0073-set-matrix-zeroes/) | [Solution](Arrays/0073-set-matrix-zeroes/0073-set-matrix-zeroes.cpp) |
| 0074 | [Search a 2D Matrix](https://leetcode.com/problems/search-a-2d-matrix/) | 🟡 `Medium` | [🔍 Binary Search](BinarySearch/) | [Problem](BinarySearch/0074-search-a-2d-matrix/) | [Solution](BinarySearch/0074-search-a-2d-matrix/0074-search-a-2d-matrix.cpp) |
| 0075 | [Sort Colors](https://leetcode.com/problems/sort-colors/) | 🟡 `Medium` | [📦 Arrays & Hashing](Arrays/) | [Problem](Arrays/0075-sort-colors/) | [Solution](Arrays/0075-sort-colors/0075-sort-colors.cpp) |
| 0076 | [Minimum Window Substring](https://leetcode.com/problems/minimum-window-substring/) | 🔴 `Hard` | [📦 Arrays & Hashing](Arrays/) | [Problem](Arrays/0076-minimum-window-substring/) | [Solution](Arrays/0076-minimum-window-substring/0076-minimum-window-substring.cpp) |
| 0078 | [Subsets](https://leetcode.com/problems/subsets/) | 🟡 `Medium` | [🔄 Backtracking](Backtracking/) | [Problem](Backtracking/0078-subsets/) | [Solution](Backtracking/0078-subsets/0078-subsets.cpp) |
| 0079 | [Word Search](https://leetcode.com/problems/word-search/) | 🟡 `Medium` | [🔄 Backtracking](Backtracking/) | [Problem](Backtracking/0079-word-search/) | [Solution](Backtracking/0079-word-search/0079-word-search.cpp) |
| 0084 | [Largest Rectangle in Histogram](https://leetcode.com/problems/largest-rectangle-in-histogram/) | 🔴 `Hard` | [📦 Arrays & Hashing](Arrays/) | [Problem](Arrays/0084-largest-rectangle-in-histogram/) | [Solution](Arrays/0084-largest-rectangle-in-histogram/0084-largest-rectangle-in-histogram.cpp) |
| 0088 | [Merge Sorted Array](https://leetcode.com/problems/merge-sorted-array/) | 🟢 `Easy` | [📦 Arrays & Hashing](Arrays/) | [Problem](Arrays/0088-merge-sorted-array/) | [Solution](Arrays/0088-merge-sorted-array/0088-merge-sorted-array.cpp) |
| 0090 | [Subsets II](https://leetcode.com/problems/subsets-ii/) | 🟡 `Medium` | [🔄 Backtracking](Backtracking/) | [Problem](Backtracking/0090-subsets-ii/) | [Solution](Backtracking/0090-subsets-ii/0090-subsets-ii.cpp) |
| 0092 | [Reverse Linked List II](https://leetcode.com/problems/reverse-linked-list-ii/) | 🟡 `Medium` | [🪢 Linked List](Linked-List/) | [Problem](Linked-List/0092-reverse-linked-list-ii/) | [Solution](Linked-List/0092-reverse-linked-list-ii/0092-reverse-linked-list-ii.cpp) |
| 0094 | [Binary Tree Inorder Traversal](https://leetcode.com/problems/binary-tree-inorder-traversal/) | 🟢 `Easy` | [🌳 Trees & Binary Search Trees](Trees/) | [Problem](Trees/0094-binary-tree-inorder-traversal/) | [Solution](Trees/0094-binary-tree-inorder-traversal/0094-binary-tree-inorder-traversal.cpp) |
| 0096 | [Unique Binary Search Trees](https://leetcode.com/problems/unique-binary-search-trees/) | 🟡 `Medium` | [🌳 Trees & Binary Search Trees](Trees/) | [Problem](Trees/0096-unique-binary-search-trees/) | [Solution](Trees/0096-unique-binary-search-trees/0096-unique-binary-search-trees.cpp) |
| 0098 | [Validate Binary Search Tree](https://leetcode.com/problems/validate-binary-search-tree/) | 🟡 `Medium` | [🌳 Trees & Binary Search Trees](Trees/) | [Problem](Trees/0098-validate-binary-search-tree/) | [Solution](Trees/0098-validate-binary-search-tree/0098-validate-binary-search-tree.cpp) |
| 0099 | [Recover Binary Search Tree](https://leetcode.com/problems/recover-binary-search-tree/) | 🟡 `Medium` | [🌳 Trees & Binary Search Trees](Trees/) | [Problem](Trees/0099-recover-binary-search-tree/) | [Solution](Trees/0099-recover-binary-search-tree/0099-recover-binary-search-tree.cpp) |
| 0100 | [Same Tree](https://leetcode.com/problems/same-tree/) | 🟢 `Easy` | [🌳 Trees & Binary Search Trees](Trees/) | [Problem](Trees/0100-same-tree/) | [Solution](Trees/0100-same-tree/0100-same-tree.cpp) |
| 0101 | [Symmetric Tree](https://leetcode.com/problems/symmetric-tree/) | 🟢 `Easy` | [🌳 Trees & Binary Search Trees](Trees/) | [Problem](Trees/0101-symmetric-tree/) | [Solution](Trees/0101-symmetric-tree/0101-symmetric-tree.cpp) |
| 0102 | [Binary Tree Level Order Traversal](https://leetcode.com/problems/binary-tree-level-order-traversal/) | 🟡 `Medium` | [🌳 Trees & Binary Search Trees](Trees/) | [Problem](Trees/0102-binary-tree-level-order-traversal/) | [Solution](Trees/0102-binary-tree-level-order-traversal/0102-binary-tree-level-order-traversal.cpp) |
| 0103 | [Binary Tree Zigzag Level Order Traversal](https://leetcode.com/problems/binary-tree-zigzag-level-order-traversal/) | 🟡 `Medium` | [🌳 Trees & Binary Search Trees](Trees/) | [Problem](Trees/0103-binary-tree-zigzag-level-order-traversal/) | [Solution](Trees/0103-binary-tree-zigzag-level-order-traversal/0103-binary-tree-zigzag-level-order-traversal.cpp) |
| 0104 | [Maximum Depth of Binary Tree](https://leetcode.com/problems/maximum-depth-of-binary-tree/) | 🟢 `Easy` | [🌳 Trees & Binary Search Trees](Trees/) | [Problem](Trees/0104-maximum-depth-of-binary-tree/) | [Solution](Trees/0104-maximum-depth-of-binary-tree/0104-maximum-depth-of-binary-tree.cpp) |
| 0105 | [Construct Binary Tree from Preorder and Inorder Traversal](https://leetcode.com/problems/construct-binary-tree-from-preorder-and-inorder-traversal/) | 🟡 `Medium` | [🌳 Trees & Binary Search Trees](Trees/) | [Problem](Trees/0105-construct-binary-tree-from-preorder-and-inorder-traversal/) | [Solution](Trees/0105-construct-binary-tree-from-preorder-and-inorder-traversal/0105-construct-binary-tree-from-preorder-and-inorder-traversal.cpp) |
| 0106 | [Construct Binary Tree from Inorder and Postorder Traversal](https://leetcode.com/problems/construct-binary-tree-from-inorder-and-postorder-traversal/) | 🟡 `Medium` | [🌳 Trees & Binary Search Trees](Trees/) | [Problem](Trees/0106-construct-binary-tree-from-inorder-and-postorder-traversal/) | [Solution](Trees/0106-construct-binary-tree-from-inorder-and-postorder-traversal/0106-construct-binary-tree-from-inorder-and-postorder-traversal.cpp) |
| 0107 | [Binary Tree Level Order Traversal II](https://leetcode.com/problems/binary-tree-level-order-traversal-ii/) | 🟡 `Medium` | [🌳 Trees & Binary Search Trees](Trees/) | [Problem](Trees/0107-binary-tree-level-order-traversal-ii/) | [Solution](Trees/0107-binary-tree-level-order-traversal-ii/0107-binary-tree-level-order-traversal-ii.cpp) |
| 0108 | [Convert Sorted Array to Binary Search Tree](https://leetcode.com/problems/convert-sorted-array-to-binary-search-tree/) | 🟢 `Easy` | [🌳 Trees & Binary Search Trees](Trees/) | [Problem](Trees/0108-convert-sorted-array-to-binary-search-tree/) | [Solution](Trees/0108-convert-sorted-array-to-binary-search-tree/0108-convert-sorted-array-to-binary-search-tree.cpp) |
| 0110 | [Balanced Binary Tree](https://leetcode.com/problems/balanced-binary-tree/) | 🟢 `Easy` | [🌳 Trees & Binary Search Trees](Trees/) | [Problem](Trees/0110-balanced-binary-tree/) | [Solution](Trees/0110-balanced-binary-tree/0110-balanced-binary-tree.cpp) |
| 0111 | [Minimum Depth of Binary Tree](https://leetcode.com/problems/minimum-depth-of-binary-tree/) | 🟢 `Easy` | [🌳 Trees & Binary Search Trees](Trees/) | [Problem](Trees/0111-minimum-depth-of-binary-tree/) | [Solution](Trees/0111-minimum-depth-of-binary-tree/0111-minimum-depth-of-binary-tree.cpp) |
| 0112 | [Path Sum](https://leetcode.com/problems/path-sum/) | 🟢 `Easy` | [🌳 Trees & Binary Search Trees](Trees/) | [Problem](Trees/0112-path-sum/) | [Solution](Trees/0112-path-sum/0112-path-sum.cpp) |
| 0113 | [Path Sum II](https://leetcode.com/problems/path-sum-ii/) | 🟡 `Medium` | [🌳 Trees & Binary Search Trees](Trees/) | [Problem](Trees/0113-path-sum-ii/) | [Solution](Trees/0113-path-sum-ii/0113-path-sum-ii.cpp) |
| 0114 | [Flatten Binary Tree to Linked List](https://leetcode.com/problems/flatten-binary-tree-to-linked-list/) | 🟡 `Medium` | [🌳 Trees & Binary Search Trees](Trees/) | [Problem](Trees/0114-flatten-binary-tree-to-linked-list/) | [Solution](Trees/0114-flatten-binary-tree-to-linked-list/0114-flatten-binary-tree-to-linked-list.cpp) |
| 0116 | [Populating Next Right Pointers in Each Node](https://leetcode.com/problems/populating-next-right-pointers-in-each-node/) | 🟡 `Medium` | [🌳 Trees & Binary Search Trees](Trees/) | [Problem](Trees/0116-populating-next-right-pointers-in-each-node/) | [Solution](Trees/0116-populating-next-right-pointers-in-each-node/0116-populating-next-right-pointers-in-each-node.cpp) |
| 0121 | [Best Time to Buy and Sell Stock](https://leetcode.com/problems/best-time-to-buy-and-sell-stock/) | 🟢 `Easy` | [🧩 Dynamic Programming](DynamicProgramming/) | [Problem](DynamicProgramming/0121-best-time-to-buy-and-sell-stock/) | [Solution](DynamicProgramming/0121-best-time-to-buy-and-sell-stock/0121-best-time-to-buy-and-sell-stock.cpp) |
| 0122 | [Best Time to Buy and Sell Stock II](https://leetcode.com/problems/best-time-to-buy-and-sell-stock-ii/) | 🟡 `Medium` | [🧩 Dynamic Programming](DynamicProgramming/) | [Problem](DynamicProgramming/0122-best-time-to-buy-and-sell-stock-ii/) | [Solution](DynamicProgramming/0122-best-time-to-buy-and-sell-stock-ii/0122-best-time-to-buy-and-sell-stock-ii.cpp) |
| 0124 | [Binary Tree Maximum Path Sum](https://leetcode.com/problems/binary-tree-maximum-path-sum/) | 🔴 `Hard` | [🌳 Trees & Binary Search Trees](Trees/) | [Problem](Trees/0124-binary-tree-maximum-path-sum/) | [Solution](Trees/0124-binary-tree-maximum-path-sum/0124-binary-tree-maximum-path-sum.cpp) |
| 0125 | [Valid Palindrome](https://leetcode.com/problems/valid-palindrome/) | 🟢 `Easy` | [📦 Arrays & Hashing](Arrays/) | [Problem](Arrays/0125-valid-palindrome/) | [Solution](Arrays/0125-valid-palindrome/0125-valid-palindrome.cpp) |
| 0128 | [Longest Consecutive Sequence](https://leetcode.com/problems/longest-consecutive-sequence/) | 🟡 `Medium` | [📦 Arrays & Hashing](Arrays/) | [Problem](Arrays/0128-longest-consecutive-sequence/) | [Solution](Arrays/0128-longest-consecutive-sequence/0128-longest-consecutive-sequence.cpp) |
| 0129 | [Sum Root to Leaf Numbers](https://leetcode.com/problems/sum-root-to-leaf-numbers/) | 🟡 `Medium` | [🌳 Trees & Binary Search Trees](Trees/) | [Problem](Trees/0129-sum-root-to-leaf-numbers/) | [Solution](Trees/0129-sum-root-to-leaf-numbers/0129-sum-root-to-leaf-numbers.cpp) |
| 0131 | [Palindrome Partitioning](https://leetcode.com/problems/palindrome-partitioning/) | 🟡 `Medium` | [🔄 Backtracking](Backtracking/) | [Problem](Backtracking/0131-palindrome-partitioning/) | [Solution](Backtracking/0131-palindrome-partitioning/0131-palindrome-partitioning.cpp) |
| 0132 | [Palindrome Partitioning II](https://leetcode.com/problems/palindrome-partitioning-ii/) | 🔴 `Hard` | [🧩 Dynamic Programming](DynamicProgramming/) | [Problem](DynamicProgramming/0132-palindrome-partitioning-ii/) | [Solution](DynamicProgramming/0132-palindrome-partitioning-ii/0132-palindrome-partitioning-ii.cpp) |
| 0133 | [Clone Graph](https://leetcode.com/problems/clone-graph/) | 🟡 `Medium` | [🕸️ Graphs & BFS/DFS](Graphs/) | [Problem](Graphs/0133-clone-graph/) | [Solution](Graphs/0133-clone-graph/0133-clone-graph.cpp) |
| 0134 | [Gas Station](https://leetcode.com/problems/gas-station/) | 🟡 `Medium` | [💡 Greedy Algorithms](Greedy/) | [Problem](Greedy/0134-gas-station/) | [Solution](Greedy/0134-gas-station/0134-gas-station.cpp) |
| 0136 | [Single Number](https://leetcode.com/problems/single-number/) | 🟢 `Easy` | [⚡ Bit Manipulation](BitManipulation/) | [Problem](BitManipulation/0136-single-number/) | [Solution](BitManipulation/0136-single-number/0136-single-number.cpp) |
| 0138 | [Copy List with Random Pointer](https://leetcode.com/problems/copy-list-with-random-pointer/) | 🟡 `Medium` | [🪢 Linked List](Linked-List/) | [Problem](Linked-List/0138-copy-list-with-random-pointer/) | [Solution](Linked-List/0138-copy-list-with-random-pointer/0138-copy-list-with-random-pointer.cpp) |
| 0141 | [Linked List Cycle](https://leetcode.com/problems/linked-list-cycle/) | 🟢 `Easy` | [🪢 Linked List](Linked-List/) | [Problem](Linked-List/0141-linked-list-cycle/) | [Solution](Linked-List/0141-linked-list-cycle/0141-linked-list-cycle.cpp) |
| 0142 | [Linked List Cycle II](https://leetcode.com/problems/linked-list-cycle-ii/) | 🟡 `Medium` | [🪢 Linked List](Linked-List/) | [Problem](Linked-List/0142-linked-list-cycle-ii/) | [Solution](Linked-List/0142-linked-list-cycle-ii/0142-linked-list-cycle-ii.cpp) |
| 0143 | [Reorder List](https://leetcode.com/problems/reorder-list/) | 🟡 `Medium` | [🪢 Linked List](Linked-List/) | [Problem](Linked-List/0143-reorder-list/) | [Solution](Linked-List/0143-reorder-list/0143-reorder-list.cpp) |
| 0144 | [Binary Tree Preorder Traversal](https://leetcode.com/problems/binary-tree-preorder-traversal/) | 🟢 `Easy` | [🌳 Trees & Binary Search Trees](Trees/) | [Problem](Trees/0144-binary-tree-preorder-traversal/) | [Solution](Trees/0144-binary-tree-preorder-traversal/0144-binary-tree-preorder-traversal.cpp) |
| 0145 | [Binary Tree Postorder Traversal](https://leetcode.com/problems/binary-tree-postorder-traversal/) | 🟢 `Easy` | [🌳 Trees & Binary Search Trees](Trees/) | [Problem](Trees/0145-binary-tree-postorder-traversal/) | [Solution](Trees/0145-binary-tree-postorder-traversal/0145-binary-tree-postorder-traversal.cpp) |
| 0146 | [LRU Cache](https://leetcode.com/problems/lru-cache/) | 🟡 `Medium` | [🪢 Linked List](Linked-List/) | [Problem](Linked-List/0146-lru-cache/) | [Solution](Linked-List/0146-lru-cache/0146-lru-cache.cpp) |
| 0150 | [Evaluate Reverse Polish Notation](https://leetcode.com/problems/evaluate-reverse-polish-notation/) | 🟡 `Medium` | [📦 Arrays & Hashing](Arrays/) | [Problem](Arrays/0150-evaluate-reverse-polish-notation/) | [Solution](Arrays/0150-evaluate-reverse-polish-notation/0150-evaluate-reverse-polish-notation.cpp) |
| 0151 | [Reverse Words in a String](https://leetcode.com/problems/reverse-words-in-a-string/) | 🟡 `Medium` | [📦 Arrays & Hashing](Arrays/) | [Problem](Arrays/0151-reverse-words-in-a-string/) | [Solution](Arrays/0151-reverse-words-in-a-string/0151-reverse-words-in-a-string.cpp) |
| 0153 | [Find Minimum in Rotated Sorted Array](https://leetcode.com/problems/find-minimum-in-rotated-sorted-array/) | 🟡 `Medium` | [🔍 Binary Search](BinarySearch/) | [Problem](BinarySearch/0153-find-minimum-in-rotated-sorted-array/) | [Solution](BinarySearch/0153-find-minimum-in-rotated-sorted-array/0153-find-minimum-in-rotated-sorted-array.cpp) |
| 0154 | [Find Minimum in Rotated Sorted Array II](https://leetcode.com/problems/find-minimum-in-rotated-sorted-array-ii/) | 🔴 `Hard` | [🔍 Binary Search](BinarySearch/) | [Problem](BinarySearch/0154-find-minimum-in-rotated-sorted-array-ii/) | [Solution](BinarySearch/0154-find-minimum-in-rotated-sorted-array-ii/0154-find-minimum-in-rotated-sorted-array-ii.cpp) |
| 0155 | [Min Stack](https://leetcode.com/problems/min-stack/) | 🟡 `Medium` | [📦 Arrays & Hashing](Arrays/) | [Problem](Arrays/0155-min-stack/) | [Solution](Arrays/0155-min-stack/0155-min-stack.cpp) |
| 0167 | [Two Sum II - Input Array Is Sorted](https://leetcode.com/problems/two-sum-ii-input-array-is-sorted/) | 🟡 `Medium` | [📦 Arrays & Hashing](Arrays/) | [Problem](Arrays/0167-two-sum-ii-input-array-is-sorted/) | [Solution](Arrays/0167-two-sum-ii-input-array-is-sorted/0167-two-sum-ii-input-array-is-sorted.cpp) |
| 0169 | [Majority Element](https://leetcode.com/problems/majority-element/) | 🟢 `Easy` | [📦 Arrays & Hashing](Arrays/) | [Problem](Arrays/0169-majority-element/) | [Solution](Arrays/0169-majority-element/0169-majority-element.cpp) |
| 0173 | [Binary Search Tree Iterator](https://leetcode.com/problems/binary-search-tree-iterator/) | 🟡 `Medium` | [🌳 Trees & Binary Search Trees](Trees/) | [Problem](Trees/0173-binary-search-tree-iterator/) | [Solution](Trees/0173-binary-search-tree-iterator/0173-binary-search-tree-iterator.cpp) |
| 0190 | [Reverse Bits](https://leetcode.com/problems/reverse-bits/) | 🟢 `Easy` | [⚡ Bit Manipulation](BitManipulation/) | [Problem](BitManipulation/0190-reverse-bits/) | [Solution](BitManipulation/0190-reverse-bits/0190-reverse-bits.cpp) |
| 0191 | [Number of 1 Bits](https://leetcode.com/problems/number-of-1-bits/) | 🟢 `Easy` | [⚡ Bit Manipulation](BitManipulation/) | [Problem](BitManipulation/0191-number-of-1-bits/) | [Solution](BitManipulation/0191-number-of-1-bits/0191-number-of-1-bits.cpp) |
| 0198 | [House Robber](https://leetcode.com/problems/house-robber/) | 🟡 `Medium` | [🧩 Dynamic Programming](DynamicProgramming/) | [Problem](DynamicProgramming/0198-house-robber/) | [Solution](DynamicProgramming/0198-house-robber/0198-house-robber.cpp) |
| 0199 | [Binary Tree Right Side View](https://leetcode.com/problems/binary-tree-right-side-view/) | 🟡 `Medium` | [🌳 Trees & Binary Search Trees](Trees/) | [Problem](Trees/0199-binary-tree-right-side-view/) | [Solution 1](Trees/0199-binary-tree-right-side-view/0199-binary-tree-right-side-view-approach-2-bfs.cpp) · [Solution 2](Trees/0199-binary-tree-right-side-view/0199-binary-tree-right-side-view-approach-3-dfs.cpp) · [Solution 3](Trees/0199-binary-tree-right-side-view/0199-binary-tree-right-side-view.cpp) |
| 0200 | [Number of Islands](https://leetcode.com/problems/number-of-islands/) | 🟡 `Medium` | [🕸️ Graphs & BFS/DFS](Graphs/) | [Problem](Graphs/0200-number-of-islands/) | [Solution](Graphs/0200-number-of-islands/0200-number-of-islands.cpp) |
| 0202 | [Happy Number](https://leetcode.com/problems/happy-number/) | 🟢 `Easy` | [🔢 Math & Number Theory](Math/) | [Problem](Math/0202-happy-number/) | [Solution](Math/0202-happy-number/0202-happy-number.cpp) |
| 0206 | [Reverse Linked List](https://leetcode.com/problems/reverse-linked-list/) | 🟢 `Easy` | [🪢 Linked List](Linked-List/) | [Problem](Linked-List/0206-reverse-linked-list/) | [Solution](Linked-List/0206-reverse-linked-list/0206-reverse-linked-list.cpp) |
| 0207 | [Course Schedule](https://leetcode.com/problems/course-schedule/) | 🟡 `Medium` | [🕸️ Graphs & BFS/DFS](Graphs/) | [Problem](Graphs/0207-course-schedule/) | [Solution](Graphs/0207-course-schedule/0207-course-schedule.cpp) |
| 0208 | [Implement Trie (Prefix Tree)](https://leetcode.com/problems/implement-trie-prefix-tree/) | 🟡 `Medium` | [🌳 Trees & Binary Search Trees](Trees/) | [Problem](Trees/0208-implement-trie-prefix-tree/) | [Solution](Trees/0208-implement-trie-prefix-tree/0208-implement-trie-prefix-tree.cpp) |
| 0210 | [Course Schedule II](https://leetcode.com/problems/course-schedule-ii/) | 🟡 `Medium` | [🕸️ Graphs & BFS/DFS](Graphs/) | [Problem](Graphs/0210-course-schedule-ii/) | [Solution](Graphs/0210-course-schedule-ii/0210-course-schedule-ii.cpp) |
| 0211 | [Design Add and Search Words Data Structure](https://leetcode.com/problems/design-add-and-search-words-data-structure/) | 🟡 `Medium` | [🌳 Trees & Binary Search Trees](Trees/) | [Problem](Trees/0211-design-add-and-search-words-data-structure/) | [Solution](Trees/0211-design-add-and-search-words-data-structure/0211-design-add-and-search-words-data-structure.cpp) |
| 0212 | [Word Search II](https://leetcode.com/problems/word-search-ii/) | 🔴 `Hard` | [🌳 Trees & Binary Search Trees](Trees/) | [Problem](Trees/0212-word-search-ii/) | [Solution](Trees/0212-word-search-ii/0212-word-search-ii.cpp) |
| 0213 | [House Robber II](https://leetcode.com/problems/house-robber-ii/) | 🟡 `Medium` | [🧩 Dynamic Programming](DynamicProgramming/) | [Problem](DynamicProgramming/0213-house-robber-ii/) | [Solution](DynamicProgramming/0213-house-robber-ii/0213-house-robber-ii.cpp) |
| 0215 | [Kth Largest Element in an Array](https://leetcode.com/problems/kth-largest-element-in-an-array/) | 🟡 `Medium` | [⛰️ Heaps & Priority Queues](Heaps/) | [Problem](Heaps/0215-kth-largest-element-in-an-array/) | [Solution](Heaps/0215-kth-largest-element-in-an-array/0215-kth-largest-element-in-an-array.cpp) |
| 0217 | [Contains Duplicate](https://leetcode.com/problems/contains-duplicate/) | 🟢 `Easy` | [📦 Arrays & Hashing](Arrays/) | [Problem](Arrays/0217-contains-duplicate/) | [Solution](Arrays/0217-contains-duplicate/0217-contains-duplicate.cpp) |
| 0222 | [Count Complete Tree Nodes](https://leetcode.com/problems/count-complete-tree-nodes/) | 🟡 `Medium` | [🌳 Trees & Binary Search Trees](Trees/) | [Problem](Trees/0222-count-complete-tree-nodes/) | [Solution](Trees/0222-count-complete-tree-nodes/0222-count-complete-tree-nodes.cpp) |
| 0225 | [Implement Stack using Queues](https://leetcode.com/problems/implement-stack-using-queues/) | 🟢 `Easy` | [📦 Arrays & Hashing](Arrays/) | [Problem](Arrays/0225-implement-stack-using-queues/) | [Solution](Arrays/0225-implement-stack-using-queues/0225-implement-stack-using-queues.cpp) |
| 0226 | [Invert Binary Tree](https://leetcode.com/problems/invert-binary-tree/) | 🟢 `Easy` | [🌳 Trees & Binary Search Trees](Trees/) | [Problem](Trees/0226-invert-binary-tree/) | [Solution](Trees/0226-invert-binary-tree/0226-invert-binary-tree.cpp) |
| 0230 | [Kth Smallest Element in a BST](https://leetcode.com/problems/kth-smallest-element-in-a-bst/) | 🟡 `Medium` | [🌳 Trees & Binary Search Trees](Trees/) | [Problem](Trees/0230-kth-smallest-element-in-a-bst/) | [Solution](Trees/0230-kth-smallest-element-in-a-bst/0230-kth-smallest-element-in-a-bst.cpp) |
| 0231 | [Power of Two](https://leetcode.com/problems/power-of-two/) | 🟢 `Easy` | [⚡ Bit Manipulation](BitManipulation/) | [Problem](BitManipulation/0231-power-of-two/) | [Solution](BitManipulation/0231-power-of-two/0231-power-of-two.cpp) |
| 0232 | [Implement Queue using Stacks](https://leetcode.com/problems/implement-queue-using-stacks/) | 🟢 `Easy` | [📦 Arrays & Hashing](Arrays/) | [Problem](Arrays/0232-implement-queue-using-stacks/) | [Solution](Arrays/0232-implement-queue-using-stacks/0232-implement-queue-using-stacks.cpp) |
| 0234 | [Palindrome Linked List](https://leetcode.com/problems/palindrome-linked-list/) | 🟢 `Easy` | [🪢 Linked List](Linked-List/) | [Problem](Linked-List/0234-palindrome-linked-list/) | [Solution](Linked-List/0234-palindrome-linked-list/0234-palindrome-linked-list.cpp) |
| 0235 | [Lowest Common Ancestor of a Binary Search Tree](https://leetcode.com/problems/lowest-common-ancestor-of-a-binary-search-tree/) | 🟡 `Medium` | [🌳 Trees & Binary Search Trees](Trees/) | [Problem](Trees/0235-lowest-common-ancestor-of-a-binary-search-tree/) | [Solution](Trees/0235-lowest-common-ancestor-of-a-binary-search-tree/0235-lowest-common-ancestor-of-a-binary-search-tree.cpp) |
| 0236 | [Lowest Common Ancestor of a Binary Tree](https://leetcode.com/problems/lowest-common-ancestor-of-a-binary-tree/) | 🟡 `Medium` | [🌳 Trees & Binary Search Trees](Trees/) | [Problem](Trees/0236-lowest-common-ancestor-of-a-binary-tree/) | [Solution](Trees/0236-lowest-common-ancestor-of-a-binary-tree/0236-lowest-common-ancestor-of-a-binary-tree.cpp) |
| 0238 | [Product of Array Except Self](https://leetcode.com/problems/product-of-array-except-self/) | 🟡 `Medium` | [📦 Arrays & Hashing](Arrays/) | [Problem](Arrays/0238-product-of-array-except-self/) | [Solution](Arrays/0238-product-of-array-except-self/0238-product-of-array-except-self.cpp) |
| 0239 | [Sliding Window Maximum](https://leetcode.com/problems/sliding-window-maximum/) | 🔴 `Hard` | [📦 Arrays & Hashing](Arrays/) | [Problem](Arrays/0239-sliding-window-maximum/) | [Solution](Arrays/0239-sliding-window-maximum/0239-sliding-window-maximum.cpp) |
| 0240 | [Search a 2D Matrix II](https://leetcode.com/problems/search-a-2d-matrix-ii/) | 🟡 `Medium` | [🔍 Binary Search](BinarySearch/) | [Problem](BinarySearch/0240-search-a-2d-matrix-ii/) | [Solution](BinarySearch/0240-search-a-2d-matrix-ii/0240-search-a-2d-matrix-ii.cpp) |
| 0242 | [Valid Anagram](https://leetcode.com/problems/valid-anagram/) | 🟢 `Easy` | [📦 Arrays & Hashing](Arrays/) | [Problem](Arrays/0242-valid-anagram/) | [Solution](Arrays/0242-valid-anagram/0242-valid-anagram.cpp) |
| 0263 | [Ugly Number](https://leetcode.com/problems/ugly-number/) | 🟢 `Easy` | [🔢 Math & Number Theory](Math/) | [Problem](Math/0263-ugly-number/) | [Solution](Math/0263-ugly-number/0263-ugly-number.cpp) |
| 0264 | [Ugly Number II](https://leetcode.com/problems/ugly-number-ii/) | 🟡 `Medium` | [🧩 Dynamic Programming](DynamicProgramming/) | [Problem](DynamicProgramming/0264-ugly-number-ii/) | [Solution](DynamicProgramming/0264-ugly-number-ii/0264-ugly-number-ii.cpp) |
| 0268 | [Missing Number](https://leetcode.com/problems/missing-number/) | 🟢 `Easy` | [⚡ Bit Manipulation](BitManipulation/) | [Problem](BitManipulation/0268-missing-number/) | [Solution](BitManipulation/0268-missing-number/0268-missing-number.cpp) |
| 0278 | [First Bad Version](https://leetcode.com/problems/first-bad-version/) | 🟢 `Easy` | [🔍 Binary Search](BinarySearch/) | [Problem](BinarySearch/0278-first-bad-version/) | [Solution](BinarySearch/0278-first-bad-version/0278-first-bad-version.cpp) |
| 0279 | [Perfect Squares](https://leetcode.com/problems/perfect-squares/) | 🟡 `Medium` | [🧩 Dynamic Programming](DynamicProgramming/) | [Problem](DynamicProgramming/0279-perfect-squares/) | [Solution](DynamicProgramming/0279-perfect-squares/0279-perfect-squares.cpp) |
| 0287 | [Find the Duplicate Number](https://leetcode.com/problems/find-the-duplicate-number/) | 🟡 `Medium` | [📦 Arrays & Hashing](Arrays/) | [Problem](Arrays/0287-find-the-duplicate-number/) | [Solution](Arrays/0287-find-the-duplicate-number/0287-find-the-duplicate-number.cpp) |
| 0297 | [Serialize and Deserialize Binary Tree](https://leetcode.com/problems/serialize-and-deserialize-binary-tree/) | 🔴 `Hard` | [🌳 Trees & Binary Search Trees](Trees/) | [Problem](Trees/0297-serialize-and-deserialize-binary-tree/) | [Solution](Trees/0297-serialize-and-deserialize-binary-tree/0297-serialize-and-deserialize-binary-tree.cpp) |
| 0300 | [Longest Increasing Subsequence](https://leetcode.com/problems/longest-increasing-subsequence/) | 🟡 `Medium` | [🧩 Dynamic Programming](DynamicProgramming/) | [Problem](DynamicProgramming/0300-longest-increasing-subsequence/) | [Solution](DynamicProgramming/0300-longest-increasing-subsequence/0300-longest-increasing-subsequence.cpp) |
| 0309 | [Best Time to Buy and Sell Stock with Cooldown](https://leetcode.com/problems/best-time-to-buy-and-sell-stock-with-cooldown/) | 🟡 `Medium` | [🧩 Dynamic Programming](DynamicProgramming/) | [Problem](DynamicProgramming/0309-best-time-to-buy-and-sell-stock-with-cooldown/) | [Solution](DynamicProgramming/0309-best-time-to-buy-and-sell-stock-with-cooldown/0309-best-time-to-buy-and-sell-stock-with-cooldown.cpp) |
| 0319 | [Bulb Switcher](https://leetcode.com/problems/bulb-switcher/) | 🟡 `Medium` | [🔢 Math & Number Theory](Math/) | [Problem](Math/0319-bulb-switcher/) | [Solution](Math/0319-bulb-switcher/0319-bulb-switcher.cpp) |
| 0322 | [Coin Change](https://leetcode.com/problems/coin-change/) | 🟡 `Medium` | [🧩 Dynamic Programming](DynamicProgramming/) | [Problem](DynamicProgramming/0322-coin-change/) | [Solution](DynamicProgramming/0322-coin-change/0322-coin-change.cpp) |
| 0326 | [Power of Three](https://leetcode.com/problems/power-of-three/) | 🟢 `Easy` | [🔢 Math & Number Theory](Math/) | [Problem](Math/0326-power-of-three/) | [Solution](Math/0326-power-of-three/0326-power-of-three.cpp) |
| 0338 | [Counting Bits](https://leetcode.com/problems/counting-bits/) | 🟢 `Easy` | [⚡ Bit Manipulation](BitManipulation/) | [Problem](BitManipulation/0338-counting-bits/) | [Solution](BitManipulation/0338-counting-bits/0338-counting-bits.cpp) |
| 0342 | [Power of Four](https://leetcode.com/problems/power-of-four/) | 🟢 `Easy` | [⚡ Bit Manipulation](BitManipulation/) | [Problem](BitManipulation/0342-power-of-four/) | [Solution](BitManipulation/0342-power-of-four/0342-power-of-four.cpp) |
| 0344 | [Reverse String](https://leetcode.com/problems/reverse-string/) | 🟢 `Easy` | [📦 Arrays & Hashing](Arrays/) | [Problem](Arrays/0344-reverse-string/) | [Solution](Arrays/0344-reverse-string/0344-reverse-string.cpp) |
| 0347 | [Top K Frequent Elements](https://leetcode.com/problems/top-k-frequent-elements/) | 🟡 `Medium` | [⛰️ Heaps & Priority Queues](Heaps/) | [Problem](Heaps/0347-top-k-frequent-elements/) | [Solution](Heaps/0347-top-k-frequent-elements/0347-top-k-frequent-elements.cpp) |
| 0355 | [Design Twitter](https://leetcode.com/problems/design-twitter/) | 🟡 `Medium` | [⛰️ Heaps & Priority Queues](Heaps/) | [Problem](Heaps/0355-design-twitter/) | [Solution](Heaps/0355-design-twitter/0355-design-twitter.cpp) |
| 0365 | [Water and Jug Problem](https://leetcode.com/problems/water-and-jug-problem/) | 🟡 `Medium` | [🕸️ Graphs & BFS/DFS](Graphs/) | [Problem](Graphs/0365-water-and-jug-problem/) | [Solution](Graphs/0365-water-and-jug-problem/0365-water-and-jug-problem.cpp) |
| 0368 | [Largest Divisible Subset](https://leetcode.com/problems/largest-divisible-subset/) | 🟡 `Medium` | [🧩 Dynamic Programming](DynamicProgramming/) | [Problem](DynamicProgramming/0368-largest-divisible-subset/) | [Solution](DynamicProgramming/0368-largest-divisible-subset/0368-largest-divisible-subset.cpp) |
| 0371 | [Sum of Two Integers](https://leetcode.com/problems/sum-of-two-integers/) | 🟡 `Medium` | [⚡ Bit Manipulation](BitManipulation/) | [Problem](BitManipulation/0371-sum-of-two-integers/) | [Solution](BitManipulation/0371-sum-of-two-integers/0371-sum-of-two-integers.cpp) |
| 0373 | [Find K Pairs with Smallest Sums](https://leetcode.com/problems/find-k-pairs-with-smallest-sums/) | 🟡 `Medium` | [⛰️ Heaps & Priority Queues](Heaps/) | [Problem](Heaps/0373-find-k-pairs-with-smallest-sums/) | [Solution](Heaps/0373-find-k-pairs-with-smallest-sums/0373-find-k-pairs-with-smallest-sums.cpp) |
| 0378 | [Kth Smallest Element in a Sorted Matrix](https://leetcode.com/problems/kth-smallest-element-in-a-sorted-matrix/) | 🟡 `Medium` | [⛰️ Heaps & Priority Queues](Heaps/) | [Problem](Heaps/0378-kth-smallest-element-in-a-sorted-matrix/) | [Solution](Heaps/0378-kth-smallest-element-in-a-sorted-matrix/0378-kth-smallest-element-in-a-sorted-matrix.cpp) |
| 0387 | [First Unique Character in a String](https://leetcode.com/problems/first-unique-character-in-a-string/) | 🟢 `Easy` | [📦 Arrays & Hashing](Arrays/) | [Problem](Arrays/0387-first-unique-character-in-a-string/) | [Solution](Arrays/0387-first-unique-character-in-a-string/0387-first-unique-character-in-a-string.cpp) |
| 0410 | [Split Array Largest Sum](https://leetcode.com/problems/split-array-largest-sum/) | 🔴 `Hard` | [🔍 Binary Search](BinarySearch/) | [Problem](BinarySearch/0410-split-array-largest-sum/) | [Solution](BinarySearch/0410-split-array-largest-sum/0410-split-array-largest-sum.cpp) |
| 0412 | [Fizz Buzz](https://leetcode.com/problems/fizz-buzz/) | 🟢 `Easy` | [🔢 Math & Number Theory](Math/) | [Problem](Math/0412-fizz-buzz/) | [Solution](Math/0412-fizz-buzz/0412-fizz-buzz.cpp) |
| 0424 | [Longest Repeating Character Replacement](https://leetcode.com/problems/longest-repeating-character-replacement/) | 🟡 `Medium` | [📦 Arrays & Hashing](Arrays/) | [Problem](Arrays/0424-longest-repeating-character-replacement/) | [Solution](Arrays/0424-longest-repeating-character-replacement/0424-longest-repeating-character-replacement.cpp) |
| 0430 | [Flatten a Multilevel Doubly Linked List](https://leetcode.com/problems/flatten-a-multilevel-doubly-linked-list/) | 🟡 `Medium` | [🪢 Linked List](Linked-List/) | [Problem](Linked-List/0430-flatten-a-multilevel-doubly-linked-list/) | [Solution](Linked-List/0430-flatten-a-multilevel-doubly-linked-list/0430-flatten-a-multilevel-doubly-linked-list.cpp) |
| 0433 | [Minimum Genetic Mutation](https://leetcode.com/problems/minimum-genetic-mutation/) | 🟡 `Medium` | [🕸️ Graphs & BFS/DFS](Graphs/) | [Problem](Graphs/0433-minimum-genetic-mutation/) | [Solution](Graphs/0433-minimum-genetic-mutation/0433-minimum-genetic-mutation.cpp) |
| 0435 | [Non-overlapping Intervals](https://leetcode.com/problems/non-overlapping-intervals/) | 🟡 `Medium` | [📦 Arrays & Hashing](Arrays/) | [Problem](Arrays/0435-non-overlapping-intervals/) | [Solution](Arrays/0435-non-overlapping-intervals/0435-non-overlapping-intervals.cpp) |
| 0443 | [String Compression](https://leetcode.com/problems/string-compression/) | 🟡 `Medium` | [📦 Arrays & Hashing](Arrays/) | [Problem](Arrays/0443-string-compression/) | [Solution](Arrays/0443-string-compression/0443-string-compression.cpp) |
| 0448 | [Find All Numbers Disappeared in an Array](https://leetcode.com/problems/find-all-numbers-disappeared-in-an-array/) | 🟢 `Easy` | [📦 Arrays & Hashing](Arrays/) | [Problem](Arrays/0448-find-all-numbers-disappeared-in-an-array/) | [Solution](Arrays/0448-find-all-numbers-disappeared-in-an-array/0448-find-all-numbers-disappeared-in-an-array.cpp) |
| 0450 | [Delete Node in a BST](https://leetcode.com/problems/delete-node-in-a-bst/) | 🟡 `Medium` | [🌳 Trees & Binary Search Trees](Trees/) | [Problem](Trees/0450-delete-node-in-a-bst/) | [Solution](Trees/0450-delete-node-in-a-bst/0450-delete-node-in-a-bst.cpp) |
| 0453 | [Minimum Moves to Equal Array Elements](https://leetcode.com/problems/minimum-moves-to-equal-array-elements/) | 🟡 `Medium` | [🔢 Math & Number Theory](Math/) | [Problem](Math/0453-minimum-moves-to-equal-array-elements/) | [Solution](Math/0453-minimum-moves-to-equal-array-elements/0453-minimum-moves-to-equal-array-elements.cpp) |
| 0459 | [Repeated Substring Pattern](https://leetcode.com/problems/repeated-substring-pattern/) | 🟢 `Easy` | [📦 Arrays & Hashing](Arrays/) | [Problem](Arrays/0459-repeated-substring-pattern/) | [Solution](Arrays/0459-repeated-substring-pattern/0459-repeated-substring-pattern.cpp) |
| 0462 | [Minimum Moves to Equal Array Elements II](https://leetcode.com/problems/minimum-moves-to-equal-array-elements-ii/) | 🟡 `Medium` | [🔢 Math & Number Theory](Math/) | [Problem](Math/0462-minimum-moves-to-equal-array-elements-ii/) | [Solution](Math/0462-minimum-moves-to-equal-array-elements-ii/0462-minimum-moves-to-equal-array-elements-ii.cpp) |
| 0482 | [License Key Formatting](https://leetcode.com/problems/license-key-formatting/) | 🟢 `Easy` | [📦 Arrays & Hashing](Arrays/) | [Problem](Arrays/0482-license-key-formatting/) | [Solution](Arrays/0482-license-key-formatting/0482-license-key-formatting.cpp) |
| 0485 | [Max Consecutive Ones](https://leetcode.com/problems/max-consecutive-ones/) | 🟢 `Easy` | [📦 Arrays & Hashing](Arrays/) | [Problem](Arrays/0485-max-consecutive-ones/) | [Solution](Arrays/0485-max-consecutive-ones/0485-max-consecutive-ones.cpp) |
| 0493 | [Reverse Pairs](https://leetcode.com/problems/reverse-pairs/) | 🔴 `Hard` | [📦 Arrays & Hashing](Arrays/) | [Problem](Arrays/0493-reverse-pairs/) | [Solution](Arrays/0493-reverse-pairs/0493-reverse-pairs.cpp) |
| 0494 | [Target Sum](https://leetcode.com/problems/target-sum/) | 🟡 `Medium` | [🔄 Backtracking](Backtracking/) | [Problem](Backtracking/0494-target-sum/) | [Solution](Backtracking/0494-target-sum/0494-target-sum.cpp) |
| 0496 | [Next Greater Element I](https://leetcode.com/problems/next-greater-element-i/) | 🟢 `Easy` | [📦 Arrays & Hashing](Arrays/) | [Problem](Arrays/0496-next-greater-element-i/) | [Solution](Arrays/0496-next-greater-element-i/0496-next-greater-element-i.cpp) |
| 0503 | [Next Greater Element II](https://leetcode.com/problems/next-greater-element-ii/) | 🟡 `Medium` | [📦 Arrays & Hashing](Arrays/) | [Problem](Arrays/0503-next-greater-element-ii/) | [Solution](Arrays/0503-next-greater-element-ii/0503-next-greater-element-ii.cpp) |
| 0509 | [Fibonacci Number](https://leetcode.com/problems/fibonacci-number/) | 🟢 `Easy` | [🧩 Dynamic Programming](DynamicProgramming/) | [Problem](DynamicProgramming/0509-fibonacci-number/) | [Solution](DynamicProgramming/0509-fibonacci-number/0509-fibonacci-number.cpp) |
| 0513 | [Find Bottom Left Tree Value](https://leetcode.com/problems/find-bottom-left-tree-value/) | 🟡 `Medium` | [🌳 Trees & Binary Search Trees](Trees/) | [Problem](Trees/0513-find-bottom-left-tree-value/) | [Solution](Trees/0513-find-bottom-left-tree-value/0513-find-bottom-left-tree-value.cpp) |
| 0515 | [Find Largest Value in Each Tree Row](https://leetcode.com/problems/find-largest-value-in-each-tree-row/) | 🟡 `Medium` | [🌳 Trees & Binary Search Trees](Trees/) | [Problem](Trees/0515-find-largest-value-in-each-tree-row/) | [Solution](Trees/0515-find-largest-value-in-each-tree-row/0515-find-largest-value-in-each-tree-row.cpp) |
| 0516 | [Longest Palindromic Subsequence](https://leetcode.com/problems/longest-palindromic-subsequence/) | 🟡 `Medium` | [🧩 Dynamic Programming](DynamicProgramming/) | [Problem](DynamicProgramming/0516-longest-palindromic-subsequence/) | [Solution](DynamicProgramming/0516-longest-palindromic-subsequence/0516-longest-palindromic-subsequence.cpp) |
| 0520 | [Detect Capital](https://leetcode.com/problems/detect-capital/) | 🟢 `Easy` | [📦 Arrays & Hashing](Arrays/) | [Problem](Arrays/0520-detect-capital/) | [Solution](Arrays/0520-detect-capital/0520-detect-capital.cpp) |
| 0540 | [Single Element in a Sorted Array](https://leetcode.com/problems/single-element-in-a-sorted-array/) | 🟡 `Medium` | [🔍 Binary Search](BinarySearch/) | [Problem](BinarySearch/0540-single-element-in-a-sorted-array/) | [Solution](BinarySearch/0540-single-element-in-a-sorted-array/0540-single-element-in-a-sorted-array.cpp) |
| 0542 | [01 Matrix](https://leetcode.com/problems/01-matrix/) | 🟡 `Medium` | [🕸️ Graphs & BFS/DFS](Graphs/) | [Problem](Graphs/0542-01-matrix/) | [Solution](Graphs/0542-01-matrix/0542-01-matrix.cpp) |
| 0543 | [Diameter of Binary Tree](https://leetcode.com/problems/diameter-of-binary-tree/) | 🟢 `Easy` | [🌳 Trees & Binary Search Trees](Trees/) | [Problem](Trees/0543-diameter-of-binary-tree/) | [Solution](Trees/0543-diameter-of-binary-tree/0543-diameter-of-binary-tree.cpp) |
| 0547 | [Number of Provinces](https://leetcode.com/problems/number-of-provinces/) | 🟡 `Medium` | [🕸️ Graphs & BFS/DFS](Graphs/) | [Problem](Graphs/0547-number-of-provinces/) | [Solution](Graphs/0547-number-of-provinces/0547-number-of-provinces.cpp) |
| 0560 | [Subarray Sum Equals K](https://leetcode.com/problems/subarray-sum-equals-k/) | 🟡 `Medium` | [📦 Arrays & Hashing](Arrays/) | [Problem](Arrays/0560-subarray-sum-equals-k/) | [Solution](Arrays/0560-subarray-sum-equals-k/0560-subarray-sum-equals-k.cpp) |
| 0567 | [Permutation in String](https://leetcode.com/problems/permutation-in-string/) | 🟡 `Medium` | [📦 Arrays & Hashing](Arrays/) | [Problem](Arrays/0567-permutation-in-string/) | [Solution](Arrays/0567-permutation-in-string/0567-permutation-in-string.cpp) |
| 0572 | [Subtree of Another Tree](https://leetcode.com/problems/subtree-of-another-tree/) | 🟢 `Easy` | [🌳 Trees & Binary Search Trees](Trees/) | [Problem](Trees/0572-subtree-of-another-tree/) | [Solution](Trees/0572-subtree-of-another-tree/0572-subtree-of-another-tree.cpp) |
| 0621 | [Task Scheduler](https://leetcode.com/problems/task-scheduler/) | 🟡 `Medium` | [⛰️ Heaps & Priority Queues](Heaps/) | [Problem](Heaps/0621-task-scheduler/) | [Solution](Heaps/0621-task-scheduler/0621-task-scheduler.cpp) |
| 0623 | [Add One Row to Tree](https://leetcode.com/problems/add-one-row-to-tree/) | 🟡 `Medium` | [🌳 Trees & Binary Search Trees](Trees/) | [Problem](Trees/0623-add-one-row-to-tree/) | [Solution](Trees/0623-add-one-row-to-tree/0623-add-one-row-to-tree.cpp) |
| 0636 | [Exclusive Time of Functions](https://leetcode.com/problems/exclusive-time-of-functions/) | 🟡 `Medium` | [📦 Arrays & Hashing](Arrays/) | [Problem](Arrays/0636-exclusive-time-of-functions/) | [Solution](Arrays/0636-exclusive-time-of-functions/0636-exclusive-time-of-functions.cpp) |
| 0646 | [Maximum Length of Pair Chain](https://leetcode.com/problems/maximum-length-of-pair-chain/) | 🟡 `Medium` | [🧩 Dynamic Programming](DynamicProgramming/) | [Problem](DynamicProgramming/0646-maximum-length-of-pair-chain/) | [Solution](DynamicProgramming/0646-maximum-length-of-pair-chain/0646-maximum-length-of-pair-chain.cpp) |
| 0647 | [Palindromic Substrings](https://leetcode.com/problems/palindromic-substrings/) | 🟡 `Medium` | [🧩 Dynamic Programming](DynamicProgramming/) | [Problem](DynamicProgramming/0647-palindromic-substrings/) | [Solution](DynamicProgramming/0647-palindromic-substrings/0647-palindromic-substrings.cpp) |
| 0652 | [Find Duplicate Subtrees](https://leetcode.com/problems/find-duplicate-subtrees/) | 🟡 `Medium` | [🌳 Trees & Binary Search Trees](Trees/) | [Problem](Trees/0652-find-duplicate-subtrees/) | [Solution](Trees/0652-find-duplicate-subtrees/0652-find-duplicate-subtrees.cpp) |
| 0662 | [Maximum Width of Binary Tree](https://leetcode.com/problems/maximum-width-of-binary-tree/) | 🟡 `Medium` | [🌳 Trees & Binary Search Trees](Trees/) | [Problem](Trees/0662-maximum-width-of-binary-tree/) | [Solution](Trees/0662-maximum-width-of-binary-tree/0662-maximum-width-of-binary-tree.cpp) |
| 0672 | [Bulb Switcher II](https://leetcode.com/problems/bulb-switcher-ii/) | 🟡 `Medium` | [🕸️ Graphs & BFS/DFS](Graphs/) | [Problem](Graphs/0672-bulb-switcher-ii/) | [Solution](Graphs/0672-bulb-switcher-ii/0672-bulb-switcher-ii.cpp) |
| 0678 | [Valid Parenthesis String](https://leetcode.com/problems/valid-parenthesis-string/) | 🟡 `Medium` | [💡 Greedy Algorithms](Greedy/) | [Problem](Greedy/0678-valid-parenthesis-string/) | [Solution](Greedy/0678-valid-parenthesis-string/0678-valid-parenthesis-string.cpp) |
| 0684 | [Redundant Connection](https://leetcode.com/problems/redundant-connection/) | 🟡 `Medium` | [🕸️ Graphs & BFS/DFS](Graphs/) | [Problem](Graphs/0684-redundant-connection/) | [Solution](Graphs/0684-redundant-connection/0684-redundant-connection.cpp) |
| 0686 | [Repeated String Match](https://leetcode.com/problems/repeated-string-match/) | 🟡 `Medium` | [📦 Arrays & Hashing](Arrays/) | [Problem](Arrays/0686-repeated-string-match/) | [Solution](Arrays/0686-repeated-string-match/0686-repeated-string-match.cpp) |
| 0695 | [Max Area of Island](https://leetcode.com/problems/max-area-of-island/) | 🟡 `Medium` | [🕸️ Graphs & BFS/DFS](Graphs/) | [Problem](Graphs/0695-max-area-of-island/) | [Solution](Graphs/0695-max-area-of-island/0695-max-area-of-island.cpp) |
| 0703 | [Kth Largest Element in a Stream](https://leetcode.com/problems/kth-largest-element-in-a-stream/) | 🟢 `Easy` | [⛰️ Heaps & Priority Queues](Heaps/) | [Problem](Heaps/0703-kth-largest-element-in-a-stream/) | [Solution](Heaps/0703-kth-largest-element-in-a-stream/0703-kth-largest-element-in-a-stream.cpp) |
| 0704 | [Binary Search](https://leetcode.com/problems/binary-search/) | 🟢 `Easy` | [🔍 Binary Search](BinarySearch/) | [Problem](BinarySearch/0704-binary-search/) | [Solution](BinarySearch/0704-binary-search/0704-binary-search.cpp) |
| 0709 | [To Lower Case](https://leetcode.com/problems/to-lower-case/) | 🟢 `Easy` | [📦 Arrays & Hashing](Arrays/) | [Problem](Arrays/0709-to-lower-case/) | [Solution](Arrays/0709-to-lower-case/0709-to-lower-case.cpp) |
| 0733 | [Flood Fill](https://leetcode.com/problems/flood-fill/) | 🟢 `Easy` | [🕸️ Graphs & BFS/DFS](Graphs/) | [Problem](Graphs/0733-flood-fill/) | [Solution](Graphs/0733-flood-fill/0733-flood-fill.cpp) |
| 0739 | [Daily Temperatures](https://leetcode.com/problems/daily-temperatures/) | 🟡 `Medium` | [📦 Arrays & Hashing](Arrays/) | [Problem](Arrays/0739-daily-temperatures/) | [Solution](Arrays/0739-daily-temperatures/0739-daily-temperatures.cpp) |
| 0743 | [Network Delay Time](https://leetcode.com/problems/network-delay-time/) | 🟡 `Medium` | [🕸️ Graphs & BFS/DFS](Graphs/) | [Problem](Graphs/0743-network-delay-time/) | [Solution](Graphs/0743-network-delay-time/0743-network-delay-time.cpp) |
| 0746 | [Min Cost Climbing Stairs](https://leetcode.com/problems/min-cost-climbing-stairs/) | 🟢 `Easy` | [🧩 Dynamic Programming](DynamicProgramming/) | [Problem](DynamicProgramming/0746-min-cost-climbing-stairs/) | [Solution](DynamicProgramming/0746-min-cost-climbing-stairs/0746-min-cost-climbing-stairs.cpp) |
| 0763 | [Partition Labels](https://leetcode.com/problems/partition-labels/) | 🟡 `Medium` | [💡 Greedy Algorithms](Greedy/) | [Problem](Greedy/0763-partition-labels/) | [Solution](Greedy/0763-partition-labels/0763-partition-labels.cpp) |
| 0771 | [Jewels and Stones](https://leetcode.com/problems/jewels-and-stones/) | 🟢 `Easy` | [📦 Arrays & Hashing](Arrays/) | [Problem](Arrays/0771-jewels-and-stones/) | [Solution](Arrays/0771-jewels-and-stones/0771-jewels-and-stones.cpp) |
| 0783 | [Minimum Distance Between BST Nodes](https://leetcode.com/problems/minimum-distance-between-bst-nodes/) | 🟢 `Easy` | [🌳 Trees & Binary Search Trees](Trees/) | [Problem](Trees/0783-minimum-distance-between-bst-nodes/) | [Solution](Trees/0783-minimum-distance-between-bst-nodes/0783-minimum-distance-between-bst-nodes.cpp) |
| 0785 | [Is Graph Bipartite?](https://leetcode.com/problems/is-graph-bipartite/) | 🟡 `Medium` | [🕸️ Graphs & BFS/DFS](Graphs/) | [Problem](Graphs/0785-is-graph-bipartite/) | [Solution](Graphs/0785-is-graph-bipartite/0785-is-graph-bipartite.cpp) |
| 0787 | [Cheapest Flights Within K Stops](https://leetcode.com/problems/cheapest-flights-within-k-stops/) | 🟡 `Medium` | [🕸️ Graphs & BFS/DFS](Graphs/) | [Problem](Graphs/0787-cheapest-flights-within-k-stops/) | [Solution](Graphs/0787-cheapest-flights-within-k-stops/0787-cheapest-flights-within-k-stops.cpp) |
| 0796 | [Rotate String](https://leetcode.com/problems/rotate-string/) | 🟢 `Easy` | [📦 Arrays & Hashing](Arrays/) | [Problem](Arrays/0796-rotate-string/) | [Solution](Arrays/0796-rotate-string/0796-rotate-string.cpp) |
| 0797 | [All Paths From Source to Target](https://leetcode.com/problems/all-paths-from-source-to-target/) | 🟡 `Medium` | [🕸️ Graphs & BFS/DFS](Graphs/) | [Problem](Graphs/0797-all-paths-from-source-to-target/) | [Solution](Graphs/0797-all-paths-from-source-to-target/0797-all-paths-from-source-to-target.cpp) |
| 0814 | [Binary Tree Pruning](https://leetcode.com/problems/binary-tree-pruning/) | 🟡 `Medium` | [🌳 Trees & Binary Search Trees](Trees/) | [Problem](Trees/0814-binary-tree-pruning/) | [Solution](Trees/0814-binary-tree-pruning/0814-binary-tree-pruning.cpp) |
| 0831 | [Masking Personal Information](https://leetcode.com/problems/masking-personal-information/) | 🟡 `Medium` | [📦 Arrays & Hashing](Arrays/) | [Problem](Arrays/0831-masking-personal-information/) | [Solution](Arrays/0831-masking-personal-information/0831-masking-personal-information.cpp) |
| 0841 | [Keys and Rooms](https://leetcode.com/problems/keys-and-rooms/) | 🟡 `Medium` | [🕸️ Graphs & BFS/DFS](Graphs/) | [Problem](Graphs/0841-keys-and-rooms/) | [Solution 1](Graphs/0841-keys-and-rooms/0841-keys-and-rooms-approach-2-dfs.cpp) · [Solution 2](Graphs/0841-keys-and-rooms/0841-keys-and-rooms.cpp) |
| 0846 | [Hand of Straights](https://leetcode.com/problems/hand-of-straights/) | 🟡 `Medium` | [💡 Greedy Algorithms](Greedy/) | [Problem](Greedy/0846-hand-of-straights/) | [Solution](Greedy/0846-hand-of-straights/0846-hand-of-straights.cpp) |
| 0852 | [Peak Index in a Mountain Array](https://leetcode.com/problems/peak-index-in-a-mountain-array/) | 🟡 `Medium` | [🔍 Binary Search](BinarySearch/) | [Problem](BinarySearch/0852-peak-index-in-a-mountain-array/) | [Solution](BinarySearch/0852-peak-index-in-a-mountain-array/0852-peak-index-in-a-mountain-array.cpp) |
| 0853 | [Car Fleet](https://leetcode.com/problems/car-fleet/) | 🟡 `Medium` | [📦 Arrays & Hashing](Arrays/) | [Problem](Arrays/0853-car-fleet/) | [Solution](Arrays/0853-car-fleet/0853-car-fleet.cpp) |
| 0859 | [Buddy Strings](https://leetcode.com/problems/buddy-strings/) | 🟢 `Easy` | [📦 Arrays & Hashing](Arrays/) | [Problem](Arrays/0859-buddy-strings/) | [Solution](Arrays/0859-buddy-strings/0859-buddy-strings.cpp) |
| 0863 | [All Nodes Distance K in Binary Tree](https://leetcode.com/problems/all-nodes-distance-k-in-binary-tree/) | 🟡 `Medium` | [🌳 Trees & Binary Search Trees](Trees/) | [Problem](Trees/0863-all-nodes-distance-k-in-binary-tree/) | [Solution](Trees/0863-all-nodes-distance-k-in-binary-tree/0863-all-nodes-distance-k-in-binary-tree.cpp) |
| 0872 | [Leaf-Similar Trees](https://leetcode.com/problems/leaf-similar-trees/) | 🟢 `Easy` | [🌳 Trees & Binary Search Trees](Trees/) | [Problem](Trees/0872-leaf-similar-trees/) | [Solution](Trees/0872-leaf-similar-trees/0872-leaf-similar-trees.cpp) |
| 0875 | [Koko Eating Bananas](https://leetcode.com/problems/koko-eating-bananas/) | 🟡 `Medium` | [🔍 Binary Search](BinarySearch/) | [Problem](BinarySearch/0875-koko-eating-bananas/) | [Solution](BinarySearch/0875-koko-eating-bananas/0875-koko-eating-bananas.cpp) |
| 0876 | [Middle of the Linked List](https://leetcode.com/problems/middle-of-the-linked-list/) | 🟢 `Easy` | [🪢 Linked List](Linked-List/) | [Problem](Linked-List/0876-middle-of-the-linked-list/) | [Solution](Linked-List/0876-middle-of-the-linked-list/0876-middle-of-the-linked-list.cpp) |
| 0886 | [Possible Bipartition](https://leetcode.com/problems/possible-bipartition/) | 🟡 `Medium` | [🕸️ Graphs & BFS/DFS](Graphs/) | [Problem](Graphs/0886-possible-bipartition/) | [Solution](Graphs/0886-possible-bipartition/0886-possible-bipartition.cpp) |
| 0901 | [Online Stock Span](https://leetcode.com/problems/online-stock-span/) | 🟡 `Medium` | [📦 Arrays & Hashing](Arrays/) | [Problem](Arrays/0901-online-stock-span/) | [Solution](Arrays/0901-online-stock-span/0901-online-stock-span.cpp) |
| 0912 | [Sort an Array](https://leetcode.com/problems/sort-an-array/) | 🟡 `Medium` | [⛰️ Heaps & Priority Queues](Heaps/) | [Problem](Heaps/0912-sort-an-array/) | [Solution](Heaps/0912-sort-an-array/0912-sort-an-array.cpp) |
| 0947 | [Most Stones Removed with Same Row or Column](https://leetcode.com/problems/most-stones-removed-with-same-row-or-column/) | 🟡 `Medium` | [🕸️ Graphs & BFS/DFS](Graphs/) | [Problem](Graphs/0947-most-stones-removed-with-same-row-or-column/) | [Solution](Graphs/0947-most-stones-removed-with-same-row-or-column/0947-most-stones-removed-with-same-row-or-column.cpp) |
| 0951 | [Flip Equivalent Binary Trees](https://leetcode.com/problems/flip-equivalent-binary-trees/) | 🟡 `Medium` | [🌳 Trees & Binary Search Trees](Trees/) | [Problem](Trees/0951-flip-equivalent-binary-trees/) | [Solution](Trees/0951-flip-equivalent-binary-trees/0951-flip-equivalent-binary-trees.cpp) |
| 0958 | [Check Completeness of a Binary Tree](https://leetcode.com/problems/check-completeness-of-a-binary-tree/) | 🟡 `Medium` | [🌳 Trees & Binary Search Trees](Trees/) | [Problem](Trees/0958-check-completeness-of-a-binary-tree/) | [Solution](Trees/0958-check-completeness-of-a-binary-tree/0958-check-completeness-of-a-binary-tree.cpp) |
| 0973 | [K Closest Points to Origin](https://leetcode.com/problems/k-closest-points-to-origin/) | 🟡 `Medium` | [⛰️ Heaps & Priority Queues](Heaps/) | [Problem](Heaps/0973-k-closest-points-to-origin/) | [Solution](Heaps/0973-k-closest-points-to-origin/0973-k-closest-points-to-origin.cpp) |
| 0979 | [Distribute Coins in Binary Tree](https://leetcode.com/problems/distribute-coins-in-binary-tree/) | 🟡 `Medium` | [🌳 Trees & Binary Search Trees](Trees/) | [Problem](Trees/0979-distribute-coins-in-binary-tree/) | [Solution](Trees/0979-distribute-coins-in-binary-tree/0979-distribute-coins-in-binary-tree.cpp) |
| 0981 | [Time Based Key-Value Store](https://leetcode.com/problems/time-based-key-value-store/) | 🟡 `Medium` | [🔍 Binary Search](BinarySearch/) | [Problem](BinarySearch/0981-time-based-key-value-store/) | [Solution](BinarySearch/0981-time-based-key-value-store/0981-time-based-key-value-store.cpp) |
| 0988 | [Smallest String Starting From Leaf](https://leetcode.com/problems/smallest-string-starting-from-leaf/) | 🟡 `Medium` | [🌳 Trees & Binary Search Trees](Trees/) | [Problem](Trees/0988-smallest-string-starting-from-leaf/) | [Solution](Trees/0988-smallest-string-starting-from-leaf/0988-smallest-string-starting-from-leaf.cpp) |
| 0990 | [Satisfiability of Equality Equations](https://leetcode.com/problems/satisfiability-of-equality-equations/) | 🟡 `Medium` | [🕸️ Graphs & BFS/DFS](Graphs/) | [Problem](Graphs/0990-satisfiability-of-equality-equations/) | [Solution](Graphs/0990-satisfiability-of-equality-equations/0990-satisfiability-of-equality-equations.cpp) |
| 0994 | [Rotting Oranges](https://leetcode.com/problems/rotting-oranges/) | 🟡 `Medium` | [🕸️ Graphs & BFS/DFS](Graphs/) | [Problem](Graphs/0994-rotting-oranges/) | [Solution](Graphs/0994-rotting-oranges/0994-rotting-oranges.cpp) |
| 1008 | [Construct Binary Search Tree from Preorder Traversal](https://leetcode.com/problems/construct-binary-search-tree-from-preorder-traversal/) | 🟡 `Medium` | [🌳 Trees & Binary Search Trees](Trees/) | [Problem](Trees/1008-construct-binary-search-tree-from-preorder-traversal/) | [Solution](Trees/1008-construct-binary-search-tree-from-preorder-traversal/1008-construct-binary-search-tree-from-preorder-traversal.cpp) |
| 1026 | [Maximum Difference Between Node and Ancestor](https://leetcode.com/problems/maximum-difference-between-node-and-ancestor/) | 🟡 `Medium` | [🌳 Trees & Binary Search Trees](Trees/) | [Problem](Trees/1026-maximum-difference-between-node-and-ancestor/) | [Solution 1](Trees/1026-maximum-difference-between-node-and-ancestor/1026-maximum-difference-between-node-and-ancestor-approach-2-optimal.cpp) · [Solution 2](Trees/1026-maximum-difference-between-node-and-ancestor/1026-maximum-difference-between-node-and-ancestor.cpp) |
| 1038 | [Binary Search Tree to Greater Sum Tree](https://leetcode.com/problems/binary-search-tree-to-greater-sum-tree/) | 🟡 `Medium` | [🌳 Trees & Binary Search Trees](Trees/) | [Problem](Trees/1038-binary-search-tree-to-greater-sum-tree/) | [Solution](Trees/1038-binary-search-tree-to-greater-sum-tree/1038-binary-search-tree-to-greater-sum-tree.cpp) |
| 1046 | [Last Stone Weight](https://leetcode.com/problems/last-stone-weight/) | 🟢 `Easy` | [⛰️ Heaps & Priority Queues](Heaps/) | [Problem](Heaps/1046-last-stone-weight/) | [Solution](Heaps/1046-last-stone-weight/1046-last-stone-weight.cpp) |
| 1048 | [Longest String Chain](https://leetcode.com/problems/longest-string-chain/) | 🟡 `Medium` | [🧩 Dynamic Programming](DynamicProgramming/) | [Problem](DynamicProgramming/1048-longest-string-chain/) | [Solution](DynamicProgramming/1048-longest-string-chain/1048-longest-string-chain.cpp) |
| 1061 | [Lexicographically Smallest Equivalent String](https://leetcode.com/problems/lexicographically-smallest-equivalent-string/) | 🟡 `Medium` | [🕸️ Graphs & BFS/DFS](Graphs/) | [Problem](Graphs/1061-lexicographically-smallest-equivalent-string/) | [Solution](Graphs/1061-lexicographically-smallest-equivalent-string/1061-lexicographically-smallest-equivalent-string.cpp) |
| 1091 | [Shortest Path in Binary Matrix](https://leetcode.com/problems/shortest-path-in-binary-matrix/) | 🟡 `Medium` | [🕸️ Graphs & BFS/DFS](Graphs/) | [Problem](Graphs/1091-shortest-path-in-binary-matrix/) | [Solution 1](Graphs/1091-shortest-path-in-binary-matrix/1091-shortest-path-in-binary-matrix-approach-2-dijkstras-algorithm.cpp) · [Solution 2](Graphs/1091-shortest-path-in-binary-matrix/1091-shortest-path-in-binary-matrix.cpp) |
| 1092 | [Shortest Common Supersequence](https://leetcode.com/problems/shortest-common-supersequence/) | 🔴 `Hard` | [🧩 Dynamic Programming](DynamicProgramming/) | [Problem](DynamicProgramming/1092-shortest-common-supersequence/) | [Solution](DynamicProgramming/1092-shortest-common-supersequence/1092-shortest-common-supersequence.cpp) |
| 1108 | [Defanging an IP Address](https://leetcode.com/problems/defanging-an-ip-address/) | 🟢 `Easy` | [📦 Arrays & Hashing](Arrays/) | [Problem](Arrays/1108-defanging-an-ip-address/) | [Solution](Arrays/1108-defanging-an-ip-address/1108-defanging-an-ip-address.cpp) |
| 1110 | [Delete Nodes And Return Forest](https://leetcode.com/problems/delete-nodes-and-return-forest/) | 🟡 `Medium` | [🌳 Trees & Binary Search Trees](Trees/) | [Problem](Trees/1110-delete-nodes-and-return-forest/) | [Solution](Trees/1110-delete-nodes-and-return-forest/1110-delete-nodes-and-return-forest.cpp) |
| 1143 | [Longest Common Subsequence](https://leetcode.com/problems/longest-common-subsequence/) | 🟡 `Medium` | [🧩 Dynamic Programming](DynamicProgramming/) | [Problem](DynamicProgramming/1143-longest-common-subsequence/) | [Solution](DynamicProgramming/1143-longest-common-subsequence/1143-longest-common-subsequence.cpp) |
| 1161 | [Maximum Level Sum of a Binary Tree](https://leetcode.com/problems/maximum-level-sum-of-a-binary-tree/) | 🟡 `Medium` | [🌳 Trees & Binary Search Trees](Trees/) | [Problem](Trees/1161-maximum-level-sum-of-a-binary-tree/) | [Solution](Trees/1161-maximum-level-sum-of-a-binary-tree/1161-maximum-level-sum-of-a-binary-tree.cpp) |
| 1201 | [Ugly Number III](https://leetcode.com/problems/ugly-number-iii/) | 🟡 `Medium` | [🔍 Binary Search](BinarySearch/) | [Problem](BinarySearch/1201-ugly-number-iii/) | [Solution](BinarySearch/1201-ugly-number-iii/1201-ugly-number-iii.cpp) |
| 1202 | [Smallest String With Swaps](https://leetcode.com/problems/smallest-string-with-swaps/) | 🟡 `Medium` | [🕸️ Graphs & BFS/DFS](Graphs/) | [Problem](Graphs/1202-smallest-string-with-swaps/) | [Solution](Graphs/1202-smallest-string-with-swaps/1202-smallest-string-with-swaps.cpp) |
| 1203 | [Sort Items by Groups Respecting Dependencies](https://leetcode.com/problems/sort-items-by-groups-respecting-dependencies/) | 🔴 `Hard` | [🕸️ Graphs & BFS/DFS](Graphs/) | [Problem](Graphs/1203-sort-items-by-groups-respecting-dependencies/) | [Solution](Graphs/1203-sort-items-by-groups-respecting-dependencies/1203-sort-items-by-groups-respecting-dependencies.cpp) |
| 1239 | [Maximum Length of a Concatenated String with Unique Characters](https://leetcode.com/problems/maximum-length-of-a-concatenated-string-with-unique-characters/) | 🟡 `Medium` | [🔄 Backtracking](Backtracking/) | [Problem](Backtracking/1239-maximum-length-of-a-concatenated-string-with-unique-characters/) | [Solution](Backtracking/1239-maximum-length-of-a-concatenated-string-with-unique-characters/1239-maximum-length-of-a-concatenated-string-with-unique-characters.cpp) |
| 1254 | [Number of Closed Islands](https://leetcode.com/problems/number-of-closed-islands/) | 🟡 `Medium` | [🕸️ Graphs & BFS/DFS](Graphs/) | [Problem](Graphs/1254-number-of-closed-islands/) | [Solution](Graphs/1254-number-of-closed-islands/1254-number-of-closed-islands.cpp) |
| 1261 | [Find Elements in a Contaminated Binary Tree](https://leetcode.com/problems/find-elements-in-a-contaminated-binary-tree/) | 🟡 `Medium` | [🌳 Trees & Binary Search Trees](Trees/) | [Problem](Trees/1261-find-elements-in-a-contaminated-binary-tree/) | [Solution](Trees/1261-find-elements-in-a-contaminated-binary-tree/1261-find-elements-in-a-contaminated-binary-tree.cpp) |
| 1281 | [Subtract the Product and Sum of Digits of an Integer](https://leetcode.com/problems/subtract-the-product-and-sum-of-digits-of-an-integer/) | 🟢 `Easy` | [🔢 Math & Number Theory](Math/) | [Problem](Math/1281-subtract-the-product-and-sum-of-digits-of-an-integer/) | [Solution](Math/1281-subtract-the-product-and-sum-of-digits-of-an-integer/1281-subtract-the-product-and-sum-of-digits-of-an-integer.cpp) |
| 1295 | [Find Numbers with Even Number of Digits](https://leetcode.com/problems/find-numbers-with-even-number-of-digits/) | 🟢 `Easy` | [🔢 Math & Number Theory](Math/) | [Problem](Math/1295-find-numbers-with-even-number-of-digits/) | [Solution](Math/1295-find-numbers-with-even-number-of-digits/1295-find-numbers-with-even-number-of-digits.cpp) |
| 1312 | [Minimum Insertion Steps to Make a String Palindrome](https://leetcode.com/problems/minimum-insertion-steps-to-make-a-string-palindrome/) | 🔴 `Hard` | [🧩 Dynamic Programming](DynamicProgramming/) | [Problem](DynamicProgramming/1312-minimum-insertion-steps-to-make-a-string-palindrome/) | [Solution](DynamicProgramming/1312-minimum-insertion-steps-to-make-a-string-palindrome/1312-minimum-insertion-steps-to-make-a-string-palindrome.cpp) |
| 1319 | [Number of Operations to Make Network Connected](https://leetcode.com/problems/number-of-operations-to-make-network-connected/) | 🟡 `Medium` | [🕸️ Graphs & BFS/DFS](Graphs/) | [Problem](Graphs/1319-number-of-operations-to-make-network-connected/) | [Solution](Graphs/1319-number-of-operations-to-make-network-connected/1319-number-of-operations-to-make-network-connected.cpp) |
| 1325 | [Delete Leaves With a Given Value](https://leetcode.com/problems/delete-leaves-with-a-given-value/) | 🟡 `Medium` | [🌳 Trees & Binary Search Trees](Trees/) | [Problem](Trees/1325-delete-leaves-with-a-given-value/) | [Solution](Trees/1325-delete-leaves-with-a-given-value/1325-delete-leaves-with-a-given-value.cpp) |
| 1334 | [Find the City With the Smallest Number of Neighbors at a Threshold Distance](https://leetcode.com/problems/find-the-city-with-the-smallest-number-of-neighbors-at-a-threshold-distance/) | 🟡 `Medium` | [🕸️ Graphs & BFS/DFS](Graphs/) | [Problem](Graphs/1334-find-the-city-with-the-smallest-number-of-neighbors-at-a-threshold-distance/) | [Solution](Graphs/1334-find-the-city-with-the-smallest-number-of-neighbors-at-a-threshold-distance/1334-find-the-city-with-the-smallest-number-of-neighbors-at-a-threshold-distance.cpp) |
| 1335 | [Minimum Difficulty of a Job Schedule](https://leetcode.com/problems/minimum-difficulty-of-a-job-schedule/) | 🔴 `Hard` | [🧩 Dynamic Programming](DynamicProgramming/) | [Problem](DynamicProgramming/1335-minimum-difficulty-of-a-job-schedule/) | [Solution](DynamicProgramming/1335-minimum-difficulty-of-a-job-schedule/1335-minimum-difficulty-of-a-job-schedule.cpp) |
| 1339 | [Maximum Product of Splitted Binary Tree](https://leetcode.com/problems/maximum-product-of-splitted-binary-tree/) | 🟡 `Medium` | [🌳 Trees & Binary Search Trees](Trees/) | [Problem](Trees/1339-maximum-product-of-splitted-binary-tree/) | [Solution](Trees/1339-maximum-product-of-splitted-binary-tree/1339-maximum-product-of-splitted-binary-tree.cpp) |
| 1342 | [Number of Steps to Reduce a Number to Zero](https://leetcode.com/problems/number-of-steps-to-reduce-a-number-to-zero/) | 🟢 `Easy` | [⚡ Bit Manipulation](BitManipulation/) | [Problem](BitManipulation/1342-number-of-steps-to-reduce-a-number-to-zero/) | [Solution](BitManipulation/1342-number-of-steps-to-reduce-a-number-to-zero/1342-number-of-steps-to-reduce-a-number-to-zero.cpp) |
| 1352 | [Product of the Last K Numbers](https://leetcode.com/problems/product-of-the-last-k-numbers/) | 🟡 `Medium` | [🔢 Math & Number Theory](Math/) | [Problem](Math/1352-product-of-the-last-k-numbers/) | [Solution](Math/1352-product-of-the-last-k-numbers/1352-product-of-the-last-k-numbers.cpp) |
| 1354 | [Construct Target Array With Multiple Sums](https://leetcode.com/problems/construct-target-array-with-multiple-sums/) | 🔴 `Hard` | [⛰️ Heaps & Priority Queues](Heaps/) | [Problem](Heaps/1354-construct-target-array-with-multiple-sums/) | [Solution](Heaps/1354-construct-target-array-with-multiple-sums/1354-construct-target-array-with-multiple-sums.cpp) |
| 1357 | [Apply Discount Every n Orders](https://leetcode.com/problems/apply-discount-every-n-orders/) | 🟡 `Medium` | [📦 Arrays & Hashing](Arrays/) | [Problem](Arrays/1357-apply-discount-every-n-orders/) | [Solution](Arrays/1357-apply-discount-every-n-orders/1357-apply-discount-every-n-orders.cpp) |
| 1361 | [Validate Binary Tree Nodes](https://leetcode.com/problems/validate-binary-tree-nodes/) | 🟡 `Medium` | [🌳 Trees & Binary Search Trees](Trees/) | [Problem](Trees/1361-validate-binary-tree-nodes/) | [Solution](Trees/1361-validate-binary-tree-nodes/1361-validate-binary-tree-nodes.cpp) |
| 1365 | [How Many Numbers Are Smaller Than the Current Number](https://leetcode.com/problems/how-many-numbers-are-smaller-than-the-current-number/) | 🟢 `Easy` | [📦 Arrays & Hashing](Arrays/) | [Problem](Arrays/1365-how-many-numbers-are-smaller-than-the-current-number/) | [Solution](Arrays/1365-how-many-numbers-are-smaller-than-the-current-number/1365-how-many-numbers-are-smaller-than-the-current-number.cpp) |
| 1367 | [Linked List in Binary Tree](https://leetcode.com/problems/linked-list-in-binary-tree/) | 🟡 `Medium` | [🌳 Trees & Binary Search Trees](Trees/) | [Problem](Trees/1367-linked-list-in-binary-tree/) | [Solution](Trees/1367-linked-list-in-binary-tree/1367-linked-list-in-binary-tree.cpp) |
| 1385 | [Find the Distance Value Between Two Arrays](https://leetcode.com/problems/find-the-distance-value-between-two-arrays/) | 🟢 `Easy` | [🔍 Binary Search](BinarySearch/) | [Problem](BinarySearch/1385-find-the-distance-value-between-two-arrays/) | [Solution](BinarySearch/1385-find-the-distance-value-between-two-arrays/1385-find-the-distance-value-between-two-arrays.cpp) |
| 1392 | [Longest Happy Prefix](https://leetcode.com/problems/longest-happy-prefix/) | 🔴 `Hard` | [📦 Arrays & Hashing](Arrays/) | [Problem](Arrays/1392-longest-happy-prefix/) | [Solution](Arrays/1392-longest-happy-prefix/1392-longest-happy-prefix.cpp) |
| 1420 | [Build Array Where You Can Find The Maximum Exactly K Comparisons](https://leetcode.com/problems/build-array-where-you-can-find-the-maximum-exactly-k-comparisons/) | 🔴 `Hard` | [🧩 Dynamic Programming](DynamicProgramming/) | [Problem](DynamicProgramming/1420-build-array-where-you-can-find-the-maximum-exactly-k-comparisons/) | [Solution](DynamicProgramming/1420-build-array-where-you-can-find-the-maximum-exactly-k-comparisons/1420-build-array-where-you-can-find-the-maximum-exactly-k-comparisons.cpp) |
| 1431 | [Kids With the Greatest Number of Candies](https://leetcode.com/problems/kids-with-the-greatest-number-of-candies/) | 🟢 `Easy` | [📦 Arrays & Hashing](Arrays/) | [Problem](Arrays/1431-kids-with-the-greatest-number-of-candies/) | [Solution](Arrays/1431-kids-with-the-greatest-number-of-candies/1431-kids-with-the-greatest-number-of-candies.cpp) |
| 1441 | [Build an Array With Stack Operations](https://leetcode.com/problems/build-an-array-with-stack-operations/) | 🟡 `Medium` | [📦 Arrays & Hashing](Arrays/) | [Problem](Arrays/1441-build-an-array-with-stack-operations/) | [Solution](Arrays/1441-build-an-array-with-stack-operations/1441-build-an-array-with-stack-operations.cpp) |
| 1443 | [Minimum Time to Collect All Apples in a Tree](https://leetcode.com/problems/minimum-time-to-collect-all-apples-in-a-tree/) | 🟡 `Medium` | [🌳 Trees & Binary Search Trees](Trees/) | [Problem](Trees/1443-minimum-time-to-collect-all-apples-in-a-tree/) | [Solution](Trees/1443-minimum-time-to-collect-all-apples-in-a-tree/1443-minimum-time-to-collect-all-apples-in-a-tree.cpp) |
| 1448 | [Count Good Nodes in Binary Tree](https://leetcode.com/problems/count-good-nodes-in-binary-tree/) | 🟡 `Medium` | [🌳 Trees & Binary Search Trees](Trees/) | [Problem](Trees/1448-count-good-nodes-in-binary-tree/) | [Solution](Trees/1448-count-good-nodes-in-binary-tree/1448-count-good-nodes-in-binary-tree.cpp) |
| 1457 | [Pseudo-Palindromic Paths in a Binary Tree](https://leetcode.com/problems/pseudo-palindromic-paths-in-a-binary-tree/) | 🟡 `Medium` | [🌳 Trees & Binary Search Trees](Trees/) | [Problem](Trees/1457-pseudo-palindromic-paths-in-a-binary-tree/) | [Solution](Trees/1457-pseudo-palindromic-paths-in-a-binary-tree/1457-pseudo-palindromic-paths-in-a-binary-tree.cpp) |
| 1470 | [Shuffle the Array](https://leetcode.com/problems/shuffle-the-array/) | 🟢 `Easy` | [📦 Arrays & Hashing](Arrays/) | [Problem](Arrays/1470-shuffle-the-array/) | [Solution](Arrays/1470-shuffle-the-array/1470-shuffle-the-array.cpp) |
| 1475 | [Final Prices With a Special Discount in a Shop](https://leetcode.com/problems/final-prices-with-a-special-discount-in-a-shop/) | 🟢 `Easy` | [📦 Arrays & Hashing](Arrays/) | [Problem](Arrays/1475-final-prices-with-a-special-discount-in-a-shop/) | [Solution](Arrays/1475-final-prices-with-a-special-discount-in-a-shop/1475-final-prices-with-a-special-discount-in-a-shop.cpp) |
| 1480 | [Running Sum of 1d Array](https://leetcode.com/problems/running-sum-of-1d-array/) | 🟢 `Easy` | [📦 Arrays & Hashing](Arrays/) | [Problem](Arrays/1480-running-sum-of-1d-array/) | [Solution](Arrays/1480-running-sum-of-1d-array/1480-running-sum-of-1d-array.cpp) |
| 1486 | [XOR Operation in an Array](https://leetcode.com/problems/xor-operation-in-an-array/) | 🟢 `Easy` | [⚡ Bit Manipulation](BitManipulation/) | [Problem](BitManipulation/1486-xor-operation-in-an-array/) | [Solution 1](BitManipulation/1486-xor-operation-in-an-array/1486-xor-operation-in-an-array-approach-2-optimal-approach.cpp) · [Solution 2](BitManipulation/1486-xor-operation-in-an-array/1486-xor-operation-in-an-array.cpp) |
| 1512 | [Number of Good Pairs](https://leetcode.com/problems/number-of-good-pairs/) | 🟢 `Easy` | [🔢 Math & Number Theory](Math/) | [Problem](Math/1512-number-of-good-pairs/) | [Solution](Math/1512-number-of-good-pairs/1512-number-of-good-pairs.cpp) |
| 1519 | [Number of Nodes in the Sub-Tree With the Same Label](https://leetcode.com/problems/number-of-nodes-in-the-sub-tree-with-the-same-label/) | 🟡 `Medium` | [🌳 Trees & Binary Search Trees](Trees/) | [Problem](Trees/1519-number-of-nodes-in-the-sub-tree-with-the-same-label/) | [Solution](Trees/1519-number-of-nodes-in-the-sub-tree-with-the-same-label/1519-number-of-nodes-in-the-sub-tree-with-the-same-label.cpp) |
| 1523 | [Count Odd Numbers in an Interval Range](https://leetcode.com/problems/count-odd-numbers-in-an-interval-range/) | 🟢 `Easy` | [🔢 Math & Number Theory](Math/) | [Problem](Math/1523-count-odd-numbers-in-an-interval-range/) | [Solution](Math/1523-count-odd-numbers-in-an-interval-range/1523-count-odd-numbers-in-an-interval-range.cpp) |
| 1524 | [Number of Sub-arrays With Odd Sum](https://leetcode.com/problems/number-of-sub-arrays-with-odd-sum/) | 🟡 `Medium` | [🧩 Dynamic Programming](DynamicProgramming/) | [Problem](DynamicProgramming/1524-number-of-sub-arrays-with-odd-sum/) | [Solution](DynamicProgramming/1524-number-of-sub-arrays-with-odd-sum/1524-number-of-sub-arrays-with-odd-sum.cpp) |
| 1528 | [Shuffle String](https://leetcode.com/problems/shuffle-string/) | 🟢 `Easy` | [📦 Arrays & Hashing](Arrays/) | [Problem](Arrays/1528-shuffle-string/) | [Solution](Arrays/1528-shuffle-string/1528-shuffle-string.cpp) |
| 1530 | [Number of Good Leaf Nodes Pairs](https://leetcode.com/problems/number-of-good-leaf-nodes-pairs/) | 🟡 `Medium` | [🌳 Trees & Binary Search Trees](Trees/) | [Problem](Trees/1530-number-of-good-leaf-nodes-pairs/) | [Solution](Trees/1530-number-of-good-leaf-nodes-pairs/1530-number-of-good-leaf-nodes-pairs.cpp) |
| 1547 | [Minimum Cost to Cut a Stick](https://leetcode.com/problems/minimum-cost-to-cut-a-stick/) | 🔴 `Hard` | [🧩 Dynamic Programming](DynamicProgramming/) | [Problem](DynamicProgramming/1547-minimum-cost-to-cut-a-stick/) | [Solution](DynamicProgramming/1547-minimum-cost-to-cut-a-stick/1547-minimum-cost-to-cut-a-stick.cpp) |
| 1569 | [Number of Ways to Reorder Array to Get Same BST](https://leetcode.com/problems/number-of-ways-to-reorder-array-to-get-same-bst/) | 🔴 `Hard` | [🌳 Trees & Binary Search Trees](Trees/) | [Problem](Trees/1569-number-of-ways-to-reorder-array-to-get-same-bst/) | [Solution](Trees/1569-number-of-ways-to-reorder-array-to-get-same-bst/1569-number-of-ways-to-reorder-array-to-get-same-bst.cpp) |
| 1572 | [Matrix Diagonal Sum](https://leetcode.com/problems/matrix-diagonal-sum/) | 🟢 `Easy` | [📦 Arrays & Hashing](Arrays/) | [Problem](Arrays/1572-matrix-diagonal-sum/) | [Solution](Arrays/1572-matrix-diagonal-sum/1572-matrix-diagonal-sum.cpp) |
| 1584 | [Min Cost to Connect All Points](https://leetcode.com/problems/min-cost-to-connect-all-points/) | 🟡 `Medium` | [🕸️ Graphs & BFS/DFS](Graphs/) | [Problem](Graphs/1584-min-cost-to-connect-all-points/) | [Solution](Graphs/1584-min-cost-to-connect-all-points/1584-min-cost-to-connect-all-points.cpp) |
| 1594 | [Maximum Non Negative Product in a Matrix](https://leetcode.com/problems/maximum-non-negative-product-in-a-matrix/) | 🟡 `Medium` | [🧩 Dynamic Programming](DynamicProgramming/) | [Problem](DynamicProgramming/1594-maximum-non-negative-product-in-a-matrix/) | [Solution](DynamicProgramming/1594-maximum-non-negative-product-in-a-matrix/1594-maximum-non-negative-product-in-a-matrix.cpp) |
| 1606 | [Find Servers That Handled Most Number of Requests](https://leetcode.com/problems/find-servers-that-handled-most-number-of-requests/) | 🔴 `Hard` | [⛰️ Heaps & Priority Queues](Heaps/) | [Problem](Heaps/1606-find-servers-that-handled-most-number-of-requests/) | [Solution](Heaps/1606-find-servers-that-handled-most-number-of-requests/1606-find-servers-that-handled-most-number-of-requests.cpp) |
| 1609 | [Even Odd Tree](https://leetcode.com/problems/even-odd-tree/) | 🟡 `Medium` | [🌳 Trees & Binary Search Trees](Trees/) | [Problem](Trees/1609-even-odd-tree/) | [Solution](Trees/1609-even-odd-tree/1609-even-odd-tree.cpp) |
| 1631 | [Path With Minimum Effort](https://leetcode.com/problems/path-with-minimum-effort/) | 🟡 `Medium` | [🕸️ Graphs & BFS/DFS](Graphs/) | [Problem](Graphs/1631-path-with-minimum-effort/) | [Solution 1](Graphs/1631-path-with-minimum-effort/1631-path-with-minimum-effort-approach-2.cpp) · [Solution 2](Graphs/1631-path-with-minimum-effort/1631-path-with-minimum-effort-approach-3-dijkstras-algorithm.cpp) · [Solution 3](Graphs/1631-path-with-minimum-effort/1631-path-with-minimum-effort.cpp) |
| 1662 | [Check If Two String Arrays are Equivalent](https://leetcode.com/problems/check-if-two-string-arrays-are-equivalent/) | 🟢 `Easy` | [📦 Arrays & Hashing](Arrays/) | [Problem](Arrays/1662-check-if-two-string-arrays-are-equivalent/) | [Solution](Arrays/1662-check-if-two-string-arrays-are-equivalent/1662-check-if-two-string-arrays-are-equivalent.cpp) |
| 1672 | [Richest Customer Wealth](https://leetcode.com/problems/richest-customer-wealth/) | 🟢 `Easy` | [📦 Arrays & Hashing](Arrays/) | [Problem](Arrays/1672-richest-customer-wealth/) | [Solution 1](Arrays/1672-richest-customer-wealth/1672-richest-customer-wealth-approach-2-2d-array-traversal.cpp) · [Solution 2](Arrays/1672-richest-customer-wealth/1672-richest-customer-wealth.cpp) |
| 1678 | [Goal Parser Interpretation](https://leetcode.com/problems/goal-parser-interpretation/) | 🟢 `Easy` | [📦 Arrays & Hashing](Arrays/) | [Problem](Arrays/1678-goal-parser-interpretation/) | [Solution](Arrays/1678-goal-parser-interpretation/1678-goal-parser-interpretation.cpp) |
| 1688 | [Count of Matches in Tournament](https://leetcode.com/problems/count-of-matches-in-tournament/) | 🟢 `Easy` | [🔢 Math & Number Theory](Math/) | [Problem](Math/1688-count-of-matches-in-tournament/) | [Solution](Math/1688-count-of-matches-in-tournament/1688-count-of-matches-in-tournament.cpp) |
| 1700 | [Number of Students Unable to Eat Lunch](https://leetcode.com/problems/number-of-students-unable-to-eat-lunch/) | 🟢 `Easy` | [📦 Arrays & Hashing](Arrays/) | [Problem](Arrays/1700-number-of-students-unable-to-eat-lunch/) | [Solution](Arrays/1700-number-of-students-unable-to-eat-lunch/1700-number-of-students-unable-to-eat-lunch.cpp) |
| 1716 | [Calculate Money in Leetcode Bank](https://leetcode.com/problems/calculate-money-in-leetcode-bank/) | 🟢 `Easy` | [🔢 Math & Number Theory](Math/) | [Problem](Math/1716-calculate-money-in-leetcode-bank/) | [Solution](Math/1716-calculate-money-in-leetcode-bank/1716-calculate-money-in-leetcode-bank.cpp) |
| 1768 | [Merge Strings Alternately](https://leetcode.com/problems/merge-strings-alternately/) | 🟢 `Easy` | [📦 Arrays & Hashing](Arrays/) | [Problem](Arrays/1768-merge-strings-alternately/) | [Solution](Arrays/1768-merge-strings-alternately/1768-merge-strings-alternately.cpp) |
| 1791 | [Find Center of Star Graph](https://leetcode.com/problems/find-center-of-star-graph/) | 🟢 `Easy` | [🕸️ Graphs & BFS/DFS](Graphs/) | [Problem](Graphs/1791-find-center-of-star-graph/) | [Solution](Graphs/1791-find-center-of-star-graph/1791-find-center-of-star-graph.cpp) |
| 1796 | [Second Largest Digit in a String](https://leetcode.com/problems/second-largest-digit-in-a-string/) | 🟢 `Easy` | [📦 Arrays & Hashing](Arrays/) | [Problem](Arrays/1796-second-largest-digit-in-a-string/) | [Solution](Arrays/1796-second-largest-digit-in-a-string/1796-second-largest-digit-in-a-string.cpp) |
| 1816 | [Truncate Sentence](https://leetcode.com/problems/truncate-sentence/) | 🟢 `Easy` | [📦 Arrays & Hashing](Arrays/) | [Problem](Arrays/1816-truncate-sentence/) | [Solution](Arrays/1816-truncate-sentence/1816-truncate-sentence.cpp) |
| 1844 | [Replace All Digits with Characters](https://leetcode.com/problems/replace-all-digits-with-characters/) | 🟢 `Easy` | [📦 Arrays & Hashing](Arrays/) | [Problem](Arrays/1844-replace-all-digits-with-characters/) | [Solution](Arrays/1844-replace-all-digits-with-characters/1844-replace-all-digits-with-characters.cpp) |
| 1859 | [Sorting the Sentence](https://leetcode.com/problems/sorting-the-sentence/) | 🟢 `Easy` | [📦 Arrays & Hashing](Arrays/) | [Problem](Arrays/1859-sorting-the-sentence/) | [Solution](Arrays/1859-sorting-the-sentence/1859-sorting-the-sentence.cpp) |
| 1882 | [Process Tasks Using Servers](https://leetcode.com/problems/process-tasks-using-servers/) | 🟡 `Medium` | [⛰️ Heaps & Priority Queues](Heaps/) | [Problem](Heaps/1882-process-tasks-using-servers/) | [Solution](Heaps/1882-process-tasks-using-servers/1882-process-tasks-using-servers.cpp) |
| 1910 | [Remove All Occurrences of a Substring](https://leetcode.com/problems/remove-all-occurrences-of-a-substring/) | 🟡 `Medium` | [📦 Arrays & Hashing](Arrays/) | [Problem](Arrays/1910-remove-all-occurrences-of-a-substring/) | [Solution](Arrays/1910-remove-all-occurrences-of-a-substring/1910-remove-all-occurrences-of-a-substring.cpp) |
| 1911 | [Maximum Alternating Subsequence Sum](https://leetcode.com/problems/maximum-alternating-subsequence-sum/) | 🟡 `Medium` | [🧩 Dynamic Programming](DynamicProgramming/) | [Problem](DynamicProgramming/1911-maximum-alternating-subsequence-sum/) | [Solution](DynamicProgramming/1911-maximum-alternating-subsequence-sum/1911-maximum-alternating-subsequence-sum.cpp) |
| 1920 | [Build Array from Permutation](https://leetcode.com/problems/build-array-from-permutation/) | 🟢 `Easy` | [📦 Arrays & Hashing](Arrays/) | [Problem](Arrays/1920-build-array-from-permutation/) | [Solution](Arrays/1920-build-array-from-permutation/1920-build-array-from-permutation.cpp) |
| 1925 | [Count Square Sum Triples](https://leetcode.com/problems/count-square-sum-triples/) | 🟢 `Easy` | [🔢 Math & Number Theory](Math/) | [Problem](Math/1925-count-square-sum-triples/) | [Solution](Math/1925-count-square-sum-triples/1925-count-square-sum-triples.cpp) |
| 1926 | [Nearest Exit from Entrance in Maze](https://leetcode.com/problems/nearest-exit-from-entrance-in-maze/) | 🟡 `Medium` | [🕸️ Graphs & BFS/DFS](Graphs/) | [Problem](Graphs/1926-nearest-exit-from-entrance-in-maze/) | [Solution](Graphs/1926-nearest-exit-from-entrance-in-maze/1926-nearest-exit-from-entrance-in-maze.cpp) |
| 1929 | [Concatenation of Array](https://leetcode.com/problems/concatenation-of-array/) | 🟢 `Easy` | [📦 Arrays & Hashing](Arrays/) | [Problem](Arrays/1929-concatenation-of-array/) | [Solution](Arrays/1929-concatenation-of-array/1929-concatenation-of-array.cpp) |
| 1932 | [Merge BSTs to Create Single BST](https://leetcode.com/problems/merge-bsts-to-create-single-bst/) | 🔴 `Hard` | [🌳 Trees & Binary Search Trees](Trees/) | [Problem](Trees/1932-merge-bsts-to-create-single-bst/) | [Solution](Trees/1932-merge-bsts-to-create-single-bst/1932-merge-bsts-to-create-single-bst.cpp) |
| 1961 | [Check If String Is a Prefix of Array](https://leetcode.com/problems/check-if-string-is-a-prefix-of-array/) | 🟢 `Easy` | [📦 Arrays & Hashing](Arrays/) | [Problem](Arrays/1961-check-if-string-is-a-prefix-of-array/) | [Solution](Arrays/1961-check-if-string-is-a-prefix-of-array/1961-check-if-string-is-a-prefix-of-array.cpp) |
| 1971 | [Find if Path Exists in Graph](https://leetcode.com/problems/find-if-path-exists-in-graph/) | 🟢 `Easy` | [🕸️ Graphs & BFS/DFS](Graphs/) | [Problem](Graphs/1971-find-if-path-exists-in-graph/) | [Solution](Graphs/1971-find-if-path-exists-in-graph/1971-find-if-path-exists-in-graph.cpp) |
| 1976 | [Number of Ways to Arrive at Destination](https://leetcode.com/problems/number-of-ways-to-arrive-at-destination/) | 🟡 `Medium` | [🕸️ Graphs & BFS/DFS](Graphs/) | [Problem](Graphs/1976-number-of-ways-to-arrive-at-destination/) | [Solution](Graphs/1976-number-of-ways-to-arrive-at-destination/1976-number-of-ways-to-arrive-at-destination.cpp) |
| 1992 | [Find All Groups of Farmland](https://leetcode.com/problems/find-all-groups-of-farmland/) | 🟡 `Medium` | [🕸️ Graphs & BFS/DFS](Graphs/) | [Problem](Graphs/1992-find-all-groups-of-farmland/) | [Solution](Graphs/1992-find-all-groups-of-farmland/1992-find-all-groups-of-farmland.cpp) |
| 2000 | [Reverse Prefix of Word](https://leetcode.com/problems/reverse-prefix-of-word/) | 🟢 `Easy` | [📦 Arrays & Hashing](Arrays/) | [Problem](Arrays/2000-reverse-prefix-of-word/) | [Solution](Arrays/2000-reverse-prefix-of-word/2000-reverse-prefix-of-word.cpp) |
| 2011 | [Final Value of Variable After Performing Operations](https://leetcode.com/problems/final-value-of-variable-after-performing-operations/) | 🟢 `Easy` | [📦 Arrays & Hashing](Arrays/) | [Problem](Arrays/2011-final-value-of-variable-after-performing-operations/) | [Solution](Arrays/2011-final-value-of-variable-after-performing-operations/2011-final-value-of-variable-after-performing-operations.cpp) |
| 2013 | [Detect Squares](https://leetcode.com/problems/detect-squares/) | 🟡 `Medium` | [🔢 Math & Number Theory](Math/) | [Problem](Math/2013-detect-squares/) | [Solution](Math/2013-detect-squares/2013-detect-squares.cpp) |
| 2035 | [Partition Array Into Two Arrays to Minimize Sum Difference](https://leetcode.com/problems/partition-array-into-two-arrays-to-minimize-sum-difference/) | 🔴 `Hard` | [🧩 Dynamic Programming](DynamicProgramming/) | [Problem](DynamicProgramming/2035-partition-array-into-two-arrays-to-minimize-sum-difference/) | [Solution](DynamicProgramming/2035-partition-array-into-two-arrays-to-minimize-sum-difference/2035-partition-array-into-two-arrays-to-minimize-sum-difference.cpp) |
| 2053 | [Kth Distinct String in an Array](https://leetcode.com/problems/kth-distinct-string-in-an-array/) | 🟢 `Easy` | [📦 Arrays & Hashing](Arrays/) | [Problem](Arrays/2053-kth-distinct-string-in-an-array/) | [Solution](Arrays/2053-kth-distinct-string-in-an-array/2053-kth-distinct-string-in-an-array.cpp) |
| 2057 | [Smallest Index With Equal Value](https://leetcode.com/problems/smallest-index-with-equal-value/) | 🟢 `Easy` | [📦 Arrays & Hashing](Arrays/) | [Problem](Arrays/2057-smallest-index-with-equal-value/) | [Solution](Arrays/2057-smallest-index-with-equal-value/2057-smallest-index-with-equal-value.cpp) |
| 2060 | [Check if an Original String Exists Given Two Encoded Strings](https://leetcode.com/problems/check-if-an-original-string-exists-given-two-encoded-strings/) | 🔴 `Hard` | [🧩 Dynamic Programming](DynamicProgramming/) | [Problem](DynamicProgramming/2060-check-if-an-original-string-exists-given-two-encoded-strings/) | [Solution](DynamicProgramming/2060-check-if-an-original-string-exists-given-two-encoded-strings/2060-check-if-an-original-string-exists-given-two-encoded-strings.cpp) |
| 2064 | [Minimized Maximum of Products Distributed to Any Store](https://leetcode.com/problems/minimized-maximum-of-products-distributed-to-any-store/) | 🟡 `Medium` | [🔍 Binary Search](BinarySearch/) | [Problem](BinarySearch/2064-minimized-maximum-of-products-distributed-to-any-store/) | [Solution](BinarySearch/2064-minimized-maximum-of-products-distributed-to-any-store/2064-minimized-maximum-of-products-distributed-to-any-store.cpp) |
| 2073 | [Time Needed to Buy Tickets](https://leetcode.com/problems/time-needed-to-buy-tickets/) | 🟢 `Easy` | [📦 Arrays & Hashing](Arrays/) | [Problem](Arrays/2073-time-needed-to-buy-tickets/) | [Solution](Arrays/2073-time-needed-to-buy-tickets/2073-time-needed-to-buy-tickets.cpp) |
| 2076 | [Process Restricted Friend Requests](https://leetcode.com/problems/process-restricted-friend-requests/) | 🔴 `Hard` | [🕸️ Graphs & BFS/DFS](Graphs/) | [Problem](Graphs/2076-process-restricted-friend-requests/) | [Solution](Graphs/2076-process-restricted-friend-requests/2076-process-restricted-friend-requests.cpp) |
| 2086 | [Minimum Number of Food Buckets to Feed the Hamsters](https://leetcode.com/problems/minimum-number-of-food-buckets-to-feed-the-hamsters/) | 🟡 `Medium` | [🧩 Dynamic Programming](DynamicProgramming/) | [Problem](DynamicProgramming/2086-minimum-number-of-food-buckets-to-feed-the-hamsters/) | [Solution](DynamicProgramming/2086-minimum-number-of-food-buckets-to-feed-the-hamsters/2086-minimum-number-of-food-buckets-to-feed-the-hamsters.cpp) |
| 2088 | [Count Fertile Pyramids in a Land](https://leetcode.com/problems/count-fertile-pyramids-in-a-land/) | 🔴 `Hard` | [🧩 Dynamic Programming](DynamicProgramming/) | [Problem](DynamicProgramming/2088-count-fertile-pyramids-in-a-land/) | [Solution](DynamicProgramming/2088-count-fertile-pyramids-in-a-land/2088-count-fertile-pyramids-in-a-land.cpp) |
| 2089 | [Find Target Indices After Sorting Array](https://leetcode.com/problems/find-target-indices-after-sorting-array/) | 🟢 `Easy` | [🔍 Binary Search](BinarySearch/) | [Problem](BinarySearch/2089-find-target-indices-after-sorting-array/) | [Solution](BinarySearch/2089-find-target-indices-after-sorting-array/2089-find-target-indices-after-sorting-array.cpp) |
| 2096 | [Step-By-Step Directions From a Binary Tree Node to Another](https://leetcode.com/problems/step-by-step-directions-from-a-binary-tree-node-to-another/) | 🟡 `Medium` | [🌳 Trees & Binary Search Trees](Trees/) | [Problem](Trees/2096-step-by-step-directions-from-a-binary-tree-node-to-another/) | [Solution](Trees/2096-step-by-step-directions-from-a-binary-tree-node-to-another/2096-step-by-step-directions-from-a-binary-tree-node-to-another.cpp) |
| 2097 | [Valid Arrangement of Pairs](https://leetcode.com/problems/valid-arrangement-of-pairs/) | 🔴 `Hard` | [🕸️ Graphs & BFS/DFS](Graphs/) | [Problem](Graphs/2097-valid-arrangement-of-pairs/) | [Solution](Graphs/2097-valid-arrangement-of-pairs/2097-valid-arrangement-of-pairs.cpp) |
| 2104 | [Sum of Subarray Ranges](https://leetcode.com/problems/sum-of-subarray-ranges/) | 🟡 `Medium` | [📦 Arrays & Hashing](Arrays/) | [Problem](Arrays/2104-sum-of-subarray-ranges/) | [Solution](Arrays/2104-sum-of-subarray-ranges/2104-sum-of-subarray-ranges.cpp) |
| 2114 | [Maximum Number of Words Found in Sentences](https://leetcode.com/problems/maximum-number-of-words-found-in-sentences/) | 🟢 `Easy` | [📦 Arrays & Hashing](Arrays/) | [Problem](Arrays/2114-maximum-number-of-words-found-in-sentences/) | [Solution](Arrays/2114-maximum-number-of-words-found-in-sentences/2114-maximum-number-of-words-found-in-sentences.cpp) |
| 2119 | [A Number After a Double Reversal](https://leetcode.com/problems/a-number-after-a-double-reversal/) | 🟢 `Easy` | [🔢 Math & Number Theory](Math/) | [Problem](Math/2119-a-number-after-a-double-reversal/) | [Solution](Math/2119-a-number-after-a-double-reversal/2119-a-number-after-a-double-reversal.cpp) |
| 2124 | [Check if All A's Appears Before All B's](https://leetcode.com/problems/check-if-all-as-appears-before-all-bs/) | 🟢 `Easy` | [📦 Arrays & Hashing](Arrays/) | [Problem](Arrays/2124-check-if-all-as-appears-before-all-bs/) | [Solution](Arrays/2124-check-if-all-as-appears-before-all-bs/2124-check-if-all-as-appears-before-all-bs.cpp) |
| 2185 | [Counting Words With a Given Prefix](https://leetcode.com/problems/counting-words-with-a-given-prefix/) | 🟢 `Easy` | [📦 Arrays & Hashing](Arrays/) | [Problem](Arrays/2185-counting-words-with-a-given-prefix/) | [Solution](Arrays/2185-counting-words-with-a-given-prefix/2185-counting-words-with-a-given-prefix.cpp) |
| 2196 | [Create Binary Tree From Descriptions](https://leetcode.com/problems/create-binary-tree-from-descriptions/) | 🟡 `Medium` | [🌳 Trees & Binary Search Trees](Trees/) | [Problem](Trees/2196-create-binary-tree-from-descriptions/) | [Solution](Trees/2196-create-binary-tree-from-descriptions/2196-create-binary-tree-from-descriptions.cpp) |
| 2235 | [Add Two Integers](https://leetcode.com/problems/add-two-integers/) | 🟢 `Easy` | [🔢 Math & Number Theory](Math/) | [Problem](Math/2235-add-two-integers/) | [Solution](Math/2235-add-two-integers/2235-add-two-integers.cpp) |
| 2243 | [Calculate Digit Sum of a String](https://leetcode.com/problems/calculate-digit-sum-of-a-string/) | 🟢 `Easy` | [📦 Arrays & Hashing](Arrays/) | [Problem](Arrays/2243-calculate-digit-sum-of-a-string/) | [Solution](Arrays/2243-calculate-digit-sum-of-a-string/2243-calculate-digit-sum-of-a-string.cpp) |
| 2246 | [Longest Path With Different Adjacent Characters](https://leetcode.com/problems/longest-path-with-different-adjacent-characters/) | 🔴 `Hard` | [🌳 Trees & Binary Search Trees](Trees/) | [Problem](Trees/2246-longest-path-with-different-adjacent-characters/) | [Solution](Trees/2246-longest-path-with-different-adjacent-characters/2246-longest-path-with-different-adjacent-characters.cpp) |
| 2256 | [Minimum Average Difference](https://leetcode.com/problems/minimum-average-difference/) | 🟡 `Medium` | [📦 Arrays & Hashing](Arrays/) | [Problem](Arrays/2256-minimum-average-difference/) | [Solution](Arrays/2256-minimum-average-difference/2256-minimum-average-difference.cpp) |
| 2262 | [Total Appeal of A String](https://leetcode.com/problems/total-appeal-of-a-string/) | 🔴 `Hard` | [🧩 Dynamic Programming](DynamicProgramming/) | [Problem](DynamicProgramming/2262-total-appeal-of-a-string/) | [Solution](DynamicProgramming/2262-total-appeal-of-a-string/2262-total-appeal-of-a-string.cpp) |
| 2265 | [Count Nodes Equal to Average of Subtree](https://leetcode.com/problems/count-nodes-equal-to-average-of-subtree/) | 🟡 `Medium` | [🌳 Trees & Binary Search Trees](Trees/) | [Problem](Trees/2265-count-nodes-equal-to-average-of-subtree/) | [Solution](Trees/2265-count-nodes-equal-to-average-of-subtree/2265-count-nodes-equal-to-average-of-subtree.cpp) |
| 2295 | [Replace Elements in an Array](https://leetcode.com/problems/replace-elements-in-an-array/) | 🟡 `Medium` | [📦 Arrays & Hashing](Arrays/) | [Problem](Arrays/2295-replace-elements-in-an-array/) | [Solution](Arrays/2295-replace-elements-in-an-array/2295-replace-elements-in-an-array.cpp) |
| 2301 | [Match Substring After Replacement](https://leetcode.com/problems/match-substring-after-replacement/) | 🔴 `Hard` | [📦 Arrays & Hashing](Arrays/) | [Problem](Arrays/2301-match-substring-after-replacement/) | [Solution](Arrays/2301-match-substring-after-replacement/2301-match-substring-after-replacement.cpp) |
| 2316 | [Count Unreachable Pairs of Nodes in an Undirected Graph](https://leetcode.com/problems/count-unreachable-pairs-of-nodes-in-an-undirected-graph/) | 🟡 `Medium` | [🕸️ Graphs & BFS/DFS](Graphs/) | [Problem](Graphs/2316-count-unreachable-pairs-of-nodes-in-an-undirected-graph/) | [Solution](Graphs/2316-count-unreachable-pairs-of-nodes-in-an-undirected-graph/2316-count-unreachable-pairs-of-nodes-in-an-undirected-graph.cpp) |
| 2359 | [Find Closest Node to Given Two Nodes](https://leetcode.com/problems/find-closest-node-to-given-two-nodes/) | 🟡 `Medium` | [🕸️ Graphs & BFS/DFS](Graphs/) | [Problem](Graphs/2359-find-closest-node-to-given-two-nodes/) | [Solution](Graphs/2359-find-closest-node-to-given-two-nodes/2359-find-closest-node-to-given-two-nodes.cpp) |
| 2385 | [Amount of Time for Binary Tree to Be Infected](https://leetcode.com/problems/amount-of-time-for-binary-tree-to-be-infected/) | 🟡 `Medium` | [🌳 Trees & Binary Search Trees](Trees/) | [Problem](Trees/2385-amount-of-time-for-binary-tree-to-be-infected/) | [Solution](Trees/2385-amount-of-time-for-binary-tree-to-be-infected/2385-amount-of-time-for-binary-tree-to-be-infected.cpp) |
| 2409 | [Count Days Spent Together](https://leetcode.com/problems/count-days-spent-together/) | 🟢 `Easy` | [🔢 Math & Number Theory](Math/) | [Problem](Math/2409-count-days-spent-together/) | [Solution](Math/2409-count-days-spent-together/2409-count-days-spent-together.cpp) |
| 2413 | [Smallest Even Multiple](https://leetcode.com/problems/smallest-even-multiple/) | 🟢 `Easy` | [🔢 Math & Number Theory](Math/) | [Problem](Math/2413-smallest-even-multiple/) | [Solution](Math/2413-smallest-even-multiple/2413-smallest-even-multiple.cpp) |
| 2415 | [Reverse Odd Levels of Binary Tree](https://leetcode.com/problems/reverse-odd-levels-of-binary-tree/) | 🟡 `Medium` | [🌳 Trees & Binary Search Trees](Trees/) | [Problem](Trees/2415-reverse-odd-levels-of-binary-tree/) | [Solution](Trees/2415-reverse-odd-levels-of-binary-tree/2415-reverse-odd-levels-of-binary-tree.cpp) |
| 2421 | [Number of Good Paths](https://leetcode.com/problems/number-of-good-paths/) | 🔴 `Hard` | [🕸️ Graphs & BFS/DFS](Graphs/) | [Problem](Graphs/2421-number-of-good-paths/) | [Solution](Graphs/2421-number-of-good-paths/2421-number-of-good-paths.cpp) |
| 2458 | [Height of Binary Tree After Subtree Removal Queries](https://leetcode.com/problems/height-of-binary-tree-after-subtree-removal-queries/) | 🔴 `Hard` | [🌳 Trees & Binary Search Trees](Trees/) | [Problem](Trees/2458-height-of-binary-tree-after-subtree-removal-queries/) | [Solution](Trees/2458-height-of-binary-tree-after-subtree-removal-queries/2458-height-of-binary-tree-after-subtree-removal-queries.cpp) |
| 2469 | [Convert the Temperature](https://leetcode.com/problems/convert-the-temperature/) | 🟢 `Easy` | [🔢 Math & Number Theory](Math/) | [Problem](Math/2469-convert-the-temperature/) | [Solution](Math/2469-convert-the-temperature/2469-convert-the-temperature.cpp) |
| 2471 | [Minimum Number of Operations to Sort a Binary Tree by Level](https://leetcode.com/problems/minimum-number-of-operations-to-sort-a-binary-tree-by-level/) | 🟡 `Medium` | [🌳 Trees & Binary Search Trees](Trees/) | [Problem](Trees/2471-minimum-number-of-operations-to-sort-a-binary-tree-by-level/) | [Solution](Trees/2471-minimum-number-of-operations-to-sort-a-binary-tree-by-level/2471-minimum-number-of-operations-to-sort-a-binary-tree-by-level.cpp) |
| 2492 | [Minimum Score of a Path Between Two Cities](https://leetcode.com/problems/minimum-score-of-a-path-between-two-cities/) | 🟡 `Medium` | [🕸️ Graphs & BFS/DFS](Graphs/) | [Problem](Graphs/2492-minimum-score-of-a-path-between-two-cities/) | [Solution](Graphs/2492-minimum-score-of-a-path-between-two-cities/2492-minimum-score-of-a-path-between-two-cities.cpp) |
| 2567 | [Minimum Score by Changing Two Elements](https://leetcode.com/problems/minimum-score-by-changing-two-elements/) | 🟡 `Medium` | [💡 Greedy Algorithms](Greedy/) | [Problem](Greedy/2567-minimum-score-by-changing-two-elements/) | [Solution](Greedy/2567-minimum-score-by-changing-two-elements/2567-minimum-score-by-changing-two-elements.cpp) |
| 2596 | [Check Knight Tour Configuration](https://leetcode.com/problems/check-knight-tour-configuration/) | 🟡 `Medium` | [🕸️ Graphs & BFS/DFS](Graphs/) | [Problem](Graphs/2596-check-knight-tour-configuration/) | [Solution](Graphs/2596-check-knight-tour-configuration/2596-check-knight-tour-configuration.cpp) |
| 2641 | [Cousins in Binary Tree II](https://leetcode.com/problems/cousins-in-binary-tree-ii/) | 🟡 `Medium` | [🌳 Trees & Binary Search Trees](Trees/) | [Problem](Trees/2641-cousins-in-binary-tree-ii/) | [Solution](Trees/2641-cousins-in-binary-tree-ii/2641-cousins-in-binary-tree-ii.cpp) |
| 2769 | [Find the Maximum Achievable Number](https://leetcode.com/problems/find-the-maximum-achievable-number/) | 🟢 `Easy` | [🔢 Math & Number Theory](Math/) | [Problem](Math/2769-find-the-maximum-achievable-number/) | [Solution](Math/2769-find-the-maximum-achievable-number/2769-find-the-maximum-achievable-number.cpp) |
| 2911 | [Minimum Changes to Make K Semi-palindromes](https://leetcode.com/problems/minimum-changes-to-make-k-semi-palindromes/) | 🔴 `Hard` | [🧩 Dynamic Programming](DynamicProgramming/) | [Problem](DynamicProgramming/2911-minimum-changes-to-make-k-semi-palindromes/) | [Solution](DynamicProgramming/2911-minimum-changes-to-make-k-semi-palindromes/2911-minimum-changes-to-make-k-semi-palindromes.cpp) |
| 2913 | [Subarrays Distinct Element Sum of Squares I](https://leetcode.com/problems/subarrays-distinct-element-sum-of-squares-i/) | 🟢 `Easy` | [🌳 Trees & Binary Search Trees](Trees/) | [Problem](Trees/2913-subarrays-distinct-element-sum-of-squares-i/) | [Solution](Trees/2913-subarrays-distinct-element-sum-of-squares-i/2913-subarrays-distinct-element-sum-of-squares-i.cpp) |
| 2914 | [Minimum Number of Changes to Make Binary String Beautiful](https://leetcode.com/problems/minimum-number-of-changes-to-make-binary-string-beautiful/) | 🟡 `Medium` | [📦 Arrays & Hashing](Arrays/) | [Problem](Arrays/2914-minimum-number-of-changes-to-make-binary-string-beautiful/) | [Solution](Arrays/2914-minimum-number-of-changes-to-make-binary-string-beautiful/2914-minimum-number-of-changes-to-make-binary-string-beautiful.cpp) |
| 2916 | [Subarrays Distinct Element Sum of Squares II](https://leetcode.com/problems/subarrays-distinct-element-sum-of-squares-ii/) | 🔴 `Hard` | [🌳 Trees & Binary Search Trees](Trees/) | [Problem](Trees/2916-subarrays-distinct-element-sum-of-squares-ii/) | [Solution](Trees/2916-subarrays-distinct-element-sum-of-squares-ii/2916-subarrays-distinct-element-sum-of-squares-ii.cpp) |
| 2965 | [Find Missing and Repeated Values](https://leetcode.com/problems/find-missing-and-repeated-values/) | 🟢 `Easy` | [🔢 Math & Number Theory](Math/) | [Problem](Math/2965-find-missing-and-repeated-values/) | [Solution](Math/2965-find-missing-and-repeated-values/2965-find-missing-and-repeated-values.cpp) |
| 3041 | [Maximize Consecutive Elements in an Array After Modification](https://leetcode.com/problems/maximize-consecutive-elements-in-an-array-after-modification/) | 🔴 `Hard` | [🧩 Dynamic Programming](DynamicProgramming/) | [Problem](DynamicProgramming/3041-maximize-consecutive-elements-in-an-array-after-modification/) | [Solution](DynamicProgramming/3041-maximize-consecutive-elements-in-an-array-after-modification/3041-maximize-consecutive-elements-in-an-array-after-modification.cpp) |
| 3105 | [Longest Strictly Increasing or Strictly Decreasing Subarray](https://leetcode.com/problems/longest-strictly-increasing-or-strictly-decreasing-subarray/) | 🟢 `Easy` | [📦 Arrays & Hashing](Arrays/) | [Problem](Arrays/3105-longest-strictly-increasing-or-strictly-decreasing-subarray/) | [Solution](Arrays/3105-longest-strictly-increasing-or-strictly-decreasing-subarray/3105-longest-strictly-increasing-or-strictly-decreasing-subarray.cpp) |
| 3286 | [Find a Safe Walk Through a Grid](https://leetcode.com/problems/find-a-safe-walk-through-a-grid/) | 🟡 `Medium` | [🕸️ Graphs & BFS/DFS](Graphs/) | [Problem](Graphs/3286-find-a-safe-walk-through-a-grid/) | [Solution](Graphs/3286-find-a-safe-walk-through-a-grid/3286-find-a-safe-walk-through-a-grid.cpp) |
| 3331 | [Find Subtree Sizes After Changes](https://leetcode.com/problems/find-subtree-sizes-after-changes/) | 🟡 `Medium` | [🌳 Trees & Binary Search Trees](Trees/) | [Problem](Trees/3331-find-subtree-sizes-after-changes/) | [Solution](Trees/3331-find-subtree-sizes-after-changes/3331-find-subtree-sizes-after-changes.cpp) |
| 3360 | [Stone Removal Game](https://leetcode.com/problems/stone-removal-game/) | 🟢 `Easy` | [🔢 Math & Number Theory](Math/) | [Problem](Math/3360-stone-removal-game/) | [Solution](Math/3360-stone-removal-game/3360-stone-removal-game.cpp) |
| 3364 | [Minimum Positive Sum Subarray](https://leetcode.com/problems/minimum-positive-sum-subarray/) | 🟢 `Easy` | [📦 Arrays & Hashing](Arrays/) | [Problem](Arrays/3364-minimum-positive-sum-subarray/) | [Solution](Arrays/3364-minimum-positive-sum-subarray/3364-minimum-positive-sum-subarray.cpp) |
| 3411 | [Maximum Subarray With Equal Products](https://leetcode.com/problems/maximum-subarray-with-equal-products/) | 🟢 `Easy` | [🔢 Math & Number Theory](Math/) | [Problem](Math/3411-maximum-subarray-with-equal-products/) | [Solution](Math/3411-maximum-subarray-with-equal-products/3411-maximum-subarray-with-equal-products.cpp) |
| 3420 | [Count Non-Decreasing Subarrays After K Operations](https://leetcode.com/problems/count-non-decreasing-subarrays-after-k-operations/) | 🔴 `Hard` | [🌳 Trees & Binary Search Trees](Trees/) | [Problem](Trees/3420-count-non-decreasing-subarrays-after-k-operations/) | [Solution](Trees/3420-count-non-decreasing-subarrays-after-k-operations/3420-count-non-decreasing-subarrays-after-k-operations.cpp) |
| 3500 | [Minimum Cost to Divide Array Into Subarrays](https://leetcode.com/problems/minimum-cost-to-divide-array-into-subarrays/) | 🔴 `Hard` | [🧩 Dynamic Programming](DynamicProgramming/) | [Problem](DynamicProgramming/3500-minimum-cost-to-divide-array-into-subarrays/) | [Solution](DynamicProgramming/3500-minimum-cost-to-divide-array-into-subarrays/3500-minimum-cost-to-divide-array-into-subarrays.cpp) |
| 3530 | [Maximum Profit from Valid Topological Order in DAG](https://leetcode.com/problems/maximum-profit-from-valid-topological-order-in-dag/) | 🔴 `Hard` | [🕸️ Graphs & BFS/DFS](Graphs/) | [Problem](Graphs/3530-maximum-profit-from-valid-topological-order-in-dag/) | [Solution](Graphs/3530-maximum-profit-from-valid-topological-order-in-dag/3530-maximum-profit-from-valid-topological-order-in-dag.cpp) |
| 3545 | [Minimum Deletions for At Most K Distinct Characters](https://leetcode.com/problems/minimum-deletions-for-at-most-k-distinct-characters/) | 🟢 `Easy` | [💡 Greedy Algorithms](Greedy/) | [Problem](Greedy/3545-minimum-deletions-for-at-most-k-distinct-characters/) | [Solution](Greedy/3545-minimum-deletions-for-at-most-k-distinct-characters/3545-minimum-deletions-for-at-most-k-distinct-characters.cpp) |
| 3551 | [Minimum Swaps to Sort by Digit Sum](https://leetcode.com/problems/minimum-swaps-to-sort-by-digit-sum/) | 🟡 `Medium` | [📦 Arrays & Hashing](Arrays/) | [Problem](Arrays/3551-minimum-swaps-to-sort-by-digit-sum/) | [Solution](Arrays/3551-minimum-swaps-to-sort-by-digit-sum/3551-minimum-swaps-to-sort-by-digit-sum.cpp) |
| 3561 | [Resulting String After Adjacent Removals](https://leetcode.com/problems/resulting-string-after-adjacent-removals/) | 🟡 `Medium` | [📦 Arrays & Hashing](Arrays/) | [Problem](Arrays/3561-resulting-string-after-adjacent-removals/) | [Solution](Arrays/3561-resulting-string-after-adjacent-removals/3561-resulting-string-after-adjacent-removals.cpp) |
| 3619 | [Count Islands With Total Value Divisible by K](https://leetcode.com/problems/count-islands-with-total-value-divisible-by-k/) | 🟡 `Medium` | [🕸️ Graphs & BFS/DFS](Graphs/) | [Problem](Graphs/3619-count-islands-with-total-value-divisible-by-k/) | [Solution](Graphs/3619-count-islands-with-total-value-divisible-by-k/3619-count-islands-with-total-value-divisible-by-k.cpp) |
| 3644 | [Maximum K to Sort a Permutation](https://leetcode.com/problems/maximum-k-to-sort-a-permutation/) | 🟡 `Medium` | [⚡ Bit Manipulation](BitManipulation/) | [Problem](BitManipulation/3644-maximum-k-to-sort-a-permutation/) | [Solution](BitManipulation/3644-maximum-k-to-sort-a-permutation/3644-maximum-k-to-sort-a-permutation.cpp) |
| 3665 | [Twisted Mirror Path Count](https://leetcode.com/problems/twisted-mirror-path-count/) | 🟡 `Medium` | [🧩 Dynamic Programming](DynamicProgramming/) | [Problem](DynamicProgramming/3665-twisted-mirror-path-count/) | [Solution](DynamicProgramming/3665-twisted-mirror-path-count/3665-twisted-mirror-path-count.cpp) |
| 3693 | [Climbing Stairs II](https://leetcode.com/problems/climbing-stairs-ii/) | 🟡 `Medium` | [🧩 Dynamic Programming](DynamicProgramming/) | [Problem](DynamicProgramming/3693-climbing-stairs-ii/) | [Solution](DynamicProgramming/3693-climbing-stairs-ii/3693-climbing-stairs-ii.cpp) |
| 3732 | [Maximum Product of Three Elements After One Replacement](https://leetcode.com/problems/maximum-product-of-three-elements-after-one-replacement/) | 🟡 `Medium` | [🔢 Math & Number Theory](Math/) | [Problem](Math/3732-maximum-product-of-three-elements-after-one-replacement/) | [Solution](Math/3732-maximum-product-of-three-elements-after-one-replacement/3732-maximum-product-of-three-elements-after-one-replacement.cpp) |
| 3736 | [Minimum Moves to Equal Array Elements III](https://leetcode.com/problems/minimum-moves-to-equal-array-elements-iii/) | 🟢 `Easy` | [🔢 Math & Number Theory](Math/) | [Problem](Math/3736-minimum-moves-to-equal-array-elements-iii/) | [Solution 1](Math/3736-minimum-moves-to-equal-array-elements-iii/3736-minimum-moves-to-equal-array-elements-iii.cpp) · [Solution 2](Math/3736-minimum-moves-to-equal-array-elements-iii/3736-minimum-moves-to-equal-array-elements-iii.java) |
| 3738 | [Longest Non-Decreasing Subarray After Replacing at Most One Element](https://leetcode.com/problems/longest-non-decreasing-subarray-after-replacing-at-most-one-element/) | 🟡 `Medium` | [🧩 Dynamic Programming](DynamicProgramming/) | [Problem](DynamicProgramming/3738-longest-non-decreasing-subarray-after-replacing-at-most-one-element/) | [Solution](DynamicProgramming/3738-longest-non-decreasing-subarray-after-replacing-at-most-one-element/3738-longest-non-decreasing-subarray-after-replacing-at-most-one-element.cpp) |
| 3789 | [Minimum Cost to Acquire Required Items](https://leetcode.com/problems/minimum-cost-to-acquire-required-items/) | 🟡 `Medium` | [🔢 Math & Number Theory](Math/) | [Problem](Math/3789-minimum-cost-to-acquire-required-items/) | [Solution](Math/3789-minimum-cost-to-acquire-required-items/3789-minimum-cost-to-acquire-required-items.cpp) |
| 3841 | [Palindromic Path Queries in a Tree](https://leetcode.com/problems/palindromic-path-queries-in-a-tree/) | 🔴 `Hard` | [🌳 Trees & Binary Search Trees](Trees/) | [Problem](Trees/3841-palindromic-path-queries-in-a-tree/) | [Solution](Trees/3841-palindromic-path-queries-in-a-tree/3841-palindromic-path-queries-in-a-tree.cpp) |
| 3842 | [Toggle Light Bulbs](https://leetcode.com/problems/toggle-light-bulbs/) | 🟢 `Easy` | [📦 Arrays & Hashing](Arrays/) | [Problem](Arrays/3842-toggle-light-bulbs/) | [Solution](Arrays/3842-toggle-light-bulbs/3842-toggle-light-bulbs.cpp) |
| 3863 | [Minimum Operations to Sort a String](https://leetcode.com/problems/minimum-operations-to-sort-a-string/) | 🟡 `Medium` | [📦 Arrays & Hashing](Arrays/) | [Problem](Arrays/3863-minimum-operations-to-sort-a-string/) | [Solution](Arrays/3863-minimum-operations-to-sort-a-string/3863-minimum-operations-to-sort-a-string.cpp) |
| 3872 | [Longest Arithmetic Sequence After Changing At Most One Element](https://leetcode.com/problems/longest-arithmetic-sequence-after-changing-at-most-one-element/) | 🟡 `Medium` | [📦 Arrays & Hashing](Arrays/) | [Problem](Arrays/3872-longest-arithmetic-sequence-after-changing-at-most-one-element/) | [Solution](Arrays/3872-longest-arithmetic-sequence-after-changing-at-most-one-element/3872-longest-arithmetic-sequence-after-changing-at-most-one-element.cpp) |
| 3882 | [Minimum XOR Path in a Grid](https://leetcode.com/problems/minimum-xor-path-in-a-grid/) | 🟡 `Medium` | [🧩 Dynamic Programming](DynamicProgramming/) | [Problem](DynamicProgramming/3882-minimum-xor-path-in-a-grid/) | [Solution](DynamicProgramming/3882-minimum-xor-path-in-a-grid/3882-minimum-xor-path-in-a-grid.cpp) |
| 3884 | [First Matching Character From Both Ends](https://leetcode.com/problems/first-matching-character-from-both-ends/) | 🟢 `Easy` | [📦 Arrays & Hashing](Arrays/) | [Problem](Arrays/3884-first-matching-character-from-both-ends/) | [Solution](Arrays/3884-first-matching-character-from-both-ends/3884-first-matching-character-from-both-ends.cpp) |
| 3886 | [Sum of Sortable Integers](https://leetcode.com/problems/sum-of-sortable-integers/) | 🔴 `Hard` | [🔢 Math & Number Theory](Math/) | [Problem](Math/3886-sum-of-sortable-integers/) | [Solution](Math/3886-sum-of-sortable-integers/3886-sum-of-sortable-integers.cpp) |
| 3894 | [Traffic Signal Color](https://leetcode.com/problems/traffic-signal-color/) | 🟢 `Easy` | [🔢 Math & Number Theory](Math/) | [Problem](Math/3894-traffic-signal-color/) | [Solution](Math/3894-traffic-signal-color/3894-traffic-signal-color.cpp) |
| 3934 | [Smallest Unique Subarray](https://leetcode.com/problems/smallest-unique-subarray/) | 🔴 `Hard` | [🔍 Binary Search](BinarySearch/) | [Problem](BinarySearch/3934-smallest-unique-subarray/) | [Solution](BinarySearch/3934-smallest-unique-subarray/3934-smallest-unique-subarray.cpp) |
| 3942 | [Minimum Operations to Sort a Permutation](https://leetcode.com/problems/minimum-operations-to-sort-a-permutation/) | 🟡 `Medium` | [📦 Arrays & Hashing](Arrays/) | [Problem](Arrays/3942-minimum-operations-to-sort-a-permutation/) | [Solution](Arrays/3942-minimum-operations-to-sort-a-permutation/3942-minimum-operations-to-sort-a-permutation.cpp) |
| 3946 | [Maximum Number of Items From Sale I](https://leetcode.com/problems/maximum-number-of-items-from-sale-i/) | 🟡 `Medium` | [🧩 Dynamic Programming](DynamicProgramming/) | [Problem](DynamicProgramming/3946-maximum-number-of-items-from-sale-i/) | [Solution](DynamicProgramming/3946-maximum-number-of-items-from-sale-i/3946-maximum-number-of-items-from-sale-i.cpp) |
| 3947 | [Maximum Number of Items From Sale II](https://leetcode.com/problems/maximum-number-of-items-from-sale-ii/) | 🟡 `Medium` | [⛰️ Heaps & Priority Queues](Heaps/) | [Problem](Heaps/3947-maximum-number-of-items-from-sale-ii/) | [Solution](Heaps/3947-maximum-number-of-items-from-sale-ii/3947-maximum-number-of-items-from-sale-ii.cpp) |
| 3963 | [Create Grid With Exactly One Path](https://leetcode.com/problems/create-grid-with-exactly-one-path/) | 🟢 `Easy` | [📦 Arrays & Hashing](Arrays/) | [Problem](Arrays/3963-create-grid-with-exactly-one-path/) | [Solution](Arrays/3963-create-grid-with-exactly-one-path/3963-create-grid-with-exactly-one-path.cpp) |
| 3964 | [Minimum Lights to Illuminate a Road](https://leetcode.com/problems/minimum-lights-to-illuminate-a-road/) | 🟡 `Medium` | [📦 Arrays & Hashing](Arrays/) | [Problem](Arrays/3964-minimum-lights-to-illuminate-a-road/) | [Solution](Arrays/3964-minimum-lights-to-illuminate-a-road/3964-minimum-lights-to-illuminate-a-road.cpp) |
| 3970 | [Shortest Path With At Most K Consecutive Identical Characters](https://leetcode.com/problems/shortest-path-with-at-most-k-consecutive-identical-characters/) | 🟡 `Medium` | [🕸️ Graphs & BFS/DFS](Graphs/) | [Problem](Graphs/3970-shortest-path-with-at-most-k-consecutive-identical-characters/) | [Solution](Graphs/3970-shortest-path-with-at-most-k-consecutive-identical-characters/3970-shortest-path-with-at-most-k-consecutive-identical-characters.cpp) |
| 3983 | [Subsequence After One Replacement](https://leetcode.com/problems/subsequence-after-one-replacement/) | 🟡 `Medium` | [📦 Arrays & Hashing](Arrays/) | [Problem](Arrays/3983-subsequence-after-one-replacement/) | [Solution](Arrays/3983-subsequence-after-one-replacement/3983-subsequence-after-one-replacement.cpp) |

---

## 📂 Topic-wise Problem Breakdown

### 🌳 [Trees & Binary Search Trees](Trees/) (71)

| # | Problem Name | Difficulty | Problem Details | Solution |
|:---:|:---|:---:|:---:|:---:|
| 0094 | [Binary Tree Inorder Traversal](https://leetcode.com/problems/binary-tree-inorder-traversal) | 🟢 `Easy` | [Problem Notes](Trees/0094-binary-tree-inorder-traversal/) | [C++](Trees/0094-binary-tree-inorder-traversal/0094-binary-tree-inorder-traversal.cpp) |
| 0096 | [Unique Binary Search Trees](https://leetcode.com/problems/unique-binary-search-trees) | 🟡 `Medium` | [Problem Notes](Trees/0096-unique-binary-search-trees/) | [C++](Trees/0096-unique-binary-search-trees/0096-unique-binary-search-trees.cpp) |
| 0098 | [Validate Binary Search Tree](https://leetcode.com/problems/validate-binary-search-tree) | 🟡 `Medium` | [Problem Notes](Trees/0098-validate-binary-search-tree/) | [C++](Trees/0098-validate-binary-search-tree/0098-validate-binary-search-tree.cpp) |
| 0099 | [Recover Binary Search Tree](https://leetcode.com/problems/recover-binary-search-tree) | 🟡 `Medium` | [Problem Notes](Trees/0099-recover-binary-search-tree/) | [C++](Trees/0099-recover-binary-search-tree/0099-recover-binary-search-tree.cpp) |
| 0100 | [Same Tree](https://leetcode.com/problems/same-tree) | 🟢 `Easy` | [Problem Notes](Trees/0100-same-tree/) | [C++](Trees/0100-same-tree/0100-same-tree.cpp) |
| 0101 | [Symmetric Tree](https://leetcode.com/problems/symmetric-tree) | 🟢 `Easy` | [Problem Notes](Trees/0101-symmetric-tree/) | [C++](Trees/0101-symmetric-tree/0101-symmetric-tree.cpp) |
| 0102 | [Binary Tree Level Order Traversal](https://leetcode.com/problems/binary-tree-level-order-traversal) | 🟡 `Medium` | [Problem Notes](Trees/0102-binary-tree-level-order-traversal/) | [C++](Trees/0102-binary-tree-level-order-traversal/0102-binary-tree-level-order-traversal.cpp) |
| 0103 | [Binary Tree Zigzag Level Order Traversal](https://leetcode.com/problems/binary-tree-zigzag-level-order-traversal) | 🟡 `Medium` | [Problem Notes](Trees/0103-binary-tree-zigzag-level-order-traversal/) | [C++](Trees/0103-binary-tree-zigzag-level-order-traversal/0103-binary-tree-zigzag-level-order-traversal.cpp) |
| 0105 | [Construct Binary Tree from Preorder and Inorder Traversal](https://leetcode.com/problems/construct-binary-tree-from-preorder-and-inorder-traversal) | 🟡 `Medium` | [Problem Notes](Trees/0105-construct-binary-tree-from-preorder-and-inorder-traversal/) | [C++](Trees/0105-construct-binary-tree-from-preorder-and-inorder-traversal/0105-construct-binary-tree-from-preorder-and-inorder-traversal.cpp) |
| 0106 | [Construct Binary Tree from Inorder and Postorder Traversal](https://leetcode.com/problems/construct-binary-tree-from-inorder-and-postorder-traversal) | 🟡 `Medium` | [Problem Notes](Trees/0106-construct-binary-tree-from-inorder-and-postorder-traversal/) | [C++](Trees/0106-construct-binary-tree-from-inorder-and-postorder-traversal/0106-construct-binary-tree-from-inorder-and-postorder-traversal.cpp) |
| 0108 | [Convert Sorted Array to Binary Search Tree](https://leetcode.com/problems/convert-sorted-array-to-binary-search-tree) | 🟢 `Easy` | [Problem Notes](Trees/0108-convert-sorted-array-to-binary-search-tree/) | [C++](Trees/0108-convert-sorted-array-to-binary-search-tree/0108-convert-sorted-array-to-binary-search-tree.cpp) |
| 0110 | [Balanced Binary Tree](https://leetcode.com/problems/balanced-binary-tree) | 🟢 `Easy` | [Problem Notes](Trees/0110-balanced-binary-tree/) | [C++](Trees/0110-balanced-binary-tree/0110-balanced-binary-tree.cpp) |
| 0111 | [Minimum Depth of Binary Tree](https://leetcode.com/problems/minimum-depth-of-binary-tree) | 🟢 `Easy` | [Problem Notes](Trees/0111-minimum-depth-of-binary-tree/) | [C++](Trees/0111-minimum-depth-of-binary-tree/0111-minimum-depth-of-binary-tree.cpp) |
| 0112 | [Path Sum](https://leetcode.com/problems/path-sum) | 🟢 `Easy` | [Problem Notes](Trees/0112-path-sum/) | [C++](Trees/0112-path-sum/0112-path-sum.cpp) |
| 0113 | [Path Sum II](https://leetcode.com/problems/path-sum-ii/) | 🟡 `Medium` | [Problem Notes](Trees/0113-path-sum-ii/) | [C++](Trees/0113-path-sum-ii/0113-path-sum-ii.cpp) |
| 0114 | [Flatten Binary Tree to Linked List](https://leetcode.com/problems/flatten-binary-tree-to-linked-list) | 🟡 `Medium` | [Problem Notes](Trees/0114-flatten-binary-tree-to-linked-list/) | [C++](Trees/0114-flatten-binary-tree-to-linked-list/0114-flatten-binary-tree-to-linked-list.cpp) |
| 0116 | [Populating Next Right Pointers in Each Node](https://leetcode.com/problems/populating-next-right-pointers-in-each-node) | 🟡 `Medium` | [Problem Notes](Trees/0116-populating-next-right-pointers-in-each-node/) | [C++](Trees/0116-populating-next-right-pointers-in-each-node/0116-populating-next-right-pointers-in-each-node.cpp) |
| 0124 | [Binary Tree Maximum Path Sum](https://leetcode.com/problems/binary-tree-maximum-path-sum) | 🔴 `Hard` | [Problem Notes](Trees/0124-binary-tree-maximum-path-sum/) | [C++](Trees/0124-binary-tree-maximum-path-sum/0124-binary-tree-maximum-path-sum.cpp) |
| 0129 | [Sum Root to Leaf Numbers](https://leetcode.com/problems/sum-root-to-leaf-numbers) | 🟡 `Medium` | [Problem Notes](Trees/0129-sum-root-to-leaf-numbers/) | [C++](Trees/0129-sum-root-to-leaf-numbers/0129-sum-root-to-leaf-numbers.cpp) |
| 0144 | [Binary Tree Preorder Traversal](https://leetcode.com/problems/binary-tree-preorder-traversal) | 🟢 `Easy` | [Problem Notes](Trees/0144-binary-tree-preorder-traversal/) | [C++](Trees/0144-binary-tree-preorder-traversal/0144-binary-tree-preorder-traversal.cpp) |
| 0145 | [Binary Tree Postorder Traversal](https://leetcode.com/problems/binary-tree-postorder-traversal) | 🟢 `Easy` | [Problem Notes](Trees/0145-binary-tree-postorder-traversal/) | [C++](Trees/0145-binary-tree-postorder-traversal/0145-binary-tree-postorder-traversal.cpp) |
| 0173 | [Binary Search Tree Iterator](https://leetcode.com/problems/binary-search-tree-iterator) | 🟡 `Medium` | [Problem Notes](Trees/0173-binary-search-tree-iterator/) | [C++](Trees/0173-binary-search-tree-iterator/0173-binary-search-tree-iterator.cpp) |
| 0199 | [Binary Tree Right Side View](https://leetcode.com/problems/binary-tree-right-side-view) | 🟡 `Medium` | [Problem Notes](Trees/0199-binary-tree-right-side-view/) | [App 1](Trees/0199-binary-tree-right-side-view/0199-binary-tree-right-side-view.cpp) · [App 2](Trees/0199-binary-tree-right-side-view/0199-binary-tree-right-side-view-approach-2-bfs.cpp "BFS(Level Order Traversal)") · [App 3](Trees/0199-binary-tree-right-side-view/0199-binary-tree-right-side-view-approach-3-dfs.cpp "DFS(Preorder Traversal)") |
| 0222 | [Count Complete Tree Nodes](https://leetcode.com/problems/count-complete-tree-nodes) | 🟡 `Medium` | [Problem Notes](Trees/0222-count-complete-tree-nodes/) | [C++](Trees/0222-count-complete-tree-nodes/0222-count-complete-tree-nodes.cpp) |
| 0230 | [Kth Smallest Element in a BST](https://leetcode.com/problems/kth-smallest-element-in-a-bst) | 🟡 `Medium` | [Problem Notes](Trees/0230-kth-smallest-element-in-a-bst/) | [C++](Trees/0230-kth-smallest-element-in-a-bst/0230-kth-smallest-element-in-a-bst.cpp) |
| 0235 | [Lowest Common Ancestor of a Binary Search Tree](https://leetcode.com/problems/lowest-common-ancestor-of-a-binary-search-tree) | 🟡 `Medium` | [Problem Notes](Trees/0235-lowest-common-ancestor-of-a-binary-search-tree/) | [C++](Trees/0235-lowest-common-ancestor-of-a-binary-search-tree/0235-lowest-common-ancestor-of-a-binary-search-tree.cpp) |
| 0236 | [Lowest Common Ancestor of a Binary Tree](https://leetcode.com/problems/lowest-common-ancestor-of-a-binary-tree) | 🟡 `Medium` | [Problem Notes](Trees/0236-lowest-common-ancestor-of-a-binary-tree/) | [C++](Trees/0236-lowest-common-ancestor-of-a-binary-tree/0236-lowest-common-ancestor-of-a-binary-tree.cpp) |
| 0450 | [Delete Node in a BST](https://leetcode.com/problems/delete-node-in-a-bst) | 🟡 `Medium` | [Problem Notes](Trees/0450-delete-node-in-a-bst/) | [C++](Trees/0450-delete-node-in-a-bst/0450-delete-node-in-a-bst.cpp) |
| 0513 | [Find Bottom Left Tree Value](https://leetcode.com/problems/find-bottom-left-tree-value/) | 🟡 `Medium` | [Problem Notes](Trees/0513-find-bottom-left-tree-value/) | [C++](Trees/0513-find-bottom-left-tree-value/0513-find-bottom-left-tree-value.cpp) |
| 0515 | [Find Largest Value in Each Tree Row](https://leetcode.com/problems/find-largest-value-in-each-tree-row) | 🟡 `Medium` | [Problem Notes](Trees/0515-find-largest-value-in-each-tree-row/) | [C++](Trees/0515-find-largest-value-in-each-tree-row/0515-find-largest-value-in-each-tree-row.cpp) |
| 0543 | [Diameter of Binary Tree](https://leetcode.com/problems/diameter-of-binary-tree) | 🟢 `Easy` | [Problem Notes](Trees/0543-diameter-of-binary-tree/) | [C++](Trees/0543-diameter-of-binary-tree/0543-diameter-of-binary-tree.cpp) |
| 0572 | [Subtree of Another Tree](https://leetcode.com/problems/subtree-of-another-tree) | 🟢 `Easy` | [Problem Notes](Trees/0572-subtree-of-another-tree/) | [C++](Trees/0572-subtree-of-another-tree/0572-subtree-of-another-tree.cpp) |
| 0623 | [Add One Row to Tree](https://leetcode.com/problems/add-one-row-to-tree) | 🟡 `Medium` | [Problem Notes](Trees/0623-add-one-row-to-tree/) | [C++](Trees/0623-add-one-row-to-tree/0623-add-one-row-to-tree.cpp) |
| 0652 | [Find Duplicate Subtrees](https://leetcode.com/problems/find-duplicate-subtrees) | 🟡 `Medium` | [Problem Notes](Trees/0652-find-duplicate-subtrees/) | [C++](Trees/0652-find-duplicate-subtrees/0652-find-duplicate-subtrees.cpp) |
| 0662 | [Maximum Width of Binary Tree](https://leetcode.com/problems/maximum-width-of-binary-tree) | 🟡 `Medium` | [Problem Notes](Trees/0662-maximum-width-of-binary-tree/) | [C++](Trees/0662-maximum-width-of-binary-tree/0662-maximum-width-of-binary-tree.cpp) |
| 0783 | [Minimum Distance Between BST Nodes](https://leetcode.com/problems/minimum-distance-between-bst-nodes) | 🟢 `Easy` | [Problem Notes](Trees/0783-minimum-distance-between-bst-nodes/) | [C++](Trees/0783-minimum-distance-between-bst-nodes/0783-minimum-distance-between-bst-nodes.cpp) |
| 0814 | [Binary Tree Pruning](https://leetcode.com/problems/binary-tree-pruning) | 🟡 `Medium` | [Problem Notes](Trees/0814-binary-tree-pruning/) | [C++](Trees/0814-binary-tree-pruning/0814-binary-tree-pruning.cpp) |
| 0863 | [All Nodes Distance K in Binary Tree](https://leetcode.com/problems/all-nodes-distance-k-in-binary-tree/) | 🟡 `Medium` | [Problem Notes](Trees/0863-all-nodes-distance-k-in-binary-tree/) | [C++](Trees/0863-all-nodes-distance-k-in-binary-tree/0863-all-nodes-distance-k-in-binary-tree.cpp) |
| 0872 | [Leaf-Similar Trees](https://leetcode.com/problems/leaf-similar-trees) | 🟢 `Easy` | [Problem Notes](Trees/0872-leaf-similar-trees/) | [C++](Trees/0872-leaf-similar-trees/0872-leaf-similar-trees.cpp) |
| 0951 | [Flip Equivalent Binary Trees](https://leetcode.com/problems/flip-equivalent-binary-trees/) | 🟡 `Medium` | [Problem Notes](Trees/0951-flip-equivalent-binary-trees/) | [C++](Trees/0951-flip-equivalent-binary-trees/0951-flip-equivalent-binary-trees.cpp) |
| 0958 | [Check Completeness of a Binary Tree](https://leetcode.com/problems/check-completeness-of-a-binary-tree) | 🟡 `Medium` | [Problem Notes](Trees/0958-check-completeness-of-a-binary-tree/) | [C++](Trees/0958-check-completeness-of-a-binary-tree/0958-check-completeness-of-a-binary-tree.cpp) |
| 0979 | [Distribute Coins in Binary Tree](https://leetcode.com/problems/distribute-coins-in-binary-tree) | 🟡 `Medium` | [Problem Notes](Trees/0979-distribute-coins-in-binary-tree/) | [C++](Trees/0979-distribute-coins-in-binary-tree/0979-distribute-coins-in-binary-tree.cpp) |
| 0988 | [Smallest String Starting From Leaf](https://leetcode.com/problems/smallest-string-starting-from-leaf) | 🟡 `Medium` | [Problem Notes](Trees/0988-smallest-string-starting-from-leaf/) | [C++](Trees/0988-smallest-string-starting-from-leaf/0988-smallest-string-starting-from-leaf.cpp) |
| 1008 | [Construct Binary Search Tree from Preorder Traversal](https://leetcode.com/problems/construct-binary-search-tree-from-preorder-traversal) | 🟡 `Medium` | [Problem Notes](Trees/1008-construct-binary-search-tree-from-preorder-traversal/) | [C++](Trees/1008-construct-binary-search-tree-from-preorder-traversal/1008-construct-binary-search-tree-from-preorder-traversal.cpp) |
| 1026 | [Maximum Difference Between Node and Ancestor](https://leetcode.com/problems/maximum-difference-between-node-and-ancestor/) | 🟡 `Medium` | [Problem Notes](Trees/1026-maximum-difference-between-node-and-ancestor/) | [Approach 1](Trees/1026-maximum-difference-between-node-and-ancestor/1026-maximum-difference-between-node-and-ancestor.cpp "Brute Force(Using two separate DFS)") · [Approach 2](Trees/1026-maximum-difference-between-node-and-ancestor/1026-maximum-difference-between-node-and-ancestor-approach-2-optimal.cpp "Optimal(DFS + Min/Max on Current Path)") |
| 1038 | [Binary Search Tree to Greater Sum Tree](https://leetcode.com/problems/binary-search-tree-to-greater-sum-tree) | 🟡 `Medium` | [Problem Notes](Trees/1038-binary-search-tree-to-greater-sum-tree/) | [C++](Trees/1038-binary-search-tree-to-greater-sum-tree/1038-binary-search-tree-to-greater-sum-tree.cpp) |
| 1110 | [Delete Nodes And Return Forest](https://leetcode.com/problems/delete-nodes-and-return-forest) | 🟡 `Medium` | [Problem Notes](Trees/1110-delete-nodes-and-return-forest/) | [C++](Trees/1110-delete-nodes-and-return-forest/1110-delete-nodes-and-return-forest.cpp) |
| 1161 | [Maximum Level Sum of a Binary Tree](https://leetcode.com/problems/maximum-level-sum-of-a-binary-tree) | 🟡 `Medium` | [Problem Notes](Trees/1161-maximum-level-sum-of-a-binary-tree/) | [C++](Trees/1161-maximum-level-sum-of-a-binary-tree/1161-maximum-level-sum-of-a-binary-tree.cpp) |
| 1261 | [Find Elements in a Contaminated Binary Tree](https://leetcode.com/problems/find-elements-in-a-contaminated-binary-tree/) | 🟡 `Medium` | [Problem Notes](Trees/1261-find-elements-in-a-contaminated-binary-tree/) | [C++](Trees/1261-find-elements-in-a-contaminated-binary-tree/1261-find-elements-in-a-contaminated-binary-tree.cpp) |
| 1325 | [Delete Leaves With a Given Value](https://leetcode.com/problems/delete-leaves-with-a-given-value) | 🟡 `Medium` | [Problem Notes](Trees/1325-delete-leaves-with-a-given-value/) | [C++](Trees/1325-delete-leaves-with-a-given-value/1325-delete-leaves-with-a-given-value.cpp) |
| 1339 | [Maximum Product of Splitted Binary Tree](https://leetcode.com/problems/maximum-product-of-splitted-binary-tree) | 🟡 `Medium` | [Problem Notes](Trees/1339-maximum-product-of-splitted-binary-tree/) | [C++](Trees/1339-maximum-product-of-splitted-binary-tree/1339-maximum-product-of-splitted-binary-tree.cpp) |
| 1361 | [Validate Binary Tree Nodes](https://leetcode.com/problems/validate-binary-tree-nodes) | 🟡 `Medium` | [Problem Notes](Trees/1361-validate-binary-tree-nodes/) | [C++](Trees/1361-validate-binary-tree-nodes/1361-validate-binary-tree-nodes.cpp) |
| 1367 | [Linked List in Binary Tree](https://leetcode.com/problems/linked-list-in-binary-tree) | 🟡 `Medium` | [Problem Notes](Trees/1367-linked-list-in-binary-tree/) | [C++](Trees/1367-linked-list-in-binary-tree/1367-linked-list-in-binary-tree.cpp) |
| 1443 | [Minimum Time to Collect All Apples in a Tree](https://leetcode.com/problems/minimum-time-to-collect-all-apples-in-a-tree/) | 🟡 `Medium` | [Problem Notes](Trees/1443-minimum-time-to-collect-all-apples-in-a-tree/) | [C++](Trees/1443-minimum-time-to-collect-all-apples-in-a-tree/1443-minimum-time-to-collect-all-apples-in-a-tree.cpp) |
| 1457 | [Pseudo-Palindromic Paths in a Binary Tree](https://leetcode.com/problems/pseudo-palindromic-paths-in-a-binary-tree) | 🟡 `Medium` | [Problem Notes](Trees/1457-pseudo-palindromic-paths-in-a-binary-tree/) | [C++](Trees/1457-pseudo-palindromic-paths-in-a-binary-tree/1457-pseudo-palindromic-paths-in-a-binary-tree.cpp) |
| 1519 | [Number of Nodes in the Sub-Tree With the Same Label](https://leetcode.com/problems/number-of-nodes-in-the-sub-tree-with-the-same-label) | 🟡 `Medium` | [Problem Notes](Trees/1519-number-of-nodes-in-the-sub-tree-with-the-same-label/) | [C++](Trees/1519-number-of-nodes-in-the-sub-tree-with-the-same-label/1519-number-of-nodes-in-the-sub-tree-with-the-same-label.cpp) |
| 1530 | [Number of Good Leaf Nodes Pairs](https://leetcode.com/problems/number-of-good-leaf-nodes-pairs) | 🟡 `Medium` | [Problem Notes](Trees/1530-number-of-good-leaf-nodes-pairs/) | [C++](Trees/1530-number-of-good-leaf-nodes-pairs/1530-number-of-good-leaf-nodes-pairs.cpp) |
| 1569 | [Number of Ways to Reorder Array to Get Same BST](https://leetcode.com/problems/number-of-ways-to-reorder-array-to-get-same-bst) | 🔴 `Hard` | [Problem Notes](Trees/1569-number-of-ways-to-reorder-array-to-get-same-bst/) | [C++](Trees/1569-number-of-ways-to-reorder-array-to-get-same-bst/1569-number-of-ways-to-reorder-array-to-get-same-bst.cpp) |
| 1609 | [Even Odd Tree](https://leetcode.com/problems/even-odd-tree) | 🟡 `Medium` | [Problem Notes](Trees/1609-even-odd-tree/) | [C++](Trees/1609-even-odd-tree/1609-even-odd-tree.cpp) |
| 1932 | [Merge BSTs to Create Single BST](https://leetcode.com/problems/merge-bsts-to-create-single-bst) | 🔴 `Hard` | [Problem Notes](Trees/1932-merge-bsts-to-create-single-bst/) | [C++](Trees/1932-merge-bsts-to-create-single-bst/1932-merge-bsts-to-create-single-bst.cpp) |
| 2096 | [Step-By-Step Directions From a Binary Tree Node to Another](https://leetcode.com/problems/step-by-step-directions-from-a-binary-tree-node-to-another) | 🟡 `Medium` | [Problem Notes](Trees/2096-step-by-step-directions-from-a-binary-tree-node-to-another/) | [C++](Trees/2096-step-by-step-directions-from-a-binary-tree-node-to-another/2096-step-by-step-directions-from-a-binary-tree-node-to-another.cpp) |
| 2196 | [Create Binary Tree From Descriptions](https://leetcode.com/problems/create-binary-tree-from-descriptions) | 🟡 `Medium` | [Problem Notes](Trees/2196-create-binary-tree-from-descriptions/) | [C++](Trees/2196-create-binary-tree-from-descriptions/2196-create-binary-tree-from-descriptions.cpp) |
| 2246 | [Longest Path With Different Adjacent Characters](https://leetcode.com/problems/longest-path-with-different-adjacent-characters) | 🔴 `Hard` | [Problem Notes](Trees/2246-longest-path-with-different-adjacent-characters/) | [C++](Trees/2246-longest-path-with-different-adjacent-characters/2246-longest-path-with-different-adjacent-characters.cpp) |
| 2265 | [Count Nodes Equal to Average of Subtree](https://leetcode.com/problems/count-nodes-equal-to-average-of-subtree) | 🟡 `Medium` | [Problem Notes](Trees/2265-count-nodes-equal-to-average-of-subtree/) | [C++](Trees/2265-count-nodes-equal-to-average-of-subtree/2265-count-nodes-equal-to-average-of-subtree.cpp) |
| 2385 | [Amount of Time for Binary Tree to Be Infected](https://leetcode.com/problems/amount-of-time-for-binary-tree-to-be-infected) | 🟡 `Medium` | [Problem Notes](Trees/2385-amount-of-time-for-binary-tree-to-be-infected/) | [C++](Trees/2385-amount-of-time-for-binary-tree-to-be-infected/2385-amount-of-time-for-binary-tree-to-be-infected.cpp) |
| 2415 | [Reverse Odd Levels of Binary Tree](https://leetcode.com/problems/reverse-odd-levels-of-binary-tree) | 🟡 `Medium` | [Problem Notes](Trees/2415-reverse-odd-levels-of-binary-tree/) | [C++](Trees/2415-reverse-odd-levels-of-binary-tree/2415-reverse-odd-levels-of-binary-tree.cpp) |
| 2458 | [Height of Binary Tree After Subtree Removal Queries](https://leetcode.com/problems/height-of-binary-tree-after-subtree-removal-queries) | 🔴 `Hard` | [Problem Notes](Trees/2458-height-of-binary-tree-after-subtree-removal-queries/) | [C++](Trees/2458-height-of-binary-tree-after-subtree-removal-queries/2458-height-of-binary-tree-after-subtree-removal-queries.cpp) |
| 2471 | [Minimum Number of Operations to Sort a Binary Tree by Level](https://leetcode.com/problems/minimum-number-of-operations-to-sort-a-binary-tree-by-level) | 🟡 `Medium` | [Problem Notes](Trees/2471-minimum-number-of-operations-to-sort-a-binary-tree-by-level/) | [C++](Trees/2471-minimum-number-of-operations-to-sort-a-binary-tree-by-level/2471-minimum-number-of-operations-to-sort-a-binary-tree-by-level.cpp) |
| 2641 | [Cousins in Binary Tree II](https://leetcode.com/problems/cousins-in-binary-tree-ii) | 🟡 `Medium` | [Problem Notes](Trees/2641-cousins-in-binary-tree-ii/) | [C++](Trees/2641-cousins-in-binary-tree-ii/2641-cousins-in-binary-tree-ii.cpp) |
| 2913 | [Subarrays Distinct Element Sum of Squares I](https://leetcode.com/problems/subarrays-distinct-element-sum-of-squares-i) | 🟢 `Easy` | [Problem Notes](Trees/2913-subarrays-distinct-element-sum-of-squares-i/) | [C++](Trees/2913-subarrays-distinct-element-sum-of-squares-i/2913-subarrays-distinct-element-sum-of-squares-i.cpp) |
| 2916 | [Subarrays Distinct Element Sum of Squares II](https://leetcode.com/problems/subarrays-distinct-element-sum-of-squares-ii) | 🔴 `Hard` | [Problem Notes](Trees/2916-subarrays-distinct-element-sum-of-squares-ii/) | [C++](Trees/2916-subarrays-distinct-element-sum-of-squares-ii/2916-subarrays-distinct-element-sum-of-squares-ii.cpp) |

### 🕸️ [Graphs & BFS/DFS](Graphs/) (34)

| # | Problem Name | Difficulty | Problem Details | Solution |
|:---:|:---|:---:|:---:|:---:|
| 0133 | [Clone Graph](https://leetcode.com/problems/clone-graph) | 🟡 `Medium` | [Problem Notes](Graphs/0133-clone-graph/) | [C++](Graphs/0133-clone-graph/0133-clone-graph.cpp) |
| 0200 | [Number of Islands](https://leetcode.com/problems/number-of-islands) | 🟡 `Medium` | [Problem Notes](Graphs/0200-number-of-islands/) | [C++](Graphs/0200-number-of-islands/0200-number-of-islands.cpp) |
| 0207 | [Course Schedule](https://leetcode.com/problems/course-schedule) | 🟡 `Medium` | [Problem Notes](Graphs/0207-course-schedule/) | [C++](Graphs/0207-course-schedule/0207-course-schedule.cpp) |
| 0210 | [Course Schedule II](https://leetcode.com/problems/course-schedule-ii) | 🟡 `Medium` | [Problem Notes](Graphs/0210-course-schedule-ii/) | [C++](Graphs/0210-course-schedule-ii/0210-course-schedule-ii.cpp) |
| 0365 | [Water and Jug Problem](https://leetcode.com/problems/water-and-jug-problem/) | 🟡 `Medium` | [Problem Notes](Graphs/0365-water-and-jug-problem/) | [C++](Graphs/0365-water-and-jug-problem/0365-water-and-jug-problem.cpp) |
| 0433 | [Minimum Genetic Mutation](https://leetcode.com/problems/minimum-genetic-mutation) | 🟡 `Medium` | [Problem Notes](Graphs/0433-minimum-genetic-mutation/) | [C++](Graphs/0433-minimum-genetic-mutation/0433-minimum-genetic-mutation.cpp) |
| 0542 | [01 Matrix](https://leetcode.com/problems/01-matrix) | 🟡 `Medium` | [Problem Notes](Graphs/0542-01-matrix/) | [C++](Graphs/0542-01-matrix/0542-01-matrix.cpp) |
| 0547 | [Number of Provinces](https://leetcode.com/problems/number-of-provinces) | 🟡 `Medium` | [Problem Notes](Graphs/0547-number-of-provinces/) | [C++](Graphs/0547-number-of-provinces/0547-number-of-provinces.cpp) |
| 0684 | [Redundant Connection](https://leetcode.com/problems/redundant-connection) | 🟡 `Medium` | [Problem Notes](Graphs/0684-redundant-connection/) | [C++](Graphs/0684-redundant-connection/0684-redundant-connection.cpp) |
| 0733 | [Flood Fill](https://leetcode.com/problems/flood-fill) | 🟢 `Easy` | [Problem Notes](Graphs/0733-flood-fill/) | [C++](Graphs/0733-flood-fill/0733-flood-fill.cpp) |
| 0743 | [Network Delay Time](https://leetcode.com/problems/network-delay-time) | 🟡 `Medium` | [Problem Notes](Graphs/0743-network-delay-time/) | [C++](Graphs/0743-network-delay-time/0743-network-delay-time.cpp) |
| 0785 | [Is Graph Bipartite?](https://leetcode.com/problems/is-graph-bipartite) | 🟡 `Medium` | [Problem Notes](Graphs/0785-is-graph-bipartite/) | [C++](Graphs/0785-is-graph-bipartite/0785-is-graph-bipartite.cpp) |
| 0787 | [Cheapest Flights Within K Stops](https://leetcode.com/problems/cheapest-flights-within-k-stops) | 🟡 `Medium` | [Problem Notes](Graphs/0787-cheapest-flights-within-k-stops/) | [C++](Graphs/0787-cheapest-flights-within-k-stops/0787-cheapest-flights-within-k-stops.cpp) |
| 0797 | [All Paths From Source to Target](https://leetcode.com/problems/all-paths-from-source-to-target) | 🟡 `Medium` | [Problem Notes](Graphs/0797-all-paths-from-source-to-target/) | [C++](Graphs/0797-all-paths-from-source-to-target/0797-all-paths-from-source-to-target.cpp) |
| 0841 | [Keys and Rooms](https://leetcode.com/problems/keys-and-rooms) | 🟡 `Medium` | [Problem Notes](Graphs/0841-keys-and-rooms/) | [Approach 1](Graphs/0841-keys-and-rooms/0841-keys-and-rooms.cpp "BFS(Breadth First Search)") · [Approach 2](Graphs/0841-keys-and-rooms/0841-keys-and-rooms-approach-2-dfs.cpp "DFS") |
| 0886 | [Possible Bipartition](https://leetcode.com/problems/possible-bipartition/) | 🟡 `Medium` | [Problem Notes](Graphs/0886-possible-bipartition/) | [C++](Graphs/0886-possible-bipartition/0886-possible-bipartition.cpp) |
| 0947 | [Most Stones Removed with Same Row or Column](https://leetcode.com/problems/most-stones-removed-with-same-row-or-column) | 🟡 `Medium` | [Problem Notes](Graphs/0947-most-stones-removed-with-same-row-or-column/) | [C++](Graphs/0947-most-stones-removed-with-same-row-or-column/0947-most-stones-removed-with-same-row-or-column.cpp) |
| 0990 | [Satisfiability of Equality Equations](https://leetcode.com/problems/satisfiability-of-equality-equations) | 🟡 `Medium` | [Problem Notes](Graphs/0990-satisfiability-of-equality-equations/) | [C++](Graphs/0990-satisfiability-of-equality-equations/0990-satisfiability-of-equality-equations.cpp) |
| 0994 | [Rotting Oranges](https://leetcode.com/problems/rotting-oranges) | 🟡 `Medium` | [Problem Notes](Graphs/0994-rotting-oranges/) | [C++](Graphs/0994-rotting-oranges/0994-rotting-oranges.cpp) |
| 1061 | [Lexicographically Smallest Equivalent String](https://leetcode.com/problems/lexicographically-smallest-equivalent-string) | 🟡 `Medium` | [Problem Notes](Graphs/1061-lexicographically-smallest-equivalent-string/) | [C++](Graphs/1061-lexicographically-smallest-equivalent-string/1061-lexicographically-smallest-equivalent-string.cpp) |
| 1091 | [Shortest Path in Binary Matrix](https://leetcode.com/problems/shortest-path-in-binary-matrix) | 🟡 `Medium` | [Problem Notes](Graphs/1091-shortest-path-in-binary-matrix/) | [Approach 1](Graphs/1091-shortest-path-in-binary-matrix/1091-shortest-path-in-binary-matrix.cpp "BFS(Breadth First Search)") · [Approach 2](Graphs/1091-shortest-path-in-binary-matrix/1091-shortest-path-in-binary-matrix-approach-2-dijkstras-algorithm.cpp "Dijkstra's Algorithm") |
| 1319 | [Number of Operations to Make Network Connected](https://leetcode.com/problems/number-of-operations-to-make-network-connected/) | 🟡 `Medium` | [Problem Notes](Graphs/1319-number-of-operations-to-make-network-connected/) | [C++](Graphs/1319-number-of-operations-to-make-network-connected/1319-number-of-operations-to-make-network-connected.cpp) |
| 1334 | [Find the City With the Smallest Number of Neighbors at a Threshold Distance](https://leetcode.com/problems/find-the-city-with-the-smallest-number-of-neighbors-at-a-threshold-distance) | 🟡 `Medium` | [Problem Notes](Graphs/1334-find-the-city-with-the-smallest-number-of-neighbors-at-a-threshold-distance/) | [C++](Graphs/1334-find-the-city-with-the-smallest-number-of-neighbors-at-a-threshold-distance/1334-find-the-city-with-the-smallest-number-of-neighbors-at-a-threshold-distance.cpp) |
| 1584 | [Min Cost to Connect All Points](https://leetcode.com/problems/min-cost-to-connect-all-points) | 🟡 `Medium` | [Problem Notes](Graphs/1584-min-cost-to-connect-all-points/) | [C++](Graphs/1584-min-cost-to-connect-all-points/1584-min-cost-to-connect-all-points.cpp) |
| 1631 | [Path With Minimum Effort](https://leetcode.com/problems/path-with-minimum-effort) | 🟡 `Medium` | [Problem Notes](Graphs/1631-path-with-minimum-effort/) | [App 1](Graphs/1631-path-with-minimum-effort/1631-path-with-minimum-effort.cpp "Dijkstra's Algorithm") · [App 2](Graphs/1631-path-with-minimum-effort/1631-path-with-minimum-effort-approach-2.cpp) · [App 3](Graphs/1631-path-with-minimum-effort/1631-path-with-minimum-effort-approach-3-dijkstras-algorithm.cpp "Dijkstra's Algorithm") |
| 1926 | [Nearest Exit from Entrance in Maze](https://leetcode.com/problems/nearest-exit-from-entrance-in-maze) | 🟡 `Medium` | [Problem Notes](Graphs/1926-nearest-exit-from-entrance-in-maze/) | [C++](Graphs/1926-nearest-exit-from-entrance-in-maze/1926-nearest-exit-from-entrance-in-maze.cpp) |
| 1971 | [Find if Path Exists in Graph](https://leetcode.com/problems/find-if-path-exists-in-graph) | 🟢 `Easy` | [Problem Notes](Graphs/1971-find-if-path-exists-in-graph/) | [C++](Graphs/1971-find-if-path-exists-in-graph/1971-find-if-path-exists-in-graph.cpp) |
| 1976 | [Number of Ways to Arrive at Destination](https://leetcode.com/problems/number-of-ways-to-arrive-at-destination) | 🟡 `Medium` | [Problem Notes](Graphs/1976-number-of-ways-to-arrive-at-destination/) | [C++](Graphs/1976-number-of-ways-to-arrive-at-destination/1976-number-of-ways-to-arrive-at-destination.cpp) |
| 2316 | [Count Unreachable Pairs of Nodes in an Undirected Graph](https://leetcode.com/problems/count-unreachable-pairs-of-nodes-in-an-undirected-graph) | 🟡 `Medium` | [Problem Notes](Graphs/2316-count-unreachable-pairs-of-nodes-in-an-undirected-graph/) | [C++](Graphs/2316-count-unreachable-pairs-of-nodes-in-an-undirected-graph/2316-count-unreachable-pairs-of-nodes-in-an-undirected-graph.cpp) |
| 2359 | [Find Closest Node to Given Two Nodes](https://leetcode.com/problems/find-closest-node-to-given-two-nodes) | 🟡 `Medium` | [Problem Notes](Graphs/2359-find-closest-node-to-given-two-nodes/) | [C++](Graphs/2359-find-closest-node-to-given-two-nodes/2359-find-closest-node-to-given-two-nodes.cpp) |
| 2421 | [Number of Good Paths](https://leetcode.com/problems/number-of-good-paths) | 🔴 `Hard` | [Problem Notes](Graphs/2421-number-of-good-paths/) | [C++](Graphs/2421-number-of-good-paths/2421-number-of-good-paths.cpp) |
| 2492 | [Minimum Score of a Path Between Two Cities](https://leetcode.com/problems/minimum-score-of-a-path-between-two-cities) | 🟡 `Medium` | [Problem Notes](Graphs/2492-minimum-score-of-a-path-between-two-cities/) | [C++](Graphs/2492-minimum-score-of-a-path-between-two-cities/2492-minimum-score-of-a-path-between-two-cities.cpp) |
| 2596 | [Check Knight Tour Configuration](https://leetcode.com/problems/check-knight-tour-configuration) | 🟡 `Medium` | [Problem Notes](Graphs/2596-check-knight-tour-configuration/) | [C++](Graphs/2596-check-knight-tour-configuration/2596-check-knight-tour-configuration.cpp) |
| 3286 | [Find a Safe Walk Through a Grid](https://leetcode.com/problems/find-a-safe-walk-through-a-grid/) | 🟡 `Medium` | [Problem Notes](Graphs/3286-find-a-safe-walk-through-a-grid/) | [C++](Graphs/3286-find-a-safe-walk-through-a-grid/3286-find-a-safe-walk-through-a-grid.cpp) |

### 🧩 [Dynamic Programming](DynamicProgramming/) (30)

| # | Problem Name | Difficulty | Problem Details | Solution |
|:---:|:---|:---:|:---:|:---:|
| 0005 | [Longest Palindromic Substring](https://leetcode.com/problems/longest-palindromic-substring) | 🟡 `Medium` | [Problem Notes](DynamicProgramming/0005-longest-palindromic-substring/) | [C++](DynamicProgramming/0005-longest-palindromic-substring/0005-longest-palindromic-substring.cpp) |
| 0042 | [Trapping Rain Water](https://leetcode.com/problems/trapping-rain-water) | 🔴 `Hard` | [Problem Notes](DynamicProgramming/0042-trapping-rain-water/) | [C++](DynamicProgramming/0042-trapping-rain-water/0042-trapping-rain-water.cpp) |
| 0053 | [Maximum Subarray](https://leetcode.com/problems/maximum-subarray) | 🟡 `Medium` | [Problem Notes](DynamicProgramming/0053-maximum-subarray/) | [C++](DynamicProgramming/0053-maximum-subarray/0053-maximum-subarray.cpp) |
| 0062 | [Unique Paths](https://leetcode.com/problems/unique-paths) | 🟡 `Medium` | [Problem Notes](DynamicProgramming/0062-unique-paths/) | [C++](DynamicProgramming/0062-unique-paths/0062-unique-paths.cpp) |
| 0063 | [Unique Paths II](https://leetcode.com/problems/unique-paths-ii) | 🟡 `Medium` | [Problem Notes](DynamicProgramming/0063-unique-paths-ii/) | [C++](DynamicProgramming/0063-unique-paths-ii/0063-unique-paths-ii.cpp) |
| 0072 | [Edit Distance](https://leetcode.com/problems/edit-distance) | 🟡 `Medium` | [Problem Notes](DynamicProgramming/0072-edit-distance/) | [C++](DynamicProgramming/0072-edit-distance/0072-edit-distance.cpp) |
| 0121 | [Best Time to Buy and Sell Stock](https://leetcode.com/problems/best-time-to-buy-and-sell-stock) | 🟢 `Easy` | [Problem Notes](DynamicProgramming/0121-best-time-to-buy-and-sell-stock/) | [C++](DynamicProgramming/0121-best-time-to-buy-and-sell-stock/0121-best-time-to-buy-and-sell-stock.cpp) |
| 0122 | [Best Time to Buy and Sell Stock II](https://leetcode.com/problems/best-time-to-buy-and-sell-stock-ii) | 🟡 `Medium` | [Problem Notes](DynamicProgramming/0122-best-time-to-buy-and-sell-stock-ii/) | [C++](DynamicProgramming/0122-best-time-to-buy-and-sell-stock-ii/0122-best-time-to-buy-and-sell-stock-ii.cpp) |
| 0132 | [Palindrome Partitioning II](https://leetcode.com/problems/palindrome-partitioning-ii) | 🔴 `Hard` | [Problem Notes](DynamicProgramming/0132-palindrome-partitioning-ii/) | [C++](DynamicProgramming/0132-palindrome-partitioning-ii/0132-palindrome-partitioning-ii.cpp) |
| 0198 | [House Robber](https://leetcode.com/problems/house-robber) | 🟡 `Medium` | [Problem Notes](DynamicProgramming/0198-house-robber/) | [C++](DynamicProgramming/0198-house-robber/0198-house-robber.cpp) |
| 0213 | [House Robber II](https://leetcode.com/problems/house-robber-ii) | 🟡 `Medium` | [Problem Notes](DynamicProgramming/0213-house-robber-ii/) | [C++](DynamicProgramming/0213-house-robber-ii/0213-house-robber-ii.cpp) |
| 0264 | [Ugly Number II](https://leetcode.com/problems/ugly-number-ii) | 🟡 `Medium` | [Problem Notes](DynamicProgramming/0264-ugly-number-ii/) | [C++](DynamicProgramming/0264-ugly-number-ii/0264-ugly-number-ii.cpp) |
| 0279 | [Perfect Squares](https://leetcode.com/problems/perfect-squares) | 🟡 `Medium` | [Problem Notes](DynamicProgramming/0279-perfect-squares/) | [C++](DynamicProgramming/0279-perfect-squares/0279-perfect-squares.cpp) |
| 0300 | [Longest Increasing Subsequence](https://leetcode.com/problems/longest-increasing-subsequence) | 🟡 `Medium` | [Problem Notes](DynamicProgramming/0300-longest-increasing-subsequence/) | [C++](DynamicProgramming/0300-longest-increasing-subsequence/0300-longest-increasing-subsequence.cpp) |
| 0322 | [Coin Change](https://leetcode.com/problems/coin-change) | 🟡 `Medium` | [Problem Notes](DynamicProgramming/0322-coin-change/) | [C++](DynamicProgramming/0322-coin-change/0322-coin-change.cpp) |
| 0368 | [Largest Divisible Subset](https://leetcode.com/problems/largest-divisible-subset) | 🟡 `Medium` | [Problem Notes](DynamicProgramming/0368-largest-divisible-subset/) | [C++](DynamicProgramming/0368-largest-divisible-subset/0368-largest-divisible-subset.cpp) |
| 0509 | [Fibonacci Number](https://leetcode.com/problems/fibonacci-number) | 🟢 `Easy` | [Problem Notes](DynamicProgramming/0509-fibonacci-number/) | [C++](DynamicProgramming/0509-fibonacci-number/0509-fibonacci-number.cpp) |
| 0516 | [Longest Palindromic Subsequence](https://leetcode.com/problems/longest-palindromic-subsequence) | 🟡 `Medium` | [Problem Notes](DynamicProgramming/0516-longest-palindromic-subsequence/) | [C++](DynamicProgramming/0516-longest-palindromic-subsequence/0516-longest-palindromic-subsequence.cpp) |
| 0646 | [Maximum Length of Pair Chain](https://leetcode.com/problems/maximum-length-of-pair-chain) | 🟡 `Medium` | [Problem Notes](DynamicProgramming/0646-maximum-length-of-pair-chain/) | [C++](DynamicProgramming/0646-maximum-length-of-pair-chain/0646-maximum-length-of-pair-chain.cpp) |
| 0647 | [Palindromic Substrings](https://leetcode.com/problems/palindromic-substrings) | 🟡 `Medium` | [Problem Notes](DynamicProgramming/0647-palindromic-substrings/) | [C++](DynamicProgramming/0647-palindromic-substrings/0647-palindromic-substrings.cpp) |
| 1048 | [Longest String Chain](https://leetcode.com/problems/longest-string-chain) | 🟡 `Medium` | [Problem Notes](DynamicProgramming/1048-longest-string-chain/) | [C++](DynamicProgramming/1048-longest-string-chain/1048-longest-string-chain.cpp) |
| 1092 | [Shortest Common Supersequence](https://leetcode.com/problems/shortest-common-supersequence) | 🔴 `Hard` | [Problem Notes](DynamicProgramming/1092-shortest-common-supersequence/) | [C++](DynamicProgramming/1092-shortest-common-supersequence/1092-shortest-common-supersequence.cpp) |
| 1143 | [Longest Common Subsequence](https://leetcode.com/problems/longest-common-subsequence) | 🟡 `Medium` | [Problem Notes](DynamicProgramming/1143-longest-common-subsequence/) | [C++](DynamicProgramming/1143-longest-common-subsequence/1143-longest-common-subsequence.cpp) |
| 1312 | [Minimum Insertion Steps to Make a String Palindrome](https://leetcode.com/problems/minimum-insertion-steps-to-make-a-string-palindrome) | 🔴 `Hard` | [Problem Notes](DynamicProgramming/1312-minimum-insertion-steps-to-make-a-string-palindrome/) | [C++](DynamicProgramming/1312-minimum-insertion-steps-to-make-a-string-palindrome/1312-minimum-insertion-steps-to-make-a-string-palindrome.cpp) |
| 1335 | [Minimum Difficulty of a Job Schedule](https://leetcode.com/problems/minimum-difficulty-of-a-job-schedule) | 🔴 `Hard` | [Problem Notes](DynamicProgramming/1335-minimum-difficulty-of-a-job-schedule/) | [C++](DynamicProgramming/1335-minimum-difficulty-of-a-job-schedule/1335-minimum-difficulty-of-a-job-schedule.cpp) |
| 1420 | [Build Array Where You Can Find The Maximum Exactly K Comparisons](https://leetcode.com/problems/build-array-where-you-can-find-the-maximum-exactly-k-comparisons) | 🔴 `Hard` | [Problem Notes](DynamicProgramming/1420-build-array-where-you-can-find-the-maximum-exactly-k-comparisons/) | [C++](DynamicProgramming/1420-build-array-where-you-can-find-the-maximum-exactly-k-comparisons/1420-build-array-where-you-can-find-the-maximum-exactly-k-comparisons.cpp) |
| 1547 | [Minimum Cost to Cut a Stick](https://leetcode.com/problems/minimum-cost-to-cut-a-stick) | 🔴 `Hard` | [Problem Notes](DynamicProgramming/1547-minimum-cost-to-cut-a-stick/) | [C++](DynamicProgramming/1547-minimum-cost-to-cut-a-stick/1547-minimum-cost-to-cut-a-stick.cpp) |
| 1594 | [Maximum Non Negative Product in a Matrix](https://leetcode.com/problems/maximum-non-negative-product-in-a-matrix) | 🟡 `Medium` | [Problem Notes](DynamicProgramming/1594-maximum-non-negative-product-in-a-matrix/) | [C++](DynamicProgramming/1594-maximum-non-negative-product-in-a-matrix/1594-maximum-non-negative-product-in-a-matrix.cpp) |
| 1911 | [Maximum Alternating Subsequence Sum](https://leetcode.com/problems/maximum-alternating-subsequence-sum) | 🟡 `Medium` | [Problem Notes](DynamicProgramming/1911-maximum-alternating-subsequence-sum/) | [C++](DynamicProgramming/1911-maximum-alternating-subsequence-sum/1911-maximum-alternating-subsequence-sum.cpp) |
| 2035 | [Partition Array Into Two Arrays to Minimize Sum Difference](https://leetcode.com/problems/partition-array-into-two-arrays-to-minimize-sum-difference) | 🔴 `Hard` | [Problem Notes](DynamicProgramming/2035-partition-array-into-two-arrays-to-minimize-sum-difference/) | [C++](DynamicProgramming/2035-partition-array-into-two-arrays-to-minimize-sum-difference/2035-partition-array-into-two-arrays-to-minimize-sum-difference.cpp) |

### ⛰️ [Heaps & Priority Queues](Heaps/) (5)

| # | Problem Name | Difficulty | Problem Details | Solution |
|:---:|:---|:---:|:---:|:---:|
| 0215 | [Kth Largest Element in an Array](https://leetcode.com/problems/kth-largest-element-in-an-array) | 🟡 `Medium` | [Problem Notes](Heaps/0215-kth-largest-element-in-an-array/) | [C++](Heaps/0215-kth-largest-element-in-an-array/0215-kth-largest-element-in-an-array.cpp) |
| 0347 | [Top K Frequent Elements](https://leetcode.com/problems/top-k-frequent-elements) | 🟡 `Medium` | [Problem Notes](Heaps/0347-top-k-frequent-elements/) | [C++](Heaps/0347-top-k-frequent-elements/0347-top-k-frequent-elements.cpp) |
| 0378 | [Kth Smallest Element in a Sorted Matrix](https://leetcode.com/problems/kth-smallest-element-in-a-sorted-matrix) | 🟡 `Medium` | [Problem Notes](Heaps/0378-kth-smallest-element-in-a-sorted-matrix/) | [C++](Heaps/0378-kth-smallest-element-in-a-sorted-matrix/0378-kth-smallest-element-in-a-sorted-matrix.cpp) |
| 0703 | [Kth Largest Element in a Stream](https://leetcode.com/problems/kth-largest-element-in-a-stream) | 🟢 `Easy` | [Problem Notes](Heaps/0703-kth-largest-element-in-a-stream/) | [C++](Heaps/0703-kth-largest-element-in-a-stream/0703-kth-largest-element-in-a-stream.cpp) |
| 0912 | [Sort an Array](https://leetcode.com/problems/sort-an-array) | 🟡 `Medium` | [Problem Notes](Heaps/0912-sort-an-array/) | [C++](Heaps/0912-sort-an-array/0912-sort-an-array.cpp) |

### 🔄 [Backtracking](Backtracking/) (11)

| # | Problem Name | Difficulty | Problem Details | Solution |
|:---:|:---|:---:|:---:|:---:|
| 0037 | [Sudoku Solver](https://leetcode.com/problems/sudoku-solver) | 🔴 `Hard` | [Problem Notes](Backtracking/0037-sudoku-solver/) | [C++](Backtracking/0037-sudoku-solver/0037-sudoku-solver.cpp) |
| 0039 | [Combination Sum](https://leetcode.com/problems/combination-sum) | 🟡 `Medium` | [Problem Notes](Backtracking/0039-combination-sum/) | [C++](Backtracking/0039-combination-sum/0039-combination-sum.cpp) |
| 0040 | [Combination Sum II](https://leetcode.com/problems/combination-sum-ii) | 🟡 `Medium` | [Problem Notes](Backtracking/0040-combination-sum-ii/) | [C++](Backtracking/0040-combination-sum-ii/0040-combination-sum-ii.cpp) |
| 0046 | [Permutations](https://leetcode.com/problems/permutations) | 🟡 `Medium` | [Problem Notes](Backtracking/0046-permutations/) | [C++](Backtracking/0046-permutations/0046-permutations.cpp) |
| 0051 | [N-Queens](https://leetcode.com/problems/n-queens) | 🔴 `Hard` | [Problem Notes](Backtracking/0051-n-queens/) | [C++](Backtracking/0051-n-queens/0051-n-queens.cpp) |
| 0078 | [Subsets](https://leetcode.com/problems/subsets) | 🟡 `Medium` | [Problem Notes](Backtracking/0078-subsets/) | [C++](Backtracking/0078-subsets/0078-subsets.cpp) |
| 0079 | [Word Search](https://leetcode.com/problems/word-search) | 🟡 `Medium` | [Problem Notes](Backtracking/0079-word-search/) | [C++](Backtracking/0079-word-search/0079-word-search.cpp) |
| 0090 | [Subsets II](https://leetcode.com/problems/subsets-ii) | 🟡 `Medium` | [Problem Notes](Backtracking/0090-subsets-ii/) | [C++](Backtracking/0090-subsets-ii/0090-subsets-ii.cpp) |
| 0131 | [Palindrome Partitioning](https://leetcode.com/problems/palindrome-partitioning) | 🟡 `Medium` | [Problem Notes](Backtracking/0131-palindrome-partitioning/) | [C++](Backtracking/0131-palindrome-partitioning/0131-palindrome-partitioning.cpp) |
| 0494 | [Target Sum](https://leetcode.com/problems/target-sum) | 🟡 `Medium` | [Problem Notes](Backtracking/0494-target-sum/) | [C++](Backtracking/0494-target-sum/0494-target-sum.cpp) |
| 1239 | [Maximum Length of a Concatenated String with Unique Characters](https://leetcode.com/problems/maximum-length-of-a-concatenated-string-with-unique-characters) | 🟡 `Medium` | [Problem Notes](Backtracking/1239-maximum-length-of-a-concatenated-string-with-unique-characters/) | [C++](Backtracking/1239-maximum-length-of-a-concatenated-string-with-unique-characters/1239-maximum-length-of-a-concatenated-string-with-unique-characters.cpp) |

### 🔍 [Binary Search](BinarySearch/) (8)

| # | Problem Name | Difficulty | Problem Details | Solution |
|:---:|:---|:---:|:---:|:---:|
| 0033 | [Search in Rotated Sorted Array](https://leetcode.com/problems/search-in-rotated-sorted-array) | 🟡 `Medium` | [Problem Notes](BinarySearch/0033-search-in-rotated-sorted-array/) | [C++](BinarySearch/0033-search-in-rotated-sorted-array/0033-search-in-rotated-sorted-array.cpp) |
| 0074 | [Search a 2D Matrix](https://leetcode.com/problems/search-a-2d-matrix) | 🟡 `Medium` | [Problem Notes](BinarySearch/0074-search-a-2d-matrix/) | [C++](BinarySearch/0074-search-a-2d-matrix/0074-search-a-2d-matrix.cpp) |
| 0240 | [Search a 2D Matrix II](https://leetcode.com/problems/search-a-2d-matrix-ii) | 🟡 `Medium` | [Problem Notes](BinarySearch/0240-search-a-2d-matrix-ii/) | [C++](BinarySearch/0240-search-a-2d-matrix-ii/0240-search-a-2d-matrix-ii.cpp) |
| 0410 | [Split Array Largest Sum](https://leetcode.com/problems/split-array-largest-sum) | 🔴 `Hard` | [Problem Notes](BinarySearch/0410-split-array-largest-sum/) | [C++](BinarySearch/0410-split-array-largest-sum/0410-split-array-largest-sum.cpp) |
| 0540 | [Single Element in a Sorted Array](https://leetcode.com/problems/single-element-in-a-sorted-array) | 🟡 `Medium` | [Problem Notes](BinarySearch/0540-single-element-in-a-sorted-array/) | [C++](BinarySearch/0540-single-element-in-a-sorted-array/0540-single-element-in-a-sorted-array.cpp) |
| 0704 | [Binary Search](https://leetcode.com/problems/binary-search) | 🟢 `Easy` | [Problem Notes](BinarySearch/0704-binary-search/) | [C++](BinarySearch/0704-binary-search/0704-binary-search.cpp) |
| 0852 | [Peak Index in a Mountain Array](https://leetcode.com/problems/peak-index-in-a-mountain-array) | 🟡 `Medium` | [Problem Notes](BinarySearch/0852-peak-index-in-a-mountain-array/) | [C++](BinarySearch/0852-peak-index-in-a-mountain-array/0852-peak-index-in-a-mountain-array.cpp) |
| 2064 | [Minimized Maximum of Products Distributed to Any Store](https://leetcode.com/problems/minimized-maximum-of-products-distributed-to-any-store) | 🟡 `Medium` | [Problem Notes](BinarySearch/2064-minimized-maximum-of-products-distributed-to-any-store/) | [C++](BinarySearch/2064-minimized-maximum-of-products-distributed-to-any-store/2064-minimized-maximum-of-products-distributed-to-any-store.cpp) |

### ⚡ [Bit Manipulation](BitManipulation/) (4)

| # | Problem Name | Difficulty | Problem Details | Solution |
|:---:|:---|:---:|:---:|:---:|
| 0231 | [Power of Two](https://leetcode.com/problems/power-of-two) | 🟢 `Easy` | [Problem Notes](BitManipulation/0231-power-of-two/) | [C++](BitManipulation/0231-power-of-two/0231-power-of-two.cpp) |
| 0342 | [Power of Four](https://leetcode.com/problems/power-of-four) | 🟢 `Easy` | [Problem Notes](BitManipulation/0342-power-of-four/) | [C++](BitManipulation/0342-power-of-four/0342-power-of-four.cpp) |
| 1342 | [Number of Steps to Reduce a Number to Zero](https://leetcode.com/problems/number-of-steps-to-reduce-a-number-to-zero) | 🟢 `Easy` | [Problem Notes](BitManipulation/1342-number-of-steps-to-reduce-a-number-to-zero/) | [C++](BitManipulation/1342-number-of-steps-to-reduce-a-number-to-zero/1342-number-of-steps-to-reduce-a-number-to-zero.cpp) |
| 1486 | [XOR Operation in an Array](https://leetcode.com/problems/xor-operation-in-an-array) | 🟢 `Easy` | [Problem Notes](BitManipulation/1486-xor-operation-in-an-array/) | [Approach 1](BitManipulation/1486-xor-operation-in-an-array/1486-xor-operation-in-an-array.cpp "Brute Force (Running XOR)") · [Approach 2](BitManipulation/1486-xor-operation-in-an-array/1486-xor-operation-in-an-array-approach-2-optimal-approach.cpp "Optimal Approach (XOR Pattern / Mathematical Optimization)") |

### 🔢 [Math & Number Theory](Math/) (15)

| # | Problem Name | Difficulty | Problem Details | Solution |
|:---:|:---|:---:|:---:|:---:|
| 0050 | [Pow(x, n)](https://leetcode.com/problems/powx-n) | 🟡 `Medium` | [Problem Notes](Math/0050-powx-n/) | [C++](Math/0050-powx-n/0050-powx-n.cpp) |
| 0263 | [Ugly Number](https://leetcode.com/problems/ugly-number) | 🟢 `Easy` | [Problem Notes](Math/0263-ugly-number/) | [C++](Math/0263-ugly-number/0263-ugly-number.cpp) |
| 0326 | [Power of Three](https://leetcode.com/problems/power-of-three) | 🟢 `Easy` | [Problem Notes](Math/0326-power-of-three/) | [C++](Math/0326-power-of-three/0326-power-of-three.cpp) |
| 0412 | [Fizz Buzz](https://leetcode.com/problems/fizz-buzz) | 🟢 `Easy` | [Problem Notes](Math/0412-fizz-buzz/) | [C++](Math/0412-fizz-buzz/0412-fizz-buzz.cpp) |
| 1281 | [Subtract the Product and Sum of Digits of an Integer](https://leetcode.com/problems/subtract-the-product-and-sum-of-digits-of-an-integer) | 🟢 `Easy` | [Problem Notes](Math/1281-subtract-the-product-and-sum-of-digits-of-an-integer/) | [C++](Math/1281-subtract-the-product-and-sum-of-digits-of-an-integer/1281-subtract-the-product-and-sum-of-digits-of-an-integer.cpp) |
| 1295 | [Find Numbers with Even Number of Digits](https://leetcode.com/problems/find-numbers-with-even-number-of-digits) | 🟢 `Easy` | [Problem Notes](Math/1295-find-numbers-with-even-number-of-digits/) | [C++](Math/1295-find-numbers-with-even-number-of-digits/1295-find-numbers-with-even-number-of-digits.cpp) |
| 1512 | [Number of Good Pairs](https://leetcode.com/problems/number-of-good-pairs) | 🟢 `Easy` | [Problem Notes](Math/1512-number-of-good-pairs/) | [C++](Math/1512-number-of-good-pairs/1512-number-of-good-pairs.cpp) |
| 1523 | [Count Odd Numbers in an Interval Range](https://leetcode.com/problems/count-odd-numbers-in-an-interval-range) | 🟢 `Easy` | [Problem Notes](Math/1523-count-odd-numbers-in-an-interval-range/) | [C++](Math/1523-count-odd-numbers-in-an-interval-range/1523-count-odd-numbers-in-an-interval-range.cpp) |
| 1688 | [Count of Matches in Tournament](https://leetcode.com/problems/count-of-matches-in-tournament) | 🟢 `Easy` | [Problem Notes](Math/1688-count-of-matches-in-tournament/) | [C++](Math/1688-count-of-matches-in-tournament/1688-count-of-matches-in-tournament.cpp) |
| 1716 | [Calculate Money in Leetcode Bank](https://leetcode.com/problems/calculate-money-in-leetcode-bank) | 🟢 `Easy` | [Problem Notes](Math/1716-calculate-money-in-leetcode-bank/) | [C++](Math/1716-calculate-money-in-leetcode-bank/1716-calculate-money-in-leetcode-bank.cpp) |
| 1925 | [Count Square Sum Triples](https://leetcode.com/problems/count-square-sum-triples) | 🟢 `Easy` | [Problem Notes](Math/1925-count-square-sum-triples/) | [C++](Math/1925-count-square-sum-triples/1925-count-square-sum-triples.cpp) |
| 2119 | [A Number After a Double Reversal](https://leetcode.com/problems/a-number-after-a-double-reversal) | 🟢 `Easy` | [Problem Notes](Math/2119-a-number-after-a-double-reversal/) | [C++](Math/2119-a-number-after-a-double-reversal/2119-a-number-after-a-double-reversal.cpp) |
| 2235 | [Add Two Integers](https://leetcode.com/problems/add-two-integers) | 🟢 `Easy` | [Problem Notes](Math/2235-add-two-integers/) | [C++](Math/2235-add-two-integers/2235-add-two-integers.cpp) |
| 2469 | [Convert the Temperature](https://leetcode.com/problems/convert-the-temperature) | 🟢 `Easy` | [Problem Notes](Math/2469-convert-the-temperature/) | [C++](Math/2469-convert-the-temperature/2469-convert-the-temperature.cpp) |
| 2965 | [Find Missing and Repeated Values](https://leetcode.com/problems/find-missing-and-repeated-values) | 🟢 `Easy` | [Problem Notes](Math/2965-find-missing-and-repeated-values/) | [C++](Math/2965-find-missing-and-repeated-values/2965-find-missing-and-repeated-values.cpp) |

### 💡 [Greedy Algorithms](Greedy/) (1)

| # | Problem Name | Difficulty | Problem Details | Solution |
|:---:|:---|:---:|:---:|:---:|
| 0134 | [Gas Station](https://leetcode.com/problems/gas-station) | 🟡 `Medium` | [Problem Notes](Greedy/0134-gas-station/) | [C++](Greedy/0134-gas-station/0134-gas-station.cpp) |

### 🪢 [Linked List](Linked-List/) (14)

| # | Problem Name | Difficulty | Problem Details | Solution |
|:---:|:---|:---:|:---:|:---:|
| 0002 | [Add Two Numbers](https://leetcode.com/problems/add-two-numbers) | 🟡 `Medium` | [Problem Notes](Linked-List/0002-add-two-numbers/) | [C++](Linked-List/0002-add-two-numbers/0002-add-two-numbers.cpp) |
| 0021 | [Merge Two Sorted Lists](https://leetcode.com/problems/merge-two-sorted-lists) | 🟢 `Easy` | [Problem Notes](Linked-List/0021-merge-two-sorted-lists/) | [C++](Linked-List/0021-merge-two-sorted-lists/0021-merge-two-sorted-lists.cpp) |
| 0024 | [Swap Nodes in Pairs](https://leetcode.com/problems/swap-nodes-in-pairs) | 🟡 `Medium` | [Problem Notes](Linked-List/0024-swap-nodes-in-pairs/) | [C++](Linked-List/0024-swap-nodes-in-pairs/0024-swap-nodes-in-pairs.cpp) |
| 0025 | [Reverse Nodes in k-Group](https://leetcode.com/problems/reverse-nodes-in-k-group) | 🔴 `Hard` | [Problem Notes](Linked-List/0025-reverse-nodes-in-k-group/) | [C++](Linked-List/0025-reverse-nodes-in-k-group/0025-reverse-nodes-in-k-group.cpp) |
| 0061 | [Rotate List](https://leetcode.com/problems/rotate-list) | 🟡 `Medium` | [Problem Notes](Linked-List/0061-rotate-list/) | [C++](Linked-List/0061-rotate-list/0061-rotate-list.cpp) |
| 0092 | [Reverse Linked List II](https://leetcode.com/problems/reverse-linked-list-ii) | 🟡 `Medium` | [Problem Notes](Linked-List/0092-reverse-linked-list-ii/) | [C++](Linked-List/0092-reverse-linked-list-ii/0092-reverse-linked-list-ii.cpp) |
| 0138 | [Copy List with Random Pointer](https://leetcode.com/problems/copy-list-with-random-pointer) | 🟡 `Medium` | [Problem Notes](Linked-List/0138-copy-list-with-random-pointer/) | [C++](Linked-List/0138-copy-list-with-random-pointer/0138-copy-list-with-random-pointer.cpp) |
| 0141 | [Linked List Cycle](https://leetcode.com/problems/linked-list-cycle) | 🟢 `Easy` | [Problem Notes](Linked-List/0141-linked-list-cycle/) | [C++](Linked-List/0141-linked-list-cycle/0141-linked-list-cycle.cpp) |
| 0142 | [Linked List Cycle II](https://leetcode.com/problems/linked-list-cycle-ii) | 🟡 `Medium` | [Problem Notes](Linked-List/0142-linked-list-cycle-ii/) | [C++](Linked-List/0142-linked-list-cycle-ii/0142-linked-list-cycle-ii.cpp) |
| 0146 | [LRU Cache](https://leetcode.com/problems/lru-cache) | 🟡 `Medium` | [Problem Notes](Linked-List/0146-lru-cache/) | [C++](Linked-List/0146-lru-cache/0146-lru-cache.cpp) |
| 0206 | [Reverse Linked List](https://leetcode.com/problems/reverse-linked-list) | 🟢 `Easy` | [Problem Notes](Linked-List/0206-reverse-linked-list/) | [C++](Linked-List/0206-reverse-linked-list/0206-reverse-linked-list.cpp) |
| 0234 | [Palindrome Linked List](https://leetcode.com/problems/palindrome-linked-list) | 🟢 `Easy` | [Problem Notes](Linked-List/0234-palindrome-linked-list/) | [C++](Linked-List/0234-palindrome-linked-list/0234-palindrome-linked-list.cpp) |
| 0430 | [Flatten a Multilevel Doubly Linked List](https://leetcode.com/problems/flatten-a-multilevel-doubly-linked-list) | 🟡 `Medium` | [Problem Notes](Linked-List/0430-flatten-a-multilevel-doubly-linked-list/) | [C++](Linked-List/0430-flatten-a-multilevel-doubly-linked-list/0430-flatten-a-multilevel-doubly-linked-list.cpp) |
| 0876 | [Middle of the Linked List](https://leetcode.com/problems/middle-of-the-linked-list) | 🟢 `Easy` | [Problem Notes](Linked-List/0876-middle-of-the-linked-list/) | [C++](Linked-List/0876-middle-of-the-linked-list/0876-middle-of-the-linked-list.cpp) |

### 📦 [Arrays & Hashing](Arrays/) (63)

| # | Problem Name | Difficulty | Problem Details | Solution |
|:---:|:---|:---:|:---:|:---:|
| 0001 | [Two Sum](https://leetcode.com/problems/two-sum) | 🟢 `Easy` | [Problem Notes](Arrays/0001-two-sum/) | [C++](Arrays/0001-two-sum/0001-two-sum.cpp) |
| 0003 | [Longest Substring Without Repeating Characters](https://leetcode.com/problems/longest-substring-without-repeating-characters) | 🟡 `Medium` | [Problem Notes](Arrays/0003-longest-substring-without-repeating-characters/) | [Java](Arrays/0003-longest-substring-without-repeating-characters/0003-longest-substring-without-repeating-characters.java) |
| 0011 | [Container With Most Water](https://leetcode.com/problems/container-with-most-water) | 🟡 `Medium` | [Problem Notes](Arrays/0011-container-with-most-water/) | [C++](Arrays/0011-container-with-most-water/0011-container-with-most-water.cpp) |
| 0014 | [Longest Common Prefix](https://leetcode.com/problems/longest-common-prefix) | 🟢 `Easy` | [Problem Notes](Arrays/0014-longest-common-prefix/) | [C++](Arrays/0014-longest-common-prefix/0014-longest-common-prefix.cpp) |
| 0015 | [3Sum](https://leetcode.com/problems/3sum) | 🟡 `Medium` | [Problem Notes](Arrays/0015-3sum/) | [C++](Arrays/0015-3sum/0015-3sum.cpp) |
| 0018 | [4Sum](https://leetcode.com/problems/4sum) | 🟡 `Medium` | [Problem Notes](Arrays/0018-4sum/) | [C++](Arrays/0018-4sum/0018-4sum.cpp) |
| 0020 | [Valid Parentheses](https://leetcode.com/problems/valid-parentheses) | 🟢 `Easy` | [Problem Notes](Arrays/0020-valid-parentheses/) | [C++](Arrays/0020-valid-parentheses/0020-valid-parentheses.cpp) |
| 0031 | [Next Permutation](https://leetcode.com/problems/next-permutation) | 🟡 `Medium` | [Problem Notes](Arrays/0031-next-permutation/) | [C++](Arrays/0031-next-permutation/0031-next-permutation.cpp) |
| 0049 | [Group Anagrams](https://leetcode.com/problems/group-anagrams) | 🟡 `Medium` | [Problem Notes](Arrays/0049-group-anagrams/) | [C++](Arrays/0049-group-anagrams/0049-group-anagrams.cpp) |
| 0054 | [Spiral Matrix](https://leetcode.com/problems/spiral-matrix) | 🟡 `Medium` | [Problem Notes](Arrays/0054-spiral-matrix/) | [C++](Arrays/0054-spiral-matrix/0054-spiral-matrix.cpp) |
| 0056 | [Merge Intervals](https://leetcode.com/problems/merge-intervals) | 🟡 `Medium` | [Problem Notes](Arrays/0056-merge-intervals/) | [C++](Arrays/0056-merge-intervals/0056-merge-intervals.cpp) |
| 0073 | [Set Matrix Zeroes](https://leetcode.com/problems/set-matrix-zeroes) | 🟡 `Medium` | [Problem Notes](Arrays/0073-set-matrix-zeroes/) | [C++](Arrays/0073-set-matrix-zeroes/0073-set-matrix-zeroes.cpp) |
| 0075 | [Sort Colors](https://leetcode.com/problems/sort-colors) | 🟡 `Medium` | [Problem Notes](Arrays/0075-sort-colors/) | [C++](Arrays/0075-sort-colors/0075-sort-colors.cpp) |
| 0076 | [Minimum Window Substring](https://leetcode.com/problems/minimum-window-substring) | 🔴 `Hard` | [Problem Notes](Arrays/0076-minimum-window-substring/) | [C++](Arrays/0076-minimum-window-substring/0076-minimum-window-substring.cpp) |
| 0084 | [Largest Rectangle in Histogram](https://leetcode.com/problems/largest-rectangle-in-histogram) | 🔴 `Hard` | [Problem Notes](Arrays/0084-largest-rectangle-in-histogram/) | [C++](Arrays/0084-largest-rectangle-in-histogram/0084-largest-rectangle-in-histogram.cpp) |
| 0088 | [Merge Sorted Array](https://leetcode.com/problems/merge-sorted-array) | 🟢 `Easy` | [Problem Notes](Arrays/0088-merge-sorted-array/) | [C++](Arrays/0088-merge-sorted-array/0088-merge-sorted-array.cpp) |
| 0125 | [Valid Palindrome](https://leetcode.com/problems/valid-palindrome) | 🟢 `Easy` | [Problem Notes](Arrays/0125-valid-palindrome/) | [C++](Arrays/0125-valid-palindrome/0125-valid-palindrome.cpp) |
| 0151 | [Reverse Words in a String](https://leetcode.com/problems/reverse-words-in-a-string) | 🟡 `Medium` | [Problem Notes](Arrays/0151-reverse-words-in-a-string/) | [C++](Arrays/0151-reverse-words-in-a-string/0151-reverse-words-in-a-string.cpp) |
| 0155 | [Min Stack](https://leetcode.com/problems/min-stack) | 🟡 `Medium` | [Problem Notes](Arrays/0155-min-stack/) | [C++](Arrays/0155-min-stack/0155-min-stack.cpp) |
| 0169 | [Majority Element](https://leetcode.com/problems/majority-element) | 🟢 `Easy` | [Problem Notes](Arrays/0169-majority-element/) | [C++](Arrays/0169-majority-element/0169-majority-element.cpp) |
| 0217 | [Contains Duplicate](https://leetcode.com/problems/contains-duplicate) | 🟢 `Easy` | [Problem Notes](Arrays/0217-contains-duplicate/) | [C++](Arrays/0217-contains-duplicate/0217-contains-duplicate.cpp) |
| 0225 | [Implement Stack using Queues](https://leetcode.com/problems/implement-stack-using-queues) | 🟢 `Easy` | [Problem Notes](Arrays/0225-implement-stack-using-queues/) | [C++](Arrays/0225-implement-stack-using-queues/0225-implement-stack-using-queues.cpp) |
| 0232 | [Implement Queue using Stacks](https://leetcode.com/problems/implement-queue-using-stacks) | 🟢 `Easy` | [Problem Notes](Arrays/0232-implement-queue-using-stacks/) | [C++](Arrays/0232-implement-queue-using-stacks/0232-implement-queue-using-stacks.cpp) |
| 0238 | [Product of Array Except Self](https://leetcode.com/problems/product-of-array-except-self) | 🟡 `Medium` | [Problem Notes](Arrays/0238-product-of-array-except-self/) | [C++](Arrays/0238-product-of-array-except-self/0238-product-of-array-except-self.cpp) |
| 0239 | [Sliding Window Maximum](https://leetcode.com/problems/sliding-window-maximum) | 🔴 `Hard` | [Problem Notes](Arrays/0239-sliding-window-maximum/) | [C++](Arrays/0239-sliding-window-maximum/0239-sliding-window-maximum.cpp) |
| 0242 | [Valid Anagram](https://leetcode.com/problems/valid-anagram) | 🟢 `Easy` | [Problem Notes](Arrays/0242-valid-anagram/) | [C++](Arrays/0242-valid-anagram/0242-valid-anagram.cpp) |
| 0287 | [Find the Duplicate Number](https://leetcode.com/problems/find-the-duplicate-number) | 🟡 `Medium` | [Problem Notes](Arrays/0287-find-the-duplicate-number/) | [C++](Arrays/0287-find-the-duplicate-number/0287-find-the-duplicate-number.cpp) |
| 0344 | [Reverse String](https://leetcode.com/problems/reverse-string) | 🟢 `Easy` | [Problem Notes](Arrays/0344-reverse-string/) | [C++](Arrays/0344-reverse-string/0344-reverse-string.cpp) |
| 0387 | [First Unique Character in a String](https://leetcode.com/problems/first-unique-character-in-a-string) | 🟢 `Easy` | [Problem Notes](Arrays/0387-first-unique-character-in-a-string/) | [C++](Arrays/0387-first-unique-character-in-a-string/0387-first-unique-character-in-a-string.cpp) |
| 0443 | [String Compression](https://leetcode.com/problems/string-compression) | 🟡 `Medium` | [Problem Notes](Arrays/0443-string-compression/) | [C++](Arrays/0443-string-compression/0443-string-compression.cpp) |
| 0493 | [Reverse Pairs](https://leetcode.com/problems/reverse-pairs) | 🔴 `Hard` | [Problem Notes](Arrays/0493-reverse-pairs/) | [C++](Arrays/0493-reverse-pairs/0493-reverse-pairs.cpp) |
| 0496 | [Next Greater Element I](https://leetcode.com/problems/next-greater-element-i) | 🟢 `Easy` | [Problem Notes](Arrays/0496-next-greater-element-i/) | [C++](Arrays/0496-next-greater-element-i/0496-next-greater-element-i.cpp) |
| 0503 | [Next Greater Element II](https://leetcode.com/problems/next-greater-element-ii) | 🟡 `Medium` | [Problem Notes](Arrays/0503-next-greater-element-ii/) | [C++](Arrays/0503-next-greater-element-ii/0503-next-greater-element-ii.cpp) |
| 0560 | [Subarray Sum Equals K](https://leetcode.com/problems/subarray-sum-equals-k) | 🟡 `Medium` | [Problem Notes](Arrays/0560-subarray-sum-equals-k/) | [C++](Arrays/0560-subarray-sum-equals-k/0560-subarray-sum-equals-k.cpp) |
| 0567 | [Permutation in String](https://leetcode.com/problems/permutation-in-string) | 🟡 `Medium` | [Problem Notes](Arrays/0567-permutation-in-string/) | [C++](Arrays/0567-permutation-in-string/0567-permutation-in-string.cpp) |
| 0709 | [To Lower Case](https://leetcode.com/problems/to-lower-case/) | 🟢 `Easy` | [Problem Notes](Arrays/0709-to-lower-case/) | [C++](Arrays/0709-to-lower-case/0709-to-lower-case.cpp) |
| 0771 | [Jewels and Stones](https://leetcode.com/problems/jewels-and-stones/) | 🟢 `Easy` | [Problem Notes](Arrays/0771-jewels-and-stones/) | [C++](Arrays/0771-jewels-and-stones/0771-jewels-and-stones.cpp) |
| 0859 | [Buddy Strings](https://leetcode.com/problems/buddy-strings) | 🟢 `Easy` | [Problem Notes](Arrays/0859-buddy-strings/) | [C++](Arrays/0859-buddy-strings/0859-buddy-strings.cpp) |
| 0901 | [Online Stock Span](https://leetcode.com/problems/online-stock-span) | 🟡 `Medium` | [Problem Notes](Arrays/0901-online-stock-span/) | [C++](Arrays/0901-online-stock-span/0901-online-stock-span.cpp) |
| 1108 | [Defanging an IP Address](https://leetcode.com/problems/defanging-an-ip-address) | 🟢 `Easy` | [Problem Notes](Arrays/1108-defanging-an-ip-address/) | [C++](Arrays/1108-defanging-an-ip-address/1108-defanging-an-ip-address.cpp) |
| 1365 | [How Many Numbers Are Smaller Than the Current Number](https://leetcode.com/problems/how-many-numbers-are-smaller-than-the-current-number) | 🟢 `Easy` | [Problem Notes](Arrays/1365-how-many-numbers-are-smaller-than-the-current-number/) | [C++](Arrays/1365-how-many-numbers-are-smaller-than-the-current-number/1365-how-many-numbers-are-smaller-than-the-current-number.cpp) |
| 1392 | [Longest Happy Prefix](https://leetcode.com/problems/longest-happy-prefix) | 🔴 `Hard` | [Problem Notes](Arrays/1392-longest-happy-prefix/) | [C++](Arrays/1392-longest-happy-prefix/1392-longest-happy-prefix.cpp) |
| 1431 | [Kids With the Greatest Number of Candies](https://leetcode.com/problems/kids-with-the-greatest-number-of-candies/) | 🟢 `Easy` | [Problem Notes](Arrays/1431-kids-with-the-greatest-number-of-candies/) | [C++](Arrays/1431-kids-with-the-greatest-number-of-candies/1431-kids-with-the-greatest-number-of-candies.cpp) |
| 1470 | [Shuffle the Array](https://leetcode.com/problems/shuffle-the-array) | 🟢 `Easy` | [Problem Notes](Arrays/1470-shuffle-the-array/) | [C++](Arrays/1470-shuffle-the-array/1470-shuffle-the-array.cpp) |
| 1475 | [Final Prices With a Special Discount in a Shop](https://leetcode.com/problems/final-prices-with-a-special-discount-in-a-shop) | 🟢 `Easy` | [Problem Notes](Arrays/1475-final-prices-with-a-special-discount-in-a-shop/) | [C++](Arrays/1475-final-prices-with-a-special-discount-in-a-shop/1475-final-prices-with-a-special-discount-in-a-shop.cpp) |
| 1480 | [Running Sum of 1d Array](https://leetcode.com/problems/running-sum-of-1d-array) | 🟢 `Easy` | [Problem Notes](Arrays/1480-running-sum-of-1d-array/) | [C++](Arrays/1480-running-sum-of-1d-array/1480-running-sum-of-1d-array.cpp) |
| 1528 | [Shuffle String](https://leetcode.com/problems/shuffle-string) | 🟢 `Easy` | [Problem Notes](Arrays/1528-shuffle-string/) | [C++](Arrays/1528-shuffle-string/1528-shuffle-string.cpp) |
| 1572 | [Matrix Diagonal Sum](https://leetcode.com/problems/matrix-diagonal-sum) | 🟢 `Easy` | [Problem Notes](Arrays/1572-matrix-diagonal-sum/) | [C++](Arrays/1572-matrix-diagonal-sum/1572-matrix-diagonal-sum.cpp) |
| 1662 | [Check If Two String Arrays are Equivalent](https://leetcode.com/problems/check-if-two-string-arrays-are-equivalent) | 🟢 `Easy` | [Problem Notes](Arrays/1662-check-if-two-string-arrays-are-equivalent/) | [C++](Arrays/1662-check-if-two-string-arrays-are-equivalent/1662-check-if-two-string-arrays-are-equivalent.cpp) |
| 1672 | [Richest Customer Wealth](https://leetcode.com/problems/richest-customer-wealth) | 🟢 `Easy` | [Problem Notes](Arrays/1672-richest-customer-wealth/) | [Approach 1](Arrays/1672-richest-customer-wealth/1672-richest-customer-wealth.cpp) · [Approach 2](Arrays/1672-richest-customer-wealth/1672-richest-customer-wealth-approach-2-2d-array-traversal.cpp "2D Array Traversal + Row Sum") |
| 1678 | [Goal Parser Interpretation](https://leetcode.com/problems/goal-parser-interpretation) | 🟢 `Easy` | [Problem Notes](Arrays/1678-goal-parser-interpretation/) | [C++](Arrays/1678-goal-parser-interpretation/1678-goal-parser-interpretation.cpp) |
| 1768 | [Merge Strings Alternately](https://leetcode.com/problems/merge-strings-alternately/description/) | 🟢 `Easy` | [Problem Notes](Arrays/1768-merge-strings-alternately/) | [C++](Arrays/1768-merge-strings-alternately/1768-merge-strings-alternately.cpp) |
| 1816 | [Truncate Sentence](https://leetcode.com/problems/truncate-sentence) | 🟢 `Easy` | [Problem Notes](Arrays/1816-truncate-sentence/) | [C++](Arrays/1816-truncate-sentence/1816-truncate-sentence.cpp) |
| 1859 | [Sorting the Sentence](https://leetcode.com/problems/sorting-the-sentence/) | 🟢 `Easy` | [Problem Notes](Arrays/1859-sorting-the-sentence/) | [C++](Arrays/1859-sorting-the-sentence/1859-sorting-the-sentence.cpp) |
| 1910 | [Remove All Occurrences of a Substring](https://leetcode.com/problems/remove-all-occurrences-of-a-substring) | 🟡 `Medium` | [Problem Notes](Arrays/1910-remove-all-occurrences-of-a-substring/) | [C++](Arrays/1910-remove-all-occurrences-of-a-substring/1910-remove-all-occurrences-of-a-substring.cpp) |
| 1920 | [Build Array from Permutation](https://leetcode.com/problems/build-array-from-permutation) | 🟢 `Easy` | [Problem Notes](Arrays/1920-build-array-from-permutation/) | [C++](Arrays/1920-build-array-from-permutation/1920-build-array-from-permutation.cpp) |
| 2000 | [Reverse Prefix of Word](https://leetcode.com/problems/reverse-prefix-of-word) | 🟢 `Easy` | [Problem Notes](Arrays/2000-reverse-prefix-of-word/) | [C++](Arrays/2000-reverse-prefix-of-word/2000-reverse-prefix-of-word.cpp) |
| 2011 | [Final Value of Variable After Performing Operations](https://leetcode.com/problems/final-value-of-variable-after-performing-operations/) | 🟢 `Easy` | [Problem Notes](Arrays/2011-final-value-of-variable-after-performing-operations/) | [C++](Arrays/2011-final-value-of-variable-after-performing-operations/2011-final-value-of-variable-after-performing-operations.cpp) |
| 2057 | [Smallest Index With Equal Value](https://leetcode.com/problems/smallest-index-with-equal-value) | 🟢 `Easy` | [Problem Notes](Arrays/2057-smallest-index-with-equal-value/) | [C++](Arrays/2057-smallest-index-with-equal-value/2057-smallest-index-with-equal-value.cpp) |
| 2073 | [Time Needed to Buy Tickets](https://leetcode.com/problems/time-needed-to-buy-tickets) | 🟢 `Easy` | [Problem Notes](Arrays/2073-time-needed-to-buy-tickets/) | [C++](Arrays/2073-time-needed-to-buy-tickets/2073-time-needed-to-buy-tickets.cpp) |
| 2114 | [Maximum Number of Words Found in Sentences](https://leetcode.com/problems/maximum-number-of-words-found-in-sentences/) | 🟢 `Easy` | [Problem Notes](Arrays/2114-maximum-number-of-words-found-in-sentences/) | [C++](Arrays/2114-maximum-number-of-words-found-in-sentences/2114-maximum-number-of-words-found-in-sentences.cpp) |
| 2185 | [Counting Words With a Given Prefix](https://leetcode.com/problems/counting-words-with-a-given-prefix) | 🟢 `Easy` | [Problem Notes](Arrays/2185-counting-words-with-a-given-prefix/) | [C++](Arrays/2185-counting-words-with-a-given-prefix/2185-counting-words-with-a-given-prefix.cpp) |
| 3551 | [Minimum Swaps to Sort by Digit Sum](https://leetcode.com/problems/minimum-swaps-to-sort-by-digit-sum) | 🟡 `Medium` | [Problem Notes](Arrays/3551-minimum-swaps-to-sort-by-digit-sum/) | [C++](Arrays/3551-minimum-swaps-to-sort-by-digit-sum/3551-minimum-swaps-to-sort-by-digit-sum.cpp) |

---

## 🎯 Goals

- 🏗️ Build strong DSA fundamentals from the ground up
- 🧩 Improve problem-solving speed and accuracy
- 💼 Prepare for coding interviews and campus placements
- 📅 Maintain consistent, long-term LeetCode practice

---

## 🔗 My LeetCode Profile

**[https://leetcode.com/u/calligraphyguruji/](https://leetcode.com/u/calligraphyguruji/)**

---

## ⚠️ Disclaimer

This repository is created **purely for learning and educational purposes**. The solutions reflect my personal understanding and problem-solving approach at the time of writing, and may be updated or optimized as I continue to learn.

---

⭐ If you find this repository helpful for your own DSA practice, feel free to star it! A collection of LeetCode questions to ace the coding interview!

<!---LeetCode Topics Start-->
# LeetCode Topics
## Array
|  |
| ------- |
| [0004-median-of-two-sorted-arrays](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0004-median-of-two-sorted-arrays) |
| [0011-container-with-most-water](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0011-container-with-most-water) |
| [0015-3sum](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0015-3sum) |
| [0033-search-in-rotated-sorted-array](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0033-search-in-rotated-sorted-array) |
| [0036-valid-sudoku](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0036-valid-sudoku) |
| [0042-trapping-rain-water](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0042-trapping-rain-water) |
| [0045-jump-game-ii](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0045-jump-game-ii) |
| [0048-rotate-image](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0048-rotate-image) |
| [0054-spiral-matrix](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0054-spiral-matrix) |
| [0055-jump-game](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0055-jump-game) |
| [0056-merge-intervals](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0056-merge-intervals) |
| [0057-insert-interval](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0057-insert-interval) |
| [0066-plus-one](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0066-plus-one) |
| [0074-search-a-2d-matrix](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0074-search-a-2d-matrix) |
| [0084-largest-rectangle-in-histogram](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0084-largest-rectangle-in-histogram) |
| [0105-construct-binary-tree-from-preorder-and-inorder-traversal](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0105-construct-binary-tree-from-preorder-and-inorder-traversal) |
| [0121-best-time-to-buy-and-sell-stock](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0121-best-time-to-buy-and-sell-stock) |
| [0128-longest-consecutive-sequence](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0128-longest-consecutive-sequence) |
| [0136-single-number](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0136-single-number) |
| [0150-evaluate-reverse-polish-notation](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0150-evaluate-reverse-polish-notation) |
| [0153-find-minimum-in-rotated-sorted-array](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0153-find-minimum-in-rotated-sorted-array) |
| [0154-find-minimum-in-rotated-sorted-array-ii](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0154-find-minimum-in-rotated-sorted-array-ii) |
| [0167-two-sum-ii-input-array-is-sorted](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0167-two-sum-ii-input-array-is-sorted) |
| [0200-number-of-islands](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0200-number-of-islands) |
| [0212-word-search-ii](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0212-word-search-ii) |
| [0238-product-of-array-except-self](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0238-product-of-array-except-self) |
| [0239-sliding-window-maximum](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0239-sliding-window-maximum) |
| [0268-missing-number](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0268-missing-number) |
| [0287-find-the-duplicate-number](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0287-find-the-duplicate-number) |
| [0309-best-time-to-buy-and-sell-stock-with-cooldown](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0309-best-time-to-buy-and-sell-stock-with-cooldown) |
| [0347-top-k-frequent-elements](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0347-top-k-frequent-elements) |
| [0373-find-k-pairs-with-smallest-sums](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0373-find-k-pairs-with-smallest-sums) |
| [0435-non-overlapping-intervals](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0435-non-overlapping-intervals) |
| [0448-find-all-numbers-disappeared-in-an-array](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0448-find-all-numbers-disappeared-in-an-array) |
| [0453-minimum-moves-to-equal-array-elements](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0453-minimum-moves-to-equal-array-elements) |
| [0462-minimum-moves-to-equal-array-elements-ii](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0462-minimum-moves-to-equal-array-elements-ii) |
| [0485-max-consecutive-ones](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0485-max-consecutive-ones) |
| [0621-task-scheduler](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0621-task-scheduler) |
| [0636-exclusive-time-of-functions](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0636-exclusive-time-of-functions) |
| [0695-max-area-of-island](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0695-max-area-of-island) |
| [0704-binary-search](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0704-binary-search) |
| [0739-daily-temperatures](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0739-daily-temperatures) |
| [0746-min-cost-climbing-stairs](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0746-min-cost-climbing-stairs) |
| [0846-hand-of-straights](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0846-hand-of-straights) |
| [0853-car-fleet](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0853-car-fleet) |
| [0875-koko-eating-bananas](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0875-koko-eating-bananas) |
| [0973-k-closest-points-to-origin](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0973-k-closest-points-to-origin) |
| [1046-last-stone-weight](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/1046-last-stone-weight) |
| [1202-smallest-string-with-swaps](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/1202-smallest-string-with-swaps) |
| [1254-number-of-closed-islands](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/1254-number-of-closed-islands) |
| [1352-product-of-the-last-k-numbers](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/1352-product-of-the-last-k-numbers) |
| [1354-construct-target-array-with-multiple-sums](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/1354-construct-target-array-with-multiple-sums) |
| [1357-apply-discount-every-n-orders](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/1357-apply-discount-every-n-orders) |
| [1365-how-many-numbers-are-smaller-than-the-current-number](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/1365-how-many-numbers-are-smaller-than-the-current-number) |
| [1385-find-the-distance-value-between-two-arrays](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/1385-find-the-distance-value-between-two-arrays) |
| [1441-build-an-array-with-stack-operations](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/1441-build-an-array-with-stack-operations) |
| [1470-shuffle-the-array](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/1470-shuffle-the-array) |
| [1475-final-prices-with-a-special-discount-in-a-shop](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/1475-final-prices-with-a-special-discount-in-a-shop) |
| [1524-number-of-sub-arrays-with-odd-sum](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/1524-number-of-sub-arrays-with-odd-sum) |
| [1606-find-servers-that-handled-most-number-of-requests](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/1606-find-servers-that-handled-most-number-of-requests) |
| [1700-number-of-students-unable-to-eat-lunch](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/1700-number-of-students-unable-to-eat-lunch) |
| [1882-process-tasks-using-servers](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/1882-process-tasks-using-servers) |
| [1929-concatenation-of-array](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/1929-concatenation-of-array) |
| [1961-check-if-string-is-a-prefix-of-array](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/1961-check-if-string-is-a-prefix-of-array) |
| [1992-find-all-groups-of-farmland](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/1992-find-all-groups-of-farmland) |
| [2013-detect-squares](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/2013-detect-squares) |
| [2053-kth-distinct-string-in-an-array](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/2053-kth-distinct-string-in-an-array) |
| [2073-time-needed-to-buy-tickets](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/2073-time-needed-to-buy-tickets) |
| [2088-count-fertile-pyramids-in-a-land](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/2088-count-fertile-pyramids-in-a-land) |
| [2089-find-target-indices-after-sorting-array](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/2089-find-target-indices-after-sorting-array) |
| [2097-valid-arrangement-of-pairs](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/2097-valid-arrangement-of-pairs) |
| [2104-sum-of-subarray-ranges](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/2104-sum-of-subarray-ranges) |
| [2256-minimum-average-difference](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/2256-minimum-average-difference) |
| [2295-replace-elements-in-an-array](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/2295-replace-elements-in-an-array) |
| [2301-match-substring-after-replacement](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/2301-match-substring-after-replacement) |
| [2567-minimum-score-by-changing-two-elements](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/2567-minimum-score-by-changing-two-elements) |
| [3041-maximize-consecutive-elements-in-an-array-after-modification](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/3041-maximize-consecutive-elements-in-an-array-after-modification) |
| [3105-longest-strictly-increasing-or-strictly-decreasing-subarray](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/3105-longest-strictly-increasing-or-strictly-decreasing-subarray) |
| [3331-find-subtree-sizes-after-changes](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/3331-find-subtree-sizes-after-changes) |
| [3364-minimum-positive-sum-subarray](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/3364-minimum-positive-sum-subarray) |
| [3411-maximum-subarray-with-equal-products](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/3411-maximum-subarray-with-equal-products) |
| [3420-count-non-decreasing-subarrays-after-k-operations](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/3420-count-non-decreasing-subarrays-after-k-operations) |
| [3500-minimum-cost-to-divide-array-into-subarrays](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/3500-minimum-cost-to-divide-array-into-subarrays) |
| [3530-maximum-profit-from-valid-topological-order-in-dag](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/3530-maximum-profit-from-valid-topological-order-in-dag) |
| [3619-count-islands-with-total-value-divisible-by-k](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/3619-count-islands-with-total-value-divisible-by-k) |
| [3644-maximum-k-to-sort-a-permutation](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/3644-maximum-k-to-sort-a-permutation) |
| [3665-twisted-mirror-path-count](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/3665-twisted-mirror-path-count) |
| [3693-climbing-stairs-ii](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/3693-climbing-stairs-ii) |
| [3732-maximum-product-of-three-elements-after-one-replacement](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/3732-maximum-product-of-three-elements-after-one-replacement) |
| [3736-minimum-moves-to-equal-array-elements-iii](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/3736-minimum-moves-to-equal-array-elements-iii) |
| [3738-longest-non-decreasing-subarray-after-replacing-at-most-one-element](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/3738-longest-non-decreasing-subarray-after-replacing-at-most-one-element) |
| [3841-palindromic-path-queries-in-a-tree](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/3841-palindromic-path-queries-in-a-tree) |
| [3842-toggle-light-bulbs](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/3842-toggle-light-bulbs) |
| [3872-longest-arithmetic-sequence-after-changing-at-most-one-element](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/3872-longest-arithmetic-sequence-after-changing-at-most-one-element) |
| [3882-minimum-xor-path-in-a-grid](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/3882-minimum-xor-path-in-a-grid) |
| [3886-sum-of-sortable-integers](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/3886-sum-of-sortable-integers) |
| [3934-smallest-unique-subarray](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/3934-smallest-unique-subarray) |
| [3942-minimum-operations-to-sort-a-permutation](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/3942-minimum-operations-to-sort-a-permutation) |
| [3946-maximum-number-of-items-from-sale-i](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/3946-maximum-number-of-items-from-sale-i) |
| [3947-maximum-number-of-items-from-sale-ii](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/3947-maximum-number-of-items-from-sale-ii) |
| [3964-minimum-lights-to-illuminate-a-road](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/3964-minimum-lights-to-illuminate-a-road) |
## Binary Search
|  |
| ------- |
| [0004-median-of-two-sorted-arrays](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0004-median-of-two-sorted-arrays) |
| [0033-search-in-rotated-sorted-array](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0033-search-in-rotated-sorted-array) |
| [0074-search-a-2d-matrix](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0074-search-a-2d-matrix) |
| [0153-find-minimum-in-rotated-sorted-array](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0153-find-minimum-in-rotated-sorted-array) |
| [0154-find-minimum-in-rotated-sorted-array-ii](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0154-find-minimum-in-rotated-sorted-array-ii) |
| [0167-two-sum-ii-input-array-is-sorted](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0167-two-sum-ii-input-array-is-sorted) |
| [0268-missing-number](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0268-missing-number) |
| [0278-first-bad-version](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0278-first-bad-version) |
| [0287-find-the-duplicate-number](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0287-find-the-duplicate-number) |
| [0704-binary-search](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0704-binary-search) |
| [0875-koko-eating-bananas](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0875-koko-eating-bananas) |
| [0981-time-based-key-value-store](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0981-time-based-key-value-store) |
| [1201-ugly-number-iii](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/1201-ugly-number-iii) |
| [1385-find-the-distance-value-between-two-arrays](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/1385-find-the-distance-value-between-two-arrays) |
| [2089-find-target-indices-after-sorting-array](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/2089-find-target-indices-after-sorting-array) |
| [3934-smallest-unique-subarray](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/3934-smallest-unique-subarray) |
## Sorting
|  |
| ------- |
| [0015-3sum](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0015-3sum) |
| [0056-merge-intervals](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0056-merge-intervals) |
| [0268-missing-number](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0268-missing-number) |
| [0347-top-k-frequent-elements](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0347-top-k-frequent-elements) |
| [0435-non-overlapping-intervals](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0435-non-overlapping-intervals) |
| [0462-minimum-moves-to-equal-array-elements-ii](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0462-minimum-moves-to-equal-array-elements-ii) |
| [0621-task-scheduler](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0621-task-scheduler) |
| [0846-hand-of-straights](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0846-hand-of-straights) |
| [0853-car-fleet](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0853-car-fleet) |
| [0973-k-closest-points-to-origin](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0973-k-closest-points-to-origin) |
| [1202-smallest-string-with-swaps](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/1202-smallest-string-with-swaps) |
| [1365-how-many-numbers-are-smaller-than-the-current-number](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/1365-how-many-numbers-are-smaller-than-the-current-number) |
| [1385-find-the-distance-value-between-two-arrays](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/1385-find-the-distance-value-between-two-arrays) |
| [2089-find-target-indices-after-sorting-array](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/2089-find-target-indices-after-sorting-array) |
| [2567-minimum-score-by-changing-two-elements](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/2567-minimum-score-by-changing-two-elements) |
| [3041-maximize-consecutive-elements-in-an-array-after-modification](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/3041-maximize-consecutive-elements-in-an-array-after-modification) |
| [3545-minimum-deletions-for-at-most-k-distinct-characters](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/3545-minimum-deletions-for-at-most-k-distinct-characters) |
| [3732-maximum-product-of-three-elements-after-one-replacement](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/3732-maximum-product-of-three-elements-after-one-replacement) |
| [3842-toggle-light-bulbs](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/3842-toggle-light-bulbs) |
| [3886-sum-of-sortable-integers](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/3886-sum-of-sortable-integers) |
| [3947-maximum-number-of-items-from-sale-ii](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/3947-maximum-number-of-items-from-sale-ii) |
## Hash Table
|  |
| ------- |
| [0003-longest-substring-without-repeating-characters](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0003-longest-substring-without-repeating-characters) |
| [0017-letter-combinations-of-a-phone-number](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0017-letter-combinations-of-a-phone-number) |
| [0036-valid-sudoku](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0036-valid-sudoku) |
| [0076-minimum-window-substring](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0076-minimum-window-substring) |
| [0105-construct-binary-tree-from-preorder-and-inorder-traversal](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0105-construct-binary-tree-from-preorder-and-inorder-traversal) |
| [0128-longest-consecutive-sequence](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0128-longest-consecutive-sequence) |
| [0138-copy-list-with-random-pointer](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0138-copy-list-with-random-pointer) |
| [0141-linked-list-cycle](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0141-linked-list-cycle) |
| [0146-lru-cache](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0146-lru-cache) |
| [0202-happy-number](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0202-happy-number) |
| [0208-implement-trie-prefix-tree](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0208-implement-trie-prefix-tree) |
| [0268-missing-number](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0268-missing-number) |
| [0347-top-k-frequent-elements](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0347-top-k-frequent-elements) |
| [0355-design-twitter](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0355-design-twitter) |
| [0424-longest-repeating-character-replacement](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0424-longest-repeating-character-replacement) |
| [0448-find-all-numbers-disappeared-in-an-array](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0448-find-all-numbers-disappeared-in-an-array) |
| [0567-permutation-in-string](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0567-permutation-in-string) |
| [0621-task-scheduler](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0621-task-scheduler) |
| [0763-partition-labels](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0763-partition-labels) |
| [0846-hand-of-straights](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0846-hand-of-straights) |
| [0981-time-based-key-value-store](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0981-time-based-key-value-store) |
| [1202-smallest-string-with-swaps](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/1202-smallest-string-with-swaps) |
| [1357-apply-discount-every-n-orders](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/1357-apply-discount-every-n-orders) |
| [1365-how-many-numbers-are-smaller-than-the-current-number](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/1365-how-many-numbers-are-smaller-than-the-current-number) |
| [1796-second-largest-digit-in-a-string](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/1796-second-largest-digit-in-a-string) |
| [2013-detect-squares](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/2013-detect-squares) |
| [2053-kth-distinct-string-in-an-array](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/2053-kth-distinct-string-in-an-array) |
| [2262-total-appeal-of-a-string](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/2262-total-appeal-of-a-string) |
| [2295-replace-elements-in-an-array](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/2295-replace-elements-in-an-array) |
| [2301-match-substring-after-replacement](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/2301-match-substring-after-replacement) |
| [3331-find-subtree-sizes-after-changes](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/3331-find-subtree-sizes-after-changes) |
| [3545-minimum-deletions-for-at-most-k-distinct-characters](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/3545-minimum-deletions-for-at-most-k-distinct-characters) |
| [3842-toggle-light-bulbs](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/3842-toggle-light-bulbs) |
| [3934-smallest-unique-subarray](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/3934-smallest-unique-subarray) |
## Divide and Conquer
|  |
| ------- |
| [0004-median-of-two-sorted-arrays](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0004-median-of-two-sorted-arrays) |
| [0023-merge-k-sorted-lists](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0023-merge-k-sorted-lists) |
| [0105-construct-binary-tree-from-preorder-and-inorder-traversal](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0105-construct-binary-tree-from-preorder-and-inorder-traversal) |
| [0190-reverse-bits](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0190-reverse-bits) |
| [0191-number-of-1-bits](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0191-number-of-1-bits) |
| [0347-top-k-frequent-elements](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0347-top-k-frequent-elements) |
| [0973-k-closest-points-to-origin](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0973-k-closest-points-to-origin) |
| [3841-palindromic-path-queries-in-a-tree](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/3841-palindromic-path-queries-in-a-tree) |
## Heap (Priority Queue)
|  |
| ------- |
| [0023-merge-k-sorted-lists](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0023-merge-k-sorted-lists) |
| [0239-sliding-window-maximum](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0239-sliding-window-maximum) |
| [0347-top-k-frequent-elements](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0347-top-k-frequent-elements) |
| [0355-design-twitter](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0355-design-twitter) |
| [0373-find-k-pairs-with-smallest-sums](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0373-find-k-pairs-with-smallest-sums) |
| [0621-task-scheduler](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0621-task-scheduler) |
| [0973-k-closest-points-to-origin](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0973-k-closest-points-to-origin) |
| [1046-last-stone-weight](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/1046-last-stone-weight) |
| [1354-construct-target-array-with-multiple-sums](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/1354-construct-target-array-with-multiple-sums) |
| [1606-find-servers-that-handled-most-number-of-requests](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/1606-find-servers-that-handled-most-number-of-requests) |
| [1882-process-tasks-using-servers](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/1882-process-tasks-using-servers) |
| [3947-maximum-number-of-items-from-sale-ii](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/3947-maximum-number-of-items-from-sale-ii) |
| [3970-shortest-path-with-at-most-k-consecutive-identical-characters](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/3970-shortest-path-with-at-most-k-consecutive-identical-characters) |
## Bucket Sort
|  |
| ------- |
| [0347-top-k-frequent-elements](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0347-top-k-frequent-elements) |
## Counting
|  |
| ------- |
| [0347-top-k-frequent-elements](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0347-top-k-frequent-elements) |
| [0621-task-scheduler](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0621-task-scheduler) |
| [2013-detect-squares](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/2013-detect-squares) |
| [2053-kth-distinct-string-in-an-array](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/2053-kth-distinct-string-in-an-array) |
| [3545-minimum-deletions-for-at-most-k-distinct-characters](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/3545-minimum-deletions-for-at-most-k-distinct-characters) |
## Quickselect
|  |
| ------- |
| [0347-top-k-frequent-elements](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0347-top-k-frequent-elements) |
| [0973-k-closest-points-to-origin](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0973-k-closest-points-to-origin) |
## Prefix Sum
|  |
| ------- |
| [0238-product-of-array-except-self](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0238-product-of-array-except-self) |
| [1352-product-of-the-last-k-numbers](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/1352-product-of-the-last-k-numbers) |
| [1524-number-of-sub-arrays-with-odd-sum](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/1524-number-of-sub-arrays-with-odd-sum) |
| [2256-minimum-average-difference](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/2256-minimum-average-difference) |
| [3364-minimum-positive-sum-subarray](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/3364-minimum-positive-sum-subarray) |
| [3500-minimum-cost-to-divide-array-into-subarrays](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/3500-minimum-cost-to-divide-array-into-subarrays) |
| [3964-minimum-lights-to-illuminate-a-road](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/3964-minimum-lights-to-illuminate-a-road) |
## Matrix
|  |
| ------- |
| [0036-valid-sudoku](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0036-valid-sudoku) |
| [0048-rotate-image](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0048-rotate-image) |
| [0054-spiral-matrix](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0054-spiral-matrix) |
| [0074-search-a-2d-matrix](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0074-search-a-2d-matrix) |
| [0200-number-of-islands](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0200-number-of-islands) |
| [0212-word-search-ii](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0212-word-search-ii) |
| [0695-max-area-of-island](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0695-max-area-of-island) |
| [1254-number-of-closed-islands](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/1254-number-of-closed-islands) |
| [1992-find-all-groups-of-farmland](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/1992-find-all-groups-of-farmland) |
| [2088-count-fertile-pyramids-in-a-land](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/2088-count-fertile-pyramids-in-a-land) |
| [3619-count-islands-with-total-value-divisible-by-k](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/3619-count-islands-with-total-value-divisible-by-k) |
| [3665-twisted-mirror-path-count](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/3665-twisted-mirror-path-count) |
| [3882-minimum-xor-path-in-a-grid](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/3882-minimum-xor-path-in-a-grid) |
## Union-Find
|  |
| ------- |
| [0128-longest-consecutive-sequence](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0128-longest-consecutive-sequence) |
| [0200-number-of-islands](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0200-number-of-islands) |
| [0695-max-area-of-island](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0695-max-area-of-island) |
| [1202-smallest-string-with-swaps](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/1202-smallest-string-with-swaps) |
| [1254-number-of-closed-islands](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/1254-number-of-closed-islands) |
| [2076-process-restricted-friend-requests](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/2076-process-restricted-friend-requests) |
| [3619-count-islands-with-total-value-divisible-by-k](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/3619-count-islands-with-total-value-divisible-by-k) |
## Math
|  |
| ------- |
| [0002-add-two-numbers](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0002-add-two-numbers) |
| [0007-reverse-integer](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0007-reverse-integer) |
| [0043-multiply-strings](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0043-multiply-strings) |
| [0048-rotate-image](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0048-rotate-image) |
| [0066-plus-one](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0066-plus-one) |
| [0070-climbing-stairs](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0070-climbing-stairs) |
| [0150-evaluate-reverse-polish-notation](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0150-evaluate-reverse-polish-notation) |
| [0202-happy-number](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0202-happy-number) |
| [0268-missing-number](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0268-missing-number) |
| [0319-bulb-switcher](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0319-bulb-switcher) |
| [0371-sum-of-two-integers](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0371-sum-of-two-integers) |
| [0453-minimum-moves-to-equal-array-elements](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0453-minimum-moves-to-equal-array-elements) |
| [0462-minimum-moves-to-equal-array-elements-ii](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0462-minimum-moves-to-equal-array-elements-ii) |
| [0672-bulb-switcher-ii](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0672-bulb-switcher-ii) |
| [0973-k-closest-points-to-origin](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0973-k-closest-points-to-origin) |
| [1201-ugly-number-iii](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/1201-ugly-number-iii) |
| [1352-product-of-the-last-k-numbers](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/1352-product-of-the-last-k-numbers) |
| [1524-number-of-sub-arrays-with-odd-sum](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/1524-number-of-sub-arrays-with-odd-sum) |
| [2409-count-days-spent-together](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/2409-count-days-spent-together) |
| [2413-smallest-even-multiple](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/2413-smallest-even-multiple) |
| [2769-find-the-maximum-achievable-number](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/2769-find-the-maximum-achievable-number) |
| [3360-stone-removal-game](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/3360-stone-removal-game) |
| [3411-maximum-subarray-with-equal-products](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/3411-maximum-subarray-with-equal-products) |
| [3732-maximum-product-of-three-elements-after-one-replacement](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/3732-maximum-product-of-three-elements-after-one-replacement) |
| [3736-minimum-moves-to-equal-array-elements-iii](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/3736-minimum-moves-to-equal-array-elements-iii) |
| [3789-minimum-cost-to-acquire-required-items](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/3789-minimum-cost-to-acquire-required-items) |
| [3886-sum-of-sortable-integers](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/3886-sum-of-sortable-integers) |
| [3894-traffic-signal-color](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/3894-traffic-signal-color) |
## Bit Manipulation
|  |
| ------- |
| [0136-single-number](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0136-single-number) |
| [0190-reverse-bits](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0190-reverse-bits) |
| [0191-number-of-1-bits](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0191-number-of-1-bits) |
| [0268-missing-number](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0268-missing-number) |
| [0287-find-the-duplicate-number](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0287-find-the-duplicate-number) |
| [0338-counting-bits](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0338-counting-bits) |
| [0371-sum-of-two-integers](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0371-sum-of-two-integers) |
| [0672-bulb-switcher-ii](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0672-bulb-switcher-ii) |
| [3530-maximum-profit-from-valid-topological-order-in-dag](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/3530-maximum-profit-from-valid-topological-order-in-dag) |
| [3644-maximum-k-to-sort-a-permutation](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/3644-maximum-k-to-sort-a-permutation) |
| [3841-palindromic-path-queries-in-a-tree](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/3841-palindromic-path-queries-in-a-tree) |
| [3882-minimum-xor-path-in-a-grid](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/3882-minimum-xor-path-in-a-grid) |
## Enumeration
|  |
| ------- |
| [3411-maximum-subarray-with-equal-products](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/3411-maximum-subarray-with-equal-products) |
| [3872-longest-arithmetic-sequence-after-changing-at-most-one-element](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/3872-longest-arithmetic-sequence-after-changing-at-most-one-element) |
| [3886-sum-of-sortable-integers](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/3886-sum-of-sortable-integers) |
## Two Pointers
|  |
| ------- |
| [0011-container-with-most-water](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0011-container-with-most-water) |
| [0015-3sum](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0015-3sum) |
| [0019-remove-nth-node-from-end-of-list](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0019-remove-nth-node-from-end-of-list) |
| [0042-trapping-rain-water](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0042-trapping-rain-water) |
| [0125-valid-palindrome](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0125-valid-palindrome) |
| [0141-linked-list-cycle](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0141-linked-list-cycle) |
| [0143-reorder-list](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0143-reorder-list) |
| [0167-two-sum-ii-input-array-is-sorted](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0167-two-sum-ii-input-array-is-sorted) |
| [0202-happy-number](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0202-happy-number) |
| [0287-find-the-duplicate-number](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0287-find-the-duplicate-number) |
| [0567-permutation-in-string](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0567-permutation-in-string) |
| [0763-partition-labels](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0763-partition-labels) |
| [1385-find-the-distance-value-between-two-arrays](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/1385-find-the-distance-value-between-two-arrays) |
| [1961-check-if-string-is-a-prefix-of-array](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/1961-check-if-string-is-a-prefix-of-array) |
| [2911-minimum-changes-to-make-k-semi-palindromes](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/2911-minimum-changes-to-make-k-semi-palindromes) |
| [3884-first-matching-character-from-both-ends](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/3884-first-matching-character-from-both-ends) |
| [3983-subsequence-after-one-replacement](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/3983-subsequence-after-one-replacement) |
## String
|  |
| ------- |
| [0003-longest-substring-without-repeating-characters](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0003-longest-substring-without-repeating-characters) |
| [0017-letter-combinations-of-a-phone-number](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0017-letter-combinations-of-a-phone-number) |
| [0020-valid-parentheses](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0020-valid-parentheses) |
| [0022-generate-parentheses](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0022-generate-parentheses) |
| [0043-multiply-strings](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0043-multiply-strings) |
| [0076-minimum-window-substring](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0076-minimum-window-substring) |
| [0125-valid-palindrome](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0125-valid-palindrome) |
| [0208-implement-trie-prefix-tree](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0208-implement-trie-prefix-tree) |
| [0211-design-add-and-search-words-data-structure](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0211-design-add-and-search-words-data-structure) |
| [0212-word-search-ii](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0212-word-search-ii) |
| [0297-serialize-and-deserialize-binary-tree](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0297-serialize-and-deserialize-binary-tree) |
| [0424-longest-repeating-character-replacement](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0424-longest-repeating-character-replacement) |
| [0459-repeated-substring-pattern](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0459-repeated-substring-pattern) |
| [0482-license-key-formatting](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0482-license-key-formatting) |
| [0520-detect-capital](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0520-detect-capital) |
| [0567-permutation-in-string](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0567-permutation-in-string) |
| [0678-valid-parenthesis-string](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0678-valid-parenthesis-string) |
| [0686-repeated-string-match](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0686-repeated-string-match) |
| [0763-partition-labels](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0763-partition-labels) |
| [0796-rotate-string](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0796-rotate-string) |
| [0831-masking-personal-information](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0831-masking-personal-information) |
| [0981-time-based-key-value-store](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0981-time-based-key-value-store) |
| [1202-smallest-string-with-swaps](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/1202-smallest-string-with-swaps) |
| [1796-second-largest-digit-in-a-string](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/1796-second-largest-digit-in-a-string) |
| [1844-replace-all-digits-with-characters](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/1844-replace-all-digits-with-characters) |
| [1961-check-if-string-is-a-prefix-of-array](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/1961-check-if-string-is-a-prefix-of-array) |
| [2053-kth-distinct-string-in-an-array](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/2053-kth-distinct-string-in-an-array) |
| [2060-check-if-an-original-string-exists-given-two-encoded-strings](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/2060-check-if-an-original-string-exists-given-two-encoded-strings) |
| [2086-minimum-number-of-food-buckets-to-feed-the-hamsters](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/2086-minimum-number-of-food-buckets-to-feed-the-hamsters) |
| [2124-check-if-all-as-appears-before-all-bs](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/2124-check-if-all-as-appears-before-all-bs) |
| [2243-calculate-digit-sum-of-a-string](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/2243-calculate-digit-sum-of-a-string) |
| [2262-total-appeal-of-a-string](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/2262-total-appeal-of-a-string) |
| [2301-match-substring-after-replacement](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/2301-match-substring-after-replacement) |
| [2409-count-days-spent-together](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/2409-count-days-spent-together) |
| [2911-minimum-changes-to-make-k-semi-palindromes](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/2911-minimum-changes-to-make-k-semi-palindromes) |
| [2914-minimum-number-of-changes-to-make-binary-string-beautiful](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/2914-minimum-number-of-changes-to-make-binary-string-beautiful) |
| [3331-find-subtree-sizes-after-changes](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/3331-find-subtree-sizes-after-changes) |
| [3545-minimum-deletions-for-at-most-k-distinct-characters](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/3545-minimum-deletions-for-at-most-k-distinct-characters) |
| [3561-resulting-string-after-adjacent-removals](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/3561-resulting-string-after-adjacent-removals) |
| [3841-palindromic-path-queries-in-a-tree](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/3841-palindromic-path-queries-in-a-tree) |
| [3863-minimum-operations-to-sort-a-string](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/3863-minimum-operations-to-sort-a-string) |
| [3884-first-matching-character-from-both-ends](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/3884-first-matching-character-from-both-ends) |
| [3894-traffic-signal-color](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/3894-traffic-signal-color) |
| [3970-shortest-path-with-at-most-k-consecutive-identical-characters](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/3970-shortest-path-with-at-most-k-consecutive-identical-characters) |
| [3983-subsequence-after-one-replacement](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/3983-subsequence-after-one-replacement) |
## Greedy
|  |
| ------- |
| [0011-container-with-most-water](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0011-container-with-most-water) |
| [0045-jump-game-ii](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0045-jump-game-ii) |
| [0055-jump-game](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0055-jump-game) |
| [0435-non-overlapping-intervals](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0435-non-overlapping-intervals) |
| [0621-task-scheduler](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0621-task-scheduler) |
| [0678-valid-parenthesis-string](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0678-valid-parenthesis-string) |
| [0763-partition-labels](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0763-partition-labels) |
| [0846-hand-of-straights](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0846-hand-of-straights) |
| [2086-minimum-number-of-food-buckets-to-feed-the-hamsters](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/2086-minimum-number-of-food-buckets-to-feed-the-hamsters) |
| [2567-minimum-score-by-changing-two-elements](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/2567-minimum-score-by-changing-two-elements) |
| [3545-minimum-deletions-for-at-most-k-distinct-characters](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/3545-minimum-deletions-for-at-most-k-distinct-characters) |
| [3732-maximum-product-of-three-elements-after-one-replacement](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/3732-maximum-product-of-three-elements-after-one-replacement) |
| [3789-minimum-cost-to-acquire-required-items](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/3789-minimum-cost-to-acquire-required-items) |
| [3946-maximum-number-of-items-from-sale-i](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/3946-maximum-number-of-items-from-sale-i) |
| [3947-maximum-number-of-items-from-sale-ii](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/3947-maximum-number-of-items-from-sale-ii) |
## Pigeonhole Principle
|  |
| ------- |
| [0287-find-the-duplicate-number](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0287-find-the-duplicate-number) |
## Floyd's Cycle Finding Algorithm
|  |
| ------- |
| [0141-linked-list-cycle](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0141-linked-list-cycle) |
| [0202-happy-number](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0202-happy-number) |
| [0287-find-the-duplicate-number](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0287-find-the-duplicate-number) |
## Dynamic Programming
|  |
| ------- |
| [0022-generate-parentheses](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0022-generate-parentheses) |
| [0042-trapping-rain-water](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0042-trapping-rain-water) |
| [0045-jump-game-ii](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0045-jump-game-ii) |
| [0055-jump-game](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0055-jump-game) |
| [0070-climbing-stairs](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0070-climbing-stairs) |
| [0121-best-time-to-buy-and-sell-stock](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0121-best-time-to-buy-and-sell-stock) |
| [0124-binary-tree-maximum-path-sum](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0124-binary-tree-maximum-path-sum) |
| [0309-best-time-to-buy-and-sell-stock-with-cooldown](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0309-best-time-to-buy-and-sell-stock-with-cooldown) |
| [0338-counting-bits](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0338-counting-bits) |
| [0435-non-overlapping-intervals](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0435-non-overlapping-intervals) |
| [0678-valid-parenthesis-string](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0678-valid-parenthesis-string) |
| [0746-min-cost-climbing-stairs](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0746-min-cost-climbing-stairs) |
| [1524-number-of-sub-arrays-with-odd-sum](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/1524-number-of-sub-arrays-with-odd-sum) |
| [2060-check-if-an-original-string-exists-given-two-encoded-strings](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/2060-check-if-an-original-string-exists-given-two-encoded-strings) |
| [2086-minimum-number-of-food-buckets-to-feed-the-hamsters](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/2086-minimum-number-of-food-buckets-to-feed-the-hamsters) |
| [2088-count-fertile-pyramids-in-a-land](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/2088-count-fertile-pyramids-in-a-land) |
| [2262-total-appeal-of-a-string](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/2262-total-appeal-of-a-string) |
| [2911-minimum-changes-to-make-k-semi-palindromes](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/2911-minimum-changes-to-make-k-semi-palindromes) |
| [3041-maximize-consecutive-elements-in-an-array-after-modification](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/3041-maximize-consecutive-elements-in-an-array-after-modification) |
| [3500-minimum-cost-to-divide-array-into-subarrays](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/3500-minimum-cost-to-divide-array-into-subarrays) |
| [3530-maximum-profit-from-valid-topological-order-in-dag](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/3530-maximum-profit-from-valid-topological-order-in-dag) |
| [3665-twisted-mirror-path-count](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/3665-twisted-mirror-path-count) |
| [3693-climbing-stairs-ii](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/3693-climbing-stairs-ii) |
| [3738-longest-non-decreasing-subarray-after-replacing-at-most-one-element](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/3738-longest-non-decreasing-subarray-after-replacing-at-most-one-element) |
| [3882-minimum-xor-path-in-a-grid](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/3882-minimum-xor-path-in-a-grid) |
| [3946-maximum-number-of-items-from-sale-i](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/3946-maximum-number-of-items-from-sale-i) |
## Stack
|  |
| ------- |
| [0020-valid-parentheses](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0020-valid-parentheses) |
| [0042-trapping-rain-water](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0042-trapping-rain-water) |
| [0084-largest-rectangle-in-histogram](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0084-largest-rectangle-in-histogram) |
| [0143-reorder-list](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0143-reorder-list) |
| [0150-evaluate-reverse-polish-notation](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0150-evaluate-reverse-polish-notation) |
| [0155-min-stack](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0155-min-stack) |
| [0232-implement-queue-using-stacks](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0232-implement-queue-using-stacks) |
| [0636-exclusive-time-of-functions](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0636-exclusive-time-of-functions) |
| [0678-valid-parenthesis-string](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0678-valid-parenthesis-string) |
| [0739-daily-temperatures](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0739-daily-temperatures) |
| [0853-car-fleet](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0853-car-fleet) |
| [1441-build-an-array-with-stack-operations](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/1441-build-an-array-with-stack-operations) |
| [1475-final-prices-with-a-special-discount-in-a-shop](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/1475-final-prices-with-a-special-discount-in-a-shop) |
| [1700-number-of-students-unable-to-eat-lunch](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/1700-number-of-students-unable-to-eat-lunch) |
| [2104-sum-of-subarray-ranges](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/2104-sum-of-subarray-ranges) |
| [3420-count-non-decreasing-subarrays-after-k-operations](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/3420-count-non-decreasing-subarrays-after-k-operations) |
| [3561-resulting-string-after-adjacent-removals](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/3561-resulting-string-after-adjacent-removals) |
## Monotonic Stack
|  |
| ------- |
| [0042-trapping-rain-water](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0042-trapping-rain-water) |
| [0084-largest-rectangle-in-histogram](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0084-largest-rectangle-in-histogram) |
| [0739-daily-temperatures](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0739-daily-temperatures) |
| [0853-car-fleet](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0853-car-fleet) |
| [1475-final-prices-with-a-special-discount-in-a-shop](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/1475-final-prices-with-a-special-discount-in-a-shop) |
| [2104-sum-of-subarray-ranges](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/2104-sum-of-subarray-ranges) |
| [3420-count-non-decreasing-subarrays-after-k-operations](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/3420-count-non-decreasing-subarrays-after-k-operations) |
## Number Theory
|  |
| ------- |
| [1201-ugly-number-iii](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/1201-ugly-number-iii) |
| [2413-smallest-even-multiple](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/2413-smallest-even-multiple) |
| [3411-maximum-subarray-with-equal-products](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/3411-maximum-subarray-with-equal-products) |
## Depth-First Search
|  |
| ------- |
| [0098-validate-binary-search-tree](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0098-validate-binary-search-tree) |
| [0100-same-tree](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0100-same-tree) |
| [0104-maximum-depth-of-binary-tree](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0104-maximum-depth-of-binary-tree) |
| [0110-balanced-binary-tree](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0110-balanced-binary-tree) |
| [0124-binary-tree-maximum-path-sum](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0124-binary-tree-maximum-path-sum) |
| [0200-number-of-islands](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0200-number-of-islands) |
| [0211-design-add-and-search-words-data-structure](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0211-design-add-and-search-words-data-structure) |
| [0226-invert-binary-tree](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0226-invert-binary-tree) |
| [0230-kth-smallest-element-in-a-bst](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0230-kth-smallest-element-in-a-bst) |
| [0235-lowest-common-ancestor-of-a-binary-search-tree](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0235-lowest-common-ancestor-of-a-binary-search-tree) |
| [0297-serialize-and-deserialize-binary-tree](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0297-serialize-and-deserialize-binary-tree) |
| [0543-diameter-of-binary-tree](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0543-diameter-of-binary-tree) |
| [0572-subtree-of-another-tree](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0572-subtree-of-another-tree) |
| [0672-bulb-switcher-ii](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0672-bulb-switcher-ii) |
| [0695-max-area-of-island](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0695-max-area-of-island) |
| [1202-smallest-string-with-swaps](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/1202-smallest-string-with-swaps) |
| [1203-sort-items-by-groups-respecting-dependencies](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/1203-sort-items-by-groups-respecting-dependencies) |
| [1254-number-of-closed-islands](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/1254-number-of-closed-islands) |
| [1448-count-good-nodes-in-binary-tree](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/1448-count-good-nodes-in-binary-tree) |
| [1992-find-all-groups-of-farmland](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/1992-find-all-groups-of-farmland) |
| [2097-valid-arrangement-of-pairs](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/2097-valid-arrangement-of-pairs) |
| [3331-find-subtree-sizes-after-changes](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/3331-find-subtree-sizes-after-changes) |
| [3619-count-islands-with-total-value-divisible-by-k](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/3619-count-islands-with-total-value-divisible-by-k) |
| [3841-palindromic-path-queries-in-a-tree](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/3841-palindromic-path-queries-in-a-tree) |
## Breadth-First Search
|  |
| ------- |
| [0100-same-tree](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0100-same-tree) |
| [0102-binary-tree-level-order-traversal](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0102-binary-tree-level-order-traversal) |
| [0104-maximum-depth-of-binary-tree](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0104-maximum-depth-of-binary-tree) |
| [0107-binary-tree-level-order-traversal-ii](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0107-binary-tree-level-order-traversal-ii) |
| [0200-number-of-islands](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0200-number-of-islands) |
| [0226-invert-binary-tree](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0226-invert-binary-tree) |
| [0297-serialize-and-deserialize-binary-tree](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0297-serialize-and-deserialize-binary-tree) |
| [0672-bulb-switcher-ii](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0672-bulb-switcher-ii) |
| [0695-max-area-of-island](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0695-max-area-of-island) |
| [1202-smallest-string-with-swaps](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/1202-smallest-string-with-swaps) |
| [1203-sort-items-by-groups-respecting-dependencies](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/1203-sort-items-by-groups-respecting-dependencies) |
| [1254-number-of-closed-islands](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/1254-number-of-closed-islands) |
| [1448-count-good-nodes-in-binary-tree](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/1448-count-good-nodes-in-binary-tree) |
| [1992-find-all-groups-of-farmland](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/1992-find-all-groups-of-farmland) |
| [3619-count-islands-with-total-value-divisible-by-k](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/3619-count-islands-with-total-value-divisible-by-k) |
## Sliding Window
|  |
| ------- |
| [0003-longest-substring-without-repeating-characters](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0003-longest-substring-without-repeating-characters) |
| [0076-minimum-window-substring](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0076-minimum-window-substring) |
| [0239-sliding-window-maximum](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0239-sliding-window-maximum) |
| [0424-longest-repeating-character-replacement](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0424-longest-repeating-character-replacement) |
| [0567-permutation-in-string](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0567-permutation-in-string) |
| [3364-minimum-positive-sum-subarray](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/3364-minimum-positive-sum-subarray) |
| [3411-maximum-subarray-with-equal-products](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/3411-maximum-subarray-with-equal-products) |
| [3420-count-non-decreasing-subarrays-after-k-operations](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/3420-count-non-decreasing-subarrays-after-k-operations) |
## Tree
|  |
| ------- |
| [0098-validate-binary-search-tree](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0098-validate-binary-search-tree) |
| [0100-same-tree](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0100-same-tree) |
| [0102-binary-tree-level-order-traversal](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0102-binary-tree-level-order-traversal) |
| [0104-maximum-depth-of-binary-tree](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0104-maximum-depth-of-binary-tree) |
| [0105-construct-binary-tree-from-preorder-and-inorder-traversal](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0105-construct-binary-tree-from-preorder-and-inorder-traversal) |
| [0107-binary-tree-level-order-traversal-ii](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0107-binary-tree-level-order-traversal-ii) |
| [0110-balanced-binary-tree](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0110-balanced-binary-tree) |
| [0124-binary-tree-maximum-path-sum](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0124-binary-tree-maximum-path-sum) |
| [0226-invert-binary-tree](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0226-invert-binary-tree) |
| [0230-kth-smallest-element-in-a-bst](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0230-kth-smallest-element-in-a-bst) |
| [0235-lowest-common-ancestor-of-a-binary-search-tree](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0235-lowest-common-ancestor-of-a-binary-search-tree) |
| [0297-serialize-and-deserialize-binary-tree](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0297-serialize-and-deserialize-binary-tree) |
| [0543-diameter-of-binary-tree](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0543-diameter-of-binary-tree) |
| [0572-subtree-of-another-tree](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0572-subtree-of-another-tree) |
| [1448-count-good-nodes-in-binary-tree](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/1448-count-good-nodes-in-binary-tree) |
| [3331-find-subtree-sizes-after-changes](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/3331-find-subtree-sizes-after-changes) |
| [3841-palindromic-path-queries-in-a-tree](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/3841-palindromic-path-queries-in-a-tree) |
## Binary Indexed Tree
|  |
| ------- |
| [3841-palindromic-path-queries-in-a-tree](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/3841-palindromic-path-queries-in-a-tree) |
## Segment Tree
|  |
| ------- |
| [3420-count-non-decreasing-subarrays-after-k-operations](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/3420-count-non-decreasing-subarrays-after-k-operations) |
| [3841-palindromic-path-queries-in-a-tree](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/3841-palindromic-path-queries-in-a-tree) |
## Graph Theory
|  |
| ------- |
| [1203-sort-items-by-groups-respecting-dependencies](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/1203-sort-items-by-groups-respecting-dependencies) |
| [1791-find-center-of-star-graph](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/1791-find-center-of-star-graph) |
| [2076-process-restricted-friend-requests](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/2076-process-restricted-friend-requests) |
| [2097-valid-arrangement-of-pairs](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/2097-valid-arrangement-of-pairs) |
| [3530-maximum-profit-from-valid-topological-order-in-dag](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/3530-maximum-profit-from-valid-topological-order-in-dag) |
| [3970-shortest-path-with-at-most-k-consecutive-identical-characters](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/3970-shortest-path-with-at-most-k-consecutive-identical-characters) |
## Shortest Path
|  |
| ------- |
| [3970-shortest-path-with-at-most-k-consecutive-identical-characters](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/3970-shortest-path-with-at-most-k-consecutive-identical-characters) |
## Queue
|  |
| ------- |
| [0232-implement-queue-using-stacks](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0232-implement-queue-using-stacks) |
| [0239-sliding-window-maximum](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0239-sliding-window-maximum) |
| [1700-number-of-students-unable-to-eat-lunch](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/1700-number-of-students-unable-to-eat-lunch) |
| [2073-time-needed-to-buy-tickets](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/2073-time-needed-to-buy-tickets) |
| [3420-count-non-decreasing-subarrays-after-k-operations](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/3420-count-non-decreasing-subarrays-after-k-operations) |
## Monotonic Queue
|  |
| ------- |
| [0239-sliding-window-maximum](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0239-sliding-window-maximum) |
| [3420-count-non-decreasing-subarrays-after-k-operations](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/3420-count-non-decreasing-subarrays-after-k-operations) |
## Range Minimum/Maximum Query
|  |
| ------- |
| [0084-largest-rectangle-in-histogram](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0084-largest-rectangle-in-histogram) |
| [0239-sliding-window-maximum](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0239-sliding-window-maximum) |
## Design
|  |
| ------- |
| [0146-lru-cache](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0146-lru-cache) |
| [0155-min-stack](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0155-min-stack) |
| [0208-implement-trie-prefix-tree](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0208-implement-trie-prefix-tree) |
| [0211-design-add-and-search-words-data-structure](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0211-design-add-and-search-words-data-structure) |
| [0232-implement-queue-using-stacks](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0232-implement-queue-using-stacks) |
| [0297-serialize-and-deserialize-binary-tree](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0297-serialize-and-deserialize-binary-tree) |
| [0355-design-twitter](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0355-design-twitter) |
| [0981-time-based-key-value-store](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0981-time-based-key-value-store) |
| [1352-product-of-the-last-k-numbers](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/1352-product-of-the-last-k-numbers) |
| [1357-apply-discount-every-n-orders](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/1357-apply-discount-every-n-orders) |
| [2013-detect-squares](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/2013-detect-squares) |
## Linked List
|  |
| ------- |
| [0002-add-two-numbers](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0002-add-two-numbers) |
| [0019-remove-nth-node-from-end-of-list](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0019-remove-nth-node-from-end-of-list) |
| [0021-merge-two-sorted-lists](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0021-merge-two-sorted-lists) |
| [0023-merge-k-sorted-lists](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0023-merge-k-sorted-lists) |
| [0025-reverse-nodes-in-k-group](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0025-reverse-nodes-in-k-group) |
| [0138-copy-list-with-random-pointer](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0138-copy-list-with-random-pointer) |
| [0141-linked-list-cycle](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0141-linked-list-cycle) |
| [0143-reorder-list](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0143-reorder-list) |
| [0146-lru-cache](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0146-lru-cache) |
| [0206-reverse-linked-list](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0206-reverse-linked-list) |
| [0355-design-twitter](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0355-design-twitter) |
## Recursion
|  |
| ------- |
| [0002-add-two-numbers](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0002-add-two-numbers) |
| [0021-merge-two-sorted-lists](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0021-merge-two-sorted-lists) |
| [0025-reverse-nodes-in-k-group](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0025-reverse-nodes-in-k-group) |
| [0143-reorder-list](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0143-reorder-list) |
| [0206-reverse-linked-list](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0206-reverse-linked-list) |
## Merge Sort
|  |
| ------- |
| [0023-merge-k-sorted-lists](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0023-merge-k-sorted-lists) |
## Tournament Sort
|  |
| ------- |
| [0023-merge-k-sorted-lists](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0023-merge-k-sorted-lists) |
## Doubly-Linked List
|  |
| ------- |
| [0146-lru-cache](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0146-lru-cache) |
## Simulation
|  |
| ------- |
| [0043-multiply-strings](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0043-multiply-strings) |
| [0054-spiral-matrix](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0054-spiral-matrix) |
| [1441-build-an-array-with-stack-operations](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/1441-build-an-array-with-stack-operations) |
| [1606-find-servers-that-handled-most-number-of-requests](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/1606-find-servers-that-handled-most-number-of-requests) |
| [1700-number-of-students-unable-to-eat-lunch](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/1700-number-of-students-unable-to-eat-lunch) |
| [1929-concatenation-of-array](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/1929-concatenation-of-array) |
| [2073-time-needed-to-buy-tickets](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/2073-time-needed-to-buy-tickets) |
| [2243-calculate-digit-sum-of-a-string](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/2243-calculate-digit-sum-of-a-string) |
| [2295-replace-elements-in-an-array](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/2295-replace-elements-in-an-array) |
| [3360-stone-removal-game](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/3360-stone-removal-game) |
| [3561-resulting-string-after-adjacent-removals](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/3561-resulting-string-after-adjacent-removals) |
| [3842-toggle-light-bulbs](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/3842-toggle-light-bulbs) |
| [3894-traffic-signal-color](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/3894-traffic-signal-color) |
## Ordered Set
|  |
| ------- |
| [1606-find-servers-that-handled-most-number-of-requests](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/1606-find-servers-that-handled-most-number-of-requests) |
## Bracket Sequences
|  |
| ------- |
| [0020-valid-parentheses](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0020-valid-parentheses) |
| [0022-generate-parentheses](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0022-generate-parentheses) |
| [0678-valid-parenthesis-string](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0678-valid-parenthesis-string) |
## Binary Tree
|  |
| ------- |
| [0098-validate-binary-search-tree](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0098-validate-binary-search-tree) |
| [0100-same-tree](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0100-same-tree) |
| [0102-binary-tree-level-order-traversal](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0102-binary-tree-level-order-traversal) |
| [0104-maximum-depth-of-binary-tree](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0104-maximum-depth-of-binary-tree) |
| [0105-construct-binary-tree-from-preorder-and-inorder-traversal](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0105-construct-binary-tree-from-preorder-and-inorder-traversal) |
| [0107-binary-tree-level-order-traversal-ii](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0107-binary-tree-level-order-traversal-ii) |
| [0110-balanced-binary-tree](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0110-balanced-binary-tree) |
| [0124-binary-tree-maximum-path-sum](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0124-binary-tree-maximum-path-sum) |
| [0226-invert-binary-tree](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0226-invert-binary-tree) |
| [0230-kth-smallest-element-in-a-bst](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0230-kth-smallest-element-in-a-bst) |
| [0235-lowest-common-ancestor-of-a-binary-search-tree](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0235-lowest-common-ancestor-of-a-binary-search-tree) |
| [0297-serialize-and-deserialize-binary-tree](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0297-serialize-and-deserialize-binary-tree) |
| [0543-diameter-of-binary-tree](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0543-diameter-of-binary-tree) |
| [0572-subtree-of-another-tree](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0572-subtree-of-another-tree) |
| [1448-count-good-nodes-in-binary-tree](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/1448-count-good-nodes-in-binary-tree) |
## DP on Trees
|  |
| ------- |
| [0124-binary-tree-maximum-path-sum](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0124-binary-tree-maximum-path-sum) |
| [0543-diameter-of-binary-tree](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0543-diameter-of-binary-tree) |
## Trie
|  |
| ------- |
| [0208-implement-trie-prefix-tree](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0208-implement-trie-prefix-tree) |
| [0211-design-add-and-search-words-data-structure](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0211-design-add-and-search-words-data-structure) |
| [0212-word-search-ii](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0212-word-search-ii) |
## String Matching
|  |
| ------- |
| [0459-repeated-substring-pattern](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0459-repeated-substring-pattern) |
| [0572-subtree-of-another-tree](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0572-subtree-of-another-tree) |
| [0686-repeated-string-match](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0686-repeated-string-match) |
| [0796-rotate-string](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0796-rotate-string) |
| [2301-match-substring-after-replacement](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/2301-match-substring-after-replacement) |
## Hash Function
|  |
| ------- |
| [0572-subtree-of-another-tree](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0572-subtree-of-another-tree) |
| [3934-smallest-unique-subarray](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/3934-smallest-unique-subarray) |
## Binary Search Tree
|  |
| ------- |
| [0098-validate-binary-search-tree](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0098-validate-binary-search-tree) |
| [0230-kth-smallest-element-in-a-bst](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0230-kth-smallest-element-in-a-bst) |
| [0235-lowest-common-ancestor-of-a-binary-search-tree](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0235-lowest-common-ancestor-of-a-binary-search-tree) |
## Binary Lifting
|  |
| ------- |
| [0235-lowest-common-ancestor-of-a-binary-search-tree](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0235-lowest-common-ancestor-of-a-binary-search-tree) |
## Lowest Common Ancestor
|  |
| ------- |
| [0235-lowest-common-ancestor-of-a-binary-search-tree](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0235-lowest-common-ancestor-of-a-binary-search-tree) |
## Data Stream
|  |
| ------- |
| [1352-product-of-the-last-k-numbers](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/1352-product-of-the-last-k-numbers) |
| [2013-detect-squares](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/2013-detect-squares) |
## Quicksort
|  |
| ------- |
| [0056-merge-intervals](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0056-merge-intervals) |
## Backtracking
|  |
| ------- |
| [0017-letter-combinations-of-a-phone-number](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0017-letter-combinations-of-a-phone-number) |
| [0022-generate-parentheses](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0022-generate-parentheses) |
| [0212-word-search-ii](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0212-word-search-ii) |
## Rolling Hash
|  |
| ------- |
| [3934-smallest-unique-subarray](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/3934-smallest-unique-subarray) |
## Suffix Array
|  |
| ------- |
| [3934-smallest-unique-subarray](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/3934-smallest-unique-subarray) |
## Memoization
|  |
| ------- |
| [0070-climbing-stairs](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0070-climbing-stairs) |
## Geometry
|  |
| ------- |
| [0973-k-closest-points-to-origin](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0973-k-closest-points-to-origin) |
## K-D Tree
|  |
| ------- |
| [0973-k-closest-points-to-origin](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0973-k-closest-points-to-origin) |
## Combinatorics
|  |
| ------- |
| [1201-ugly-number-iii](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/1201-ugly-number-iii) |
## Least Common Multiple
|  |
| ------- |
| [1201-ugly-number-iii](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/1201-ugly-number-iii) |
## Euclidean Algorithm
|  |
| ------- |
| [1201-ugly-number-iii](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/1201-ugly-number-iii) |
## Greatest Common Divisor
|  |
| ------- |
| [1201-ugly-number-iii](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/1201-ugly-number-iii) |
## Inclusion-Exclusion Principle
|  |
| ------- |
| [1201-ugly-number-iii](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/1201-ugly-number-iii) |
## Topological Sort
|  |
| ------- |
| [1203-sort-items-by-groups-respecting-dependencies](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/1203-sort-items-by-groups-respecting-dependencies) |
| [3530-maximum-profit-from-valid-topological-order-in-dag](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/3530-maximum-profit-from-valid-topological-order-in-dag) |
## Directed Acyclic Graph
|  |
| ------- |
| [1203-sort-items-by-groups-respecting-dependencies](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/1203-sort-items-by-groups-respecting-dependencies) |
## Eulerian Circuit
|  |
| ------- |
| [2097-valid-arrangement-of-pairs](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/2097-valid-arrangement-of-pairs) |
## Eulerian Path
|  |
| ------- |
| [2097-valid-arrangement-of-pairs](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/2097-valid-arrangement-of-pairs) |
## Semi-Eulerian Graph
|  |
| ------- |
| [2097-valid-arrangement-of-pairs](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/2097-valid-arrangement-of-pairs) |
## Li Chao Tree
|  |
| ------- |
| [3500-minimum-cost-to-divide-array-into-subarrays](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/3500-minimum-cost-to-divide-array-into-subarrays) |
## Counting Sort
|  |
| ------- |
| [1365-how-many-numbers-are-smaller-than-the-current-number](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/1365-how-many-numbers-are-smaller-than-the-current-number) |
## Brainteaser
|  |
| ------- |
| [0319-bulb-switcher](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0319-bulb-switcher) |
## Bitmask
|  |
| ------- |
| [3530-maximum-profit-from-valid-topological-order-in-dag](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/3530-maximum-profit-from-valid-topological-order-in-dag) |
## Interactive
|  |
| ------- |
| [0278-first-bad-version](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0278-first-bad-version) |
## Z Algorithm
|  |
| ------- |
| [0459-repeated-substring-pattern](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0459-repeated-substring-pattern) |
| [0686-repeated-string-match](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0686-repeated-string-match) |
## Knuth–Morris–Pratt Algorithm
|  |
| ------- |
| [0459-repeated-substring-pattern](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0459-repeated-substring-pattern) |
| [0686-repeated-string-match](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0686-repeated-string-match) |
## Boyer–Moore String-Search Algorithm
|  |
| ------- |
| [0686-repeated-string-match](https://github.com/calligraphyguruji/LeetCode-Questions/tree/master/0686-repeated-string-match) |
<!---LeetCode Topics End-->

<!-- NEETCODE150:START -->
## NeetCode 150 — Progress Tracker

**Total Questions:** 150 · **Solved Questions:** 125 · **Remaining Questions:** 25

**Completion:** 83.3%

Progress: ████████████████░░░░ 83.3%

Official [roadmap](https://neetcode.io/roadmap) and [practice list](https://neetcode.io/practice), verified 2026-10-18. Topics follow the current official practice order; the roadmap itself is a dependency graph. Titles and ordering are preserved from NeetCode; LeetCode IDs and URLs are cross-checked against its catalog.

Generated from existing solution files. Run `python3 organize.py` to refresh; do not edit this block manually. See [maintenance and verification notes](docs/neetcode150.md).

### Arrays & Hashing — 8/9 Solved (88.9%)

| # | Problem | Difficulty | LeetCode Link | Solved | Solution |
|---:|:---|:---:|:---:|:---:|:---|
| 1 | Contains Duplicate | Easy | [LeetCode #217](https://leetcode.com/problems/contains-duplicate/) | ✅ Yes | [Solution](Arrays/0217-contains-duplicate/0217-contains-duplicate.cpp) |
| 2 | Valid Anagram | Easy | [LeetCode #242](https://leetcode.com/problems/valid-anagram/) | ✅ Yes | [Solution](Arrays/0242-valid-anagram/0242-valid-anagram.cpp) |
| 3 | Two Sum | Easy | [LeetCode #1](https://leetcode.com/problems/two-sum/) | ✅ Yes | [Solution](Arrays/0001-two-sum/0001-two-sum.cpp) |
| 4 | Group Anagrams | Medium | [LeetCode #49](https://leetcode.com/problems/group-anagrams/) | ✅ Yes | [Solution](Arrays/0049-group-anagrams/0049-group-anagrams.cpp) |
| 5 | Top K Frequent Elements | Medium | [LeetCode #347](https://leetcode.com/problems/top-k-frequent-elements/) | ✅ Yes | [Solution](Heaps/0347-top-k-frequent-elements/0347-top-k-frequent-elements.cpp) |
| 6 | Encode and Decode Strings | Medium | [LeetCode #271](https://leetcode.com/problems/encode-and-decode-strings/) | ❌ No | — |
| 7 | Product of Array Except Self | Medium | [LeetCode #238](https://leetcode.com/problems/product-of-array-except-self/) | ✅ Yes | [Solution](Arrays/0238-product-of-array-except-self/0238-product-of-array-except-self.cpp) |
| 8 | Valid Sudoku | Medium | [LeetCode #36](https://leetcode.com/problems/valid-sudoku/) | ✅ Yes | [Solution](Arrays/0036-valid-sudoku/0036-valid-sudoku.cpp) |
| 9 | Longest Consecutive Sequence | Medium | [LeetCode #128](https://leetcode.com/problems/longest-consecutive-sequence/) | ✅ Yes | [Solution](Arrays/0128-longest-consecutive-sequence/0128-longest-consecutive-sequence.cpp) |

### Two Pointers — 5/5 Solved (100.0%)

| # | Problem | Difficulty | LeetCode Link | Solved | Solution |
|---:|:---|:---:|:---:|:---:|:---|
| 10 | Valid Palindrome | Easy | [LeetCode #125](https://leetcode.com/problems/valid-palindrome/) | ✅ Yes | [Solution](Arrays/0125-valid-palindrome/0125-valid-palindrome.cpp) |
| 11 | Two Sum II Input Array Is Sorted | Medium | [LeetCode #167](https://leetcode.com/problems/two-sum-ii-input-array-is-sorted/) | ✅ Yes | [Solution](Arrays/0167-two-sum-ii-input-array-is-sorted/0167-two-sum-ii-input-array-is-sorted.cpp) |
| 12 | 3Sum | Medium | [LeetCode #15](https://leetcode.com/problems/3sum/) | ✅ Yes | [Solution](Arrays/0015-3sum/0015-3sum.cpp) |
| 13 | Container With Most Water | Medium | [LeetCode #11](https://leetcode.com/problems/container-with-most-water/) | ✅ Yes | [Solution](Arrays/0011-container-with-most-water/0011-container-with-most-water.cpp) |
| 14 | Trapping Rain Water | Hard | [LeetCode #42](https://leetcode.com/problems/trapping-rain-water/) | ✅ Yes | [Solution](DynamicProgramming/0042-trapping-rain-water/0042-trapping-rain-water.cpp) |

### Sliding Window — 6/6 Solved (100.0%)

| # | Problem | Difficulty | LeetCode Link | Solved | Solution |
|---:|:---|:---:|:---:|:---:|:---|
| 15 | Best Time to Buy And Sell Stock | Easy | [LeetCode #121](https://leetcode.com/problems/best-time-to-buy-and-sell-stock/) | ✅ Yes | [Solution](DynamicProgramming/0121-best-time-to-buy-and-sell-stock/0121-best-time-to-buy-and-sell-stock.cpp) |
| 16 | Longest Substring Without Repeating Characters | Medium | [LeetCode #3](https://leetcode.com/problems/longest-substring-without-repeating-characters/) | ✅ Yes | [Solution 1](Arrays/0003-longest-substring-without-repeating-characters/0003-longest-substring-without-repeating-characters.cpp) · [Solution 2](Arrays/0003-longest-substring-without-repeating-characters/0003-longest-substring-without-repeating-characters.java) |
| 17 | Longest Repeating Character Replacement | Medium | [LeetCode #424](https://leetcode.com/problems/longest-repeating-character-replacement/) | ✅ Yes | [Solution](Arrays/0424-longest-repeating-character-replacement/0424-longest-repeating-character-replacement.cpp) |
| 18 | Permutation In String | Medium | [LeetCode #567](https://leetcode.com/problems/permutation-in-string/) | ✅ Yes | [Solution](Arrays/0567-permutation-in-string/0567-permutation-in-string.cpp) |
| 19 | Minimum Window Substring | Hard | [LeetCode #76](https://leetcode.com/problems/minimum-window-substring/) | ✅ Yes | [Solution](Arrays/0076-minimum-window-substring/0076-minimum-window-substring.cpp) |
| 20 | Sliding Window Maximum | Hard | [LeetCode #239](https://leetcode.com/problems/sliding-window-maximum/) | ✅ Yes | [Solution](Arrays/0239-sliding-window-maximum/0239-sliding-window-maximum.cpp) |

### Binary Search — 7/7 Solved (100.0%)

| # | Problem | Difficulty | LeetCode Link | Solved | Solution |
|---:|:---|:---:|:---:|:---:|:---|
| 21 | Binary Search | Easy | [LeetCode #704](https://leetcode.com/problems/binary-search/) | ✅ Yes | [Solution](BinarySearch/0704-binary-search/0704-binary-search.cpp) |
| 22 | Search a 2D Matrix | Medium | [LeetCode #74](https://leetcode.com/problems/search-a-2d-matrix/) | ✅ Yes | [Solution](BinarySearch/0074-search-a-2d-matrix/0074-search-a-2d-matrix.cpp) |
| 23 | Koko Eating Bananas | Medium | [LeetCode #875](https://leetcode.com/problems/koko-eating-bananas/) | ✅ Yes | [Solution](BinarySearch/0875-koko-eating-bananas/0875-koko-eating-bananas.cpp) |
| 24 | Find Minimum In Rotated Sorted Array | Medium | [LeetCode #153](https://leetcode.com/problems/find-minimum-in-rotated-sorted-array/) | ✅ Yes | [Solution](BinarySearch/0153-find-minimum-in-rotated-sorted-array/0153-find-minimum-in-rotated-sorted-array.cpp) |
| 25 | Search In Rotated Sorted Array | Medium | [LeetCode #33](https://leetcode.com/problems/search-in-rotated-sorted-array/) | ✅ Yes | [Solution](BinarySearch/0033-search-in-rotated-sorted-array/0033-search-in-rotated-sorted-array.cpp) |
| 26 | Time Based Key Value Store | Medium | [LeetCode #981](https://leetcode.com/problems/time-based-key-value-store/) | ✅ Yes | [Solution](BinarySearch/0981-time-based-key-value-store/0981-time-based-key-value-store.cpp) |
| 27 | Median of Two Sorted Arrays | Hard | [LeetCode #4](https://leetcode.com/problems/median-of-two-sorted-arrays/) | ✅ Yes | [Solution](BinarySearch/0004-median-of-two-sorted-arrays/0004-median-of-two-sorted-arrays.cpp) |

### Linked List — 11/11 Solved (100.0%)

| # | Problem | Difficulty | LeetCode Link | Solved | Solution |
|---:|:---|:---:|:---:|:---:|:---|
| 28 | Reverse Linked List | Easy | [LeetCode #206](https://leetcode.com/problems/reverse-linked-list/) | ✅ Yes | [Solution](Linked-List/0206-reverse-linked-list/0206-reverse-linked-list.cpp) |
| 29 | Merge Two Sorted Lists | Easy | [LeetCode #21](https://leetcode.com/problems/merge-two-sorted-lists/) | ✅ Yes | [Solution](Linked-List/0021-merge-two-sorted-lists/0021-merge-two-sorted-lists.cpp) |
| 30 | Linked List Cycle | Easy | [LeetCode #141](https://leetcode.com/problems/linked-list-cycle/) | ✅ Yes | [Solution](Linked-List/0141-linked-list-cycle/0141-linked-list-cycle.cpp) |
| 31 | Reorder List | Medium | [LeetCode #143](https://leetcode.com/problems/reorder-list/) | ✅ Yes | [Solution](Linked-List/0143-reorder-list/0143-reorder-list.cpp) |
| 32 | Remove Nth Node From End of List | Medium | [LeetCode #19](https://leetcode.com/problems/remove-nth-node-from-end-of-list/) | ✅ Yes | [Solution](Linked-List/0019-remove-nth-node-from-end-of-list/0019-remove-nth-node-from-end-of-list.cpp) |
| 33 | Copy List With Random Pointer | Medium | [LeetCode #138](https://leetcode.com/problems/copy-list-with-random-pointer/) | ✅ Yes | [Solution](Linked-List/0138-copy-list-with-random-pointer/0138-copy-list-with-random-pointer.cpp) |
| 34 | Add Two Numbers | Medium | [LeetCode #2](https://leetcode.com/problems/add-two-numbers/) | ✅ Yes | [Solution](Linked-List/0002-add-two-numbers/0002-add-two-numbers.cpp) |
| 35 | Find The Duplicate Number | Medium | [LeetCode #287](https://leetcode.com/problems/find-the-duplicate-number/) | ✅ Yes | [Solution](Arrays/0287-find-the-duplicate-number/0287-find-the-duplicate-number.cpp) |
| 36 | LRU Cache | Medium | [LeetCode #146](https://leetcode.com/problems/lru-cache/) | ✅ Yes | [Solution](Linked-List/0146-lru-cache/0146-lru-cache.cpp) |
| 37 | Merge K Sorted Lists | Hard | [LeetCode #23](https://leetcode.com/problems/merge-k-sorted-lists/) | ✅ Yes | [Solution](Linked-List/0023-merge-k-sorted-lists/0023-merge-k-sorted-lists.cpp) |
| 38 | Reverse Nodes In K Group | Hard | [LeetCode #25](https://leetcode.com/problems/reverse-nodes-in-k-group/) | ✅ Yes | [Solution](Linked-List/0025-reverse-nodes-in-k-group/0025-reverse-nodes-in-k-group.cpp) |

### Stack — 6/6 Solved (100.0%)

| # | Problem | Difficulty | LeetCode Link | Solved | Solution |
|---:|:---|:---:|:---:|:---:|:---|
| 39 | Valid Parentheses | Easy | [LeetCode #20](https://leetcode.com/problems/valid-parentheses/) | ✅ Yes | [Solution](Arrays/0020-valid-parentheses/0020-valid-parentheses.cpp) |
| 40 | Min Stack | Medium | [LeetCode #155](https://leetcode.com/problems/min-stack/) | ✅ Yes | [Solution](Arrays/0155-min-stack/0155-min-stack.cpp) |
| 41 | Evaluate Reverse Polish Notation | Medium | [LeetCode #150](https://leetcode.com/problems/evaluate-reverse-polish-notation/) | ✅ Yes | [Solution](Arrays/0150-evaluate-reverse-polish-notation/0150-evaluate-reverse-polish-notation.cpp) |
| 42 | Daily Temperatures | Medium | [LeetCode #739](https://leetcode.com/problems/daily-temperatures/) | ✅ Yes | [Solution](Arrays/0739-daily-temperatures/0739-daily-temperatures.cpp) |
| 43 | Car Fleet | Medium | [LeetCode #853](https://leetcode.com/problems/car-fleet/) | ✅ Yes | [Solution](Arrays/0853-car-fleet/0853-car-fleet.cpp) |
| 44 | Largest Rectangle In Histogram | Hard | [LeetCode #84](https://leetcode.com/problems/largest-rectangle-in-histogram/) | ✅ Yes | [Solution](Arrays/0084-largest-rectangle-in-histogram/0084-largest-rectangle-in-histogram.cpp) |

### Trees — 15/15 Solved (100.0%)

| # | Problem | Difficulty | LeetCode Link | Solved | Solution |
|---:|:---|:---:|:---:|:---:|:---|
| 45 | Invert Binary Tree | Easy | [LeetCode #226](https://leetcode.com/problems/invert-binary-tree/) | ✅ Yes | [Solution](Trees/0226-invert-binary-tree/0226-invert-binary-tree.cpp) |
| 46 | Maximum Depth of Binary Tree | Easy | [LeetCode #104](https://leetcode.com/problems/maximum-depth-of-binary-tree/) | ✅ Yes | [Solution](Trees/0104-maximum-depth-of-binary-tree/0104-maximum-depth-of-binary-tree.cpp) |
| 47 | Diameter of Binary Tree | Easy | [LeetCode #543](https://leetcode.com/problems/diameter-of-binary-tree/) | ✅ Yes | [Solution](Trees/0543-diameter-of-binary-tree/0543-diameter-of-binary-tree.cpp) |
| 48 | Balanced Binary Tree | Easy | [LeetCode #110](https://leetcode.com/problems/balanced-binary-tree/) | ✅ Yes | [Solution](Trees/0110-balanced-binary-tree/0110-balanced-binary-tree.cpp) |
| 49 | Same Tree | Easy | [LeetCode #100](https://leetcode.com/problems/same-tree/) | ✅ Yes | [Solution](Trees/0100-same-tree/0100-same-tree.cpp) |
| 50 | Subtree of Another Tree | Easy | [LeetCode #572](https://leetcode.com/problems/subtree-of-another-tree/) | ✅ Yes | [Solution](Trees/0572-subtree-of-another-tree/0572-subtree-of-another-tree.cpp) |
| 51 | Lowest Common Ancestor of a Binary Search Tree | Medium | [LeetCode #235](https://leetcode.com/problems/lowest-common-ancestor-of-a-binary-search-tree/) | ✅ Yes | [Solution](Trees/0235-lowest-common-ancestor-of-a-binary-search-tree/0235-lowest-common-ancestor-of-a-binary-search-tree.cpp) |
| 52 | Binary Tree Level Order Traversal | Medium | [LeetCode #102](https://leetcode.com/problems/binary-tree-level-order-traversal/) | ✅ Yes | [Solution](Trees/0102-binary-tree-level-order-traversal/0102-binary-tree-level-order-traversal.cpp) |
| 53 | Binary Tree Right Side View | Medium | [LeetCode #199](https://leetcode.com/problems/binary-tree-right-side-view/) | ✅ Yes | [Solution 1](Trees/0199-binary-tree-right-side-view/0199-binary-tree-right-side-view-approach-2-bfs.cpp) · [Solution 2](Trees/0199-binary-tree-right-side-view/0199-binary-tree-right-side-view-approach-3-dfs.cpp) · [Solution 3](Trees/0199-binary-tree-right-side-view/0199-binary-tree-right-side-view.cpp) |
| 54 | Count Good Nodes In Binary Tree | Medium | [LeetCode #1448](https://leetcode.com/problems/count-good-nodes-in-binary-tree/) | ✅ Yes | [Solution](Trees/1448-count-good-nodes-in-binary-tree/1448-count-good-nodes-in-binary-tree.cpp) |
| 55 | Validate Binary Search Tree | Medium | [LeetCode #98](https://leetcode.com/problems/validate-binary-search-tree/) | ✅ Yes | [Solution](Trees/0098-validate-binary-search-tree/0098-validate-binary-search-tree.cpp) |
| 56 | Kth Smallest Element In a Bst | Medium | [LeetCode #230](https://leetcode.com/problems/kth-smallest-element-in-a-bst/) | ✅ Yes | [Solution](Trees/0230-kth-smallest-element-in-a-bst/0230-kth-smallest-element-in-a-bst.cpp) |
| 57 | Construct Binary Tree From Preorder And Inorder Traversal | Medium | [LeetCode #105](https://leetcode.com/problems/construct-binary-tree-from-preorder-and-inorder-traversal/) | ✅ Yes | [Solution](Trees/0105-construct-binary-tree-from-preorder-and-inorder-traversal/0105-construct-binary-tree-from-preorder-and-inorder-traversal.cpp) |
| 58 | Binary Tree Maximum Path Sum | Hard | [LeetCode #124](https://leetcode.com/problems/binary-tree-maximum-path-sum/) | ✅ Yes | [Solution](Trees/0124-binary-tree-maximum-path-sum/0124-binary-tree-maximum-path-sum.cpp) |
| 59 | Serialize And Deserialize Binary Tree | Hard | [LeetCode #297](https://leetcode.com/problems/serialize-and-deserialize-binary-tree/) | ✅ Yes | [Solution](Trees/0297-serialize-and-deserialize-binary-tree/0297-serialize-and-deserialize-binary-tree.cpp) |

### Tries — 3/3 Solved (100.0%)

| # | Problem | Difficulty | LeetCode Link | Solved | Solution |
|---:|:---|:---:|:---:|:---:|:---|
| 60 | Implement Trie Prefix Tree | Medium | [LeetCode #208](https://leetcode.com/problems/implement-trie-prefix-tree/) | ✅ Yes | [Solution](Trees/0208-implement-trie-prefix-tree/0208-implement-trie-prefix-tree.cpp) |
| 61 | Design Add And Search Words Data Structure | Medium | [LeetCode #211](https://leetcode.com/problems/design-add-and-search-words-data-structure/) | ✅ Yes | [Solution](Trees/0211-design-add-and-search-words-data-structure/0211-design-add-and-search-words-data-structure.cpp) |
| 62 | Word Search II | Hard | [LeetCode #212](https://leetcode.com/problems/word-search-ii/) | ✅ Yes | [Solution](Trees/0212-word-search-ii/0212-word-search-ii.cpp) |

### Backtracking — 10/10 Solved (100.0%)

| # | Problem | Difficulty | LeetCode Link | Solved | Solution |
|---:|:---|:---:|:---:|:---:|:---|
| 63 | Subsets | Medium | [LeetCode #78](https://leetcode.com/problems/subsets/) | ✅ Yes | [Solution](Backtracking/0078-subsets/0078-subsets.cpp) |
| 64 | Combination Sum | Medium | [LeetCode #39](https://leetcode.com/problems/combination-sum/) | ✅ Yes | [Solution](Backtracking/0039-combination-sum/0039-combination-sum.cpp) |
| 65 | Combination Sum II | Medium | [LeetCode #40](https://leetcode.com/problems/combination-sum-ii/) | ✅ Yes | [Solution](Backtracking/0040-combination-sum-ii/0040-combination-sum-ii.cpp) |
| 66 | Permutations | Medium | [LeetCode #46](https://leetcode.com/problems/permutations/) | ✅ Yes | [Solution](Backtracking/0046-permutations/0046-permutations.cpp) |
| 67 | Subsets II | Medium | [LeetCode #90](https://leetcode.com/problems/subsets-ii/) | ✅ Yes | [Solution](Backtracking/0090-subsets-ii/0090-subsets-ii.cpp) |
| 68 | Generate Parentheses | Medium | [LeetCode #22](https://leetcode.com/problems/generate-parentheses/) | ✅ Yes | [Solution](Backtracking/0022-generate-parentheses/0022-generate-parentheses.cpp) |
| 69 | Word Search | Medium | [LeetCode #79](https://leetcode.com/problems/word-search/) | ✅ Yes | [Solution](Backtracking/0079-word-search/0079-word-search.cpp) |
| 70 | Palindrome Partitioning | Medium | [LeetCode #131](https://leetcode.com/problems/palindrome-partitioning/) | ✅ Yes | [Solution](Backtracking/0131-palindrome-partitioning/0131-palindrome-partitioning.cpp) |
| 71 | Letter Combinations of a Phone Number | Medium | [LeetCode #17](https://leetcode.com/problems/letter-combinations-of-a-phone-number/) | ✅ Yes | [Solution](Backtracking/0017-letter-combinations-of-a-phone-number/0017-letter-combinations-of-a-phone-number.cpp) |
| 72 | N Queens | Hard | [LeetCode #51](https://leetcode.com/problems/n-queens/) | ✅ Yes | [Solution](Backtracking/0051-n-queens/0051-n-queens.cpp) |

### Heap / Priority Queue — 6/7 Solved (85.7%)

| # | Problem | Difficulty | LeetCode Link | Solved | Solution |
|---:|:---|:---:|:---:|:---:|:---|
| 73 | Kth Largest Element In a Stream | Easy | [LeetCode #703](https://leetcode.com/problems/kth-largest-element-in-a-stream/) | ✅ Yes | [Solution](Heaps/0703-kth-largest-element-in-a-stream/0703-kth-largest-element-in-a-stream.cpp) |
| 74 | Last Stone Weight | Easy | [LeetCode #1046](https://leetcode.com/problems/last-stone-weight/) | ✅ Yes | [Solution](Heaps/1046-last-stone-weight/1046-last-stone-weight.cpp) |
| 75 | K Closest Points to Origin | Medium | [LeetCode #973](https://leetcode.com/problems/k-closest-points-to-origin/) | ✅ Yes | [Solution](Heaps/0973-k-closest-points-to-origin/0973-k-closest-points-to-origin.cpp) |
| 76 | Kth Largest Element In An Array | Medium | [LeetCode #215](https://leetcode.com/problems/kth-largest-element-in-an-array/) | ✅ Yes | [Solution](Heaps/0215-kth-largest-element-in-an-array/0215-kth-largest-element-in-an-array.cpp) |
| 77 | Task Scheduler | Medium | [LeetCode #621](https://leetcode.com/problems/task-scheduler/) | ✅ Yes | [Solution](Heaps/0621-task-scheduler/0621-task-scheduler.cpp) |
| 78 | Design Twitter | Medium | [LeetCode #355](https://leetcode.com/problems/design-twitter/) | ✅ Yes | [Solution](Heaps/0355-design-twitter/0355-design-twitter.cpp) |
| 79 | Find Median From Data Stream | Hard | [LeetCode #295](https://leetcode.com/problems/find-median-from-data-stream/) | ❌ No | — |

### Graphs — 7/13 Solved (53.8%)

| # | Problem | Difficulty | LeetCode Link | Solved | Solution |
|---:|:---|:---:|:---:|:---:|:---|
| 80 | Number of Islands | Medium | [LeetCode #200](https://leetcode.com/problems/number-of-islands/) | ✅ Yes | [Solution](Graphs/0200-number-of-islands/0200-number-of-islands.cpp) |
| 81 | Max Area of Island | Medium | [LeetCode #695](https://leetcode.com/problems/max-area-of-island/) | ✅ Yes | [Solution](Graphs/0695-max-area-of-island/0695-max-area-of-island.cpp) |
| 82 | Clone Graph | Medium | [LeetCode #133](https://leetcode.com/problems/clone-graph/) | ✅ Yes | [Solution](Graphs/0133-clone-graph/0133-clone-graph.cpp) |
| 83 | Walls And Gates | Medium | [LeetCode #286](https://leetcode.com/problems/walls-and-gates/) | ❌ No | — |
| 84 | Rotting Oranges | Medium | [LeetCode #994](https://leetcode.com/problems/rotting-oranges/) | ✅ Yes | [Solution](Graphs/0994-rotting-oranges/0994-rotting-oranges.cpp) |
| 85 | Pacific Atlantic Water Flow | Medium | [LeetCode #417](https://leetcode.com/problems/pacific-atlantic-water-flow/) | ❌ No | — |
| 86 | Surrounded Regions | Medium | [LeetCode #130](https://leetcode.com/problems/surrounded-regions/) | ❌ No | — |
| 87 | Course Schedule | Medium | [LeetCode #207](https://leetcode.com/problems/course-schedule/) | ✅ Yes | [Solution](Graphs/0207-course-schedule/0207-course-schedule.cpp) |
| 88 | Course Schedule II | Medium | [LeetCode #210](https://leetcode.com/problems/course-schedule-ii/) | ✅ Yes | [Solution](Graphs/0210-course-schedule-ii/0210-course-schedule-ii.cpp) |
| 89 | Graph Valid Tree | Medium | [LeetCode #261](https://leetcode.com/problems/graph-valid-tree/) | ❌ No | — |
| 90 | Number of Connected Components In An Undirected Graph | Medium | [LeetCode #323](https://leetcode.com/problems/number-of-connected-components-in-an-undirected-graph/) | ❌ No | — |
| 91 | Redundant Connection | Medium | [LeetCode #684](https://leetcode.com/problems/redundant-connection/) | ✅ Yes | [Solution](Graphs/0684-redundant-connection/0684-redundant-connection.cpp) |
| 92 | Word Ladder | Hard | [LeetCode #127](https://leetcode.com/problems/word-ladder/) | ❌ No | — |

### Advanced Graphs — 3/6 Solved (50.0%)

| # | Problem | Difficulty | LeetCode Link | Solved | Solution |
|---:|:---|:---:|:---:|:---:|:---|
| 93 | Network Delay Time | Medium | [LeetCode #743](https://leetcode.com/problems/network-delay-time/) | ✅ Yes | [Solution](Graphs/0743-network-delay-time/0743-network-delay-time.cpp) |
| 94 | Reconstruct Itinerary | Hard | [LeetCode #332](https://leetcode.com/problems/reconstruct-itinerary/) | ❌ No | — |
| 95 | Min Cost to Connect All Points | Medium | [LeetCode #1584](https://leetcode.com/problems/min-cost-to-connect-all-points/) | ✅ Yes | [Solution](Graphs/1584-min-cost-to-connect-all-points/1584-min-cost-to-connect-all-points.cpp) |
| 96 | Swim In Rising Water | Hard | [LeetCode #778](https://leetcode.com/problems/swim-in-rising-water/) | ❌ No | — |
| 97 | Alien Dictionary | Hard | [LeetCode #269](https://leetcode.com/problems/alien-dictionary/) | ❌ No | — |
| 98 | Cheapest Flights Within K Stops | Medium | [LeetCode #787](https://leetcode.com/problems/cheapest-flights-within-k-stops/) | ✅ Yes | [Solution](Graphs/0787-cheapest-flights-within-k-stops/0787-cheapest-flights-within-k-stops.cpp) |

### 1-D Dynamic Programming — 8/12 Solved (66.7%)

| # | Problem | Difficulty | LeetCode Link | Solved | Solution |
|---:|:---|:---:|:---:|:---:|:---|
| 99 | Climbing Stairs | Easy | [LeetCode #70](https://leetcode.com/problems/climbing-stairs/) | ✅ Yes | [Solution](DynamicProgramming/0070-climbing-stairs/0070-climbing-stairs.cpp) |
| 100 | Min Cost Climbing Stairs | Easy | [LeetCode #746](https://leetcode.com/problems/min-cost-climbing-stairs/) | ✅ Yes | [Solution](DynamicProgramming/0746-min-cost-climbing-stairs/0746-min-cost-climbing-stairs.cpp) |
| 101 | House Robber | Medium | [LeetCode #198](https://leetcode.com/problems/house-robber/) | ✅ Yes | [Solution](DynamicProgramming/0198-house-robber/0198-house-robber.cpp) |
| 102 | House Robber II | Medium | [LeetCode #213](https://leetcode.com/problems/house-robber-ii/) | ✅ Yes | [Solution](DynamicProgramming/0213-house-robber-ii/0213-house-robber-ii.cpp) |
| 103 | Longest Palindromic Substring | Medium | [LeetCode #5](https://leetcode.com/problems/longest-palindromic-substring/) | ✅ Yes | [Solution](DynamicProgramming/0005-longest-palindromic-substring/0005-longest-palindromic-substring.cpp) |
| 104 | Palindromic Substrings | Medium | [LeetCode #647](https://leetcode.com/problems/palindromic-substrings/) | ✅ Yes | [Solution](DynamicProgramming/0647-palindromic-substrings/0647-palindromic-substrings.cpp) |
| 105 | Decode Ways | Medium | [LeetCode #91](https://leetcode.com/problems/decode-ways/) | ❌ No | — |
| 106 | Coin Change | Medium | [LeetCode #322](https://leetcode.com/problems/coin-change/) | ✅ Yes | [Solution](DynamicProgramming/0322-coin-change/0322-coin-change.cpp) |
| 107 | Maximum Product Subarray | Medium | [LeetCode #152](https://leetcode.com/problems/maximum-product-subarray/) | ❌ No | — |
| 108 | Word Break | Medium | [LeetCode #139](https://leetcode.com/problems/word-break/) | ❌ No | — |
| 109 | Longest Increasing Subsequence | Medium | [LeetCode #300](https://leetcode.com/problems/longest-increasing-subsequence/) | ✅ Yes | [Solution](DynamicProgramming/0300-longest-increasing-subsequence/0300-longest-increasing-subsequence.cpp) |
| 110 | Partition Equal Subset Sum | Medium | [LeetCode #416](https://leetcode.com/problems/partition-equal-subset-sum/) | ❌ No | — |

### 2-D Dynamic Programming — 5/11 Solved (45.5%)

| # | Problem | Difficulty | LeetCode Link | Solved | Solution |
|---:|:---|:---:|:---:|:---:|:---|
| 111 | Unique Paths | Medium | [LeetCode #62](https://leetcode.com/problems/unique-paths/) | ✅ Yes | [Solution](DynamicProgramming/0062-unique-paths/0062-unique-paths.cpp) |
| 112 | Longest Common Subsequence | Medium | [LeetCode #1143](https://leetcode.com/problems/longest-common-subsequence/) | ✅ Yes | [Solution](DynamicProgramming/1143-longest-common-subsequence/1143-longest-common-subsequence.cpp) |
| 113 | Best Time to Buy And Sell Stock With Cooldown | Medium | [LeetCode #309](https://leetcode.com/problems/best-time-to-buy-and-sell-stock-with-cooldown/) | ✅ Yes | [Solution](DynamicProgramming/0309-best-time-to-buy-and-sell-stock-with-cooldown/0309-best-time-to-buy-and-sell-stock-with-cooldown.cpp) |
| 114 | Coin Change II | Medium | [LeetCode #518](https://leetcode.com/problems/coin-change-ii/) | ❌ No | — |
| 115 | Target Sum | Medium | [LeetCode #494](https://leetcode.com/problems/target-sum/) | ✅ Yes | [Solution](Backtracking/0494-target-sum/0494-target-sum.cpp) |
| 116 | Interleaving String | Medium | [LeetCode #97](https://leetcode.com/problems/interleaving-string/) | ❌ No | — |
| 117 | Longest Increasing Path In a Matrix | Hard | [LeetCode #329](https://leetcode.com/problems/longest-increasing-path-in-a-matrix/) | ❌ No | — |
| 118 | Distinct Subsequences | Hard | [LeetCode #115](https://leetcode.com/problems/distinct-subsequences/) | ❌ No | — |
| 119 | Edit Distance | Medium | [LeetCode #72](https://leetcode.com/problems/edit-distance/) | ✅ Yes | [Solution](DynamicProgramming/0072-edit-distance/0072-edit-distance.cpp) |
| 120 | Burst Balloons | Hard | [LeetCode #312](https://leetcode.com/problems/burst-balloons/) | ❌ No | — |
| 121 | Regular Expression Matching | Hard | [LeetCode #10](https://leetcode.com/problems/regular-expression-matching/) | ❌ No | — |

### Greedy — 7/8 Solved (87.5%)

| # | Problem | Difficulty | LeetCode Link | Solved | Solution |
|---:|:---|:---:|:---:|:---:|:---|
| 122 | Maximum Subarray | Medium | [LeetCode #53](https://leetcode.com/problems/maximum-subarray/) | ✅ Yes | [Solution](DynamicProgramming/0053-maximum-subarray/0053-maximum-subarray.cpp) |
| 123 | Jump Game | Medium | [LeetCode #55](https://leetcode.com/problems/jump-game/) | ✅ Yes | [Solution](Greedy/0055-jump-game/0055-jump-game.cpp) |
| 124 | Jump Game II | Medium | [LeetCode #45](https://leetcode.com/problems/jump-game-ii/) | ✅ Yes | [Solution](Greedy/0045-jump-game-ii/0045-jump-game-ii.cpp) |
| 125 | Gas Station | Medium | [LeetCode #134](https://leetcode.com/problems/gas-station/) | ✅ Yes | [Solution](Greedy/0134-gas-station/0134-gas-station.cpp) |
| 126 | Hand of Straights | Medium | [LeetCode #846](https://leetcode.com/problems/hand-of-straights/) | ✅ Yes | [Solution](Greedy/0846-hand-of-straights/0846-hand-of-straights.cpp) |
| 127 | Merge Triplets to Form Target Triplet | Medium | [LeetCode #1899](https://leetcode.com/problems/merge-triplets-to-form-target-triplet/) | ❌ No | — |
| 128 | Partition Labels | Medium | [LeetCode #763](https://leetcode.com/problems/partition-labels/) | ✅ Yes | [Solution](Greedy/0763-partition-labels/0763-partition-labels.cpp) |
| 129 | Valid Parenthesis String | Medium | [LeetCode #678](https://leetcode.com/problems/valid-parenthesis-string/) | ✅ Yes | [Solution](Greedy/0678-valid-parenthesis-string/0678-valid-parenthesis-string.cpp) |

### Intervals — 3/6 Solved (50.0%)

| # | Problem | Difficulty | LeetCode Link | Solved | Solution |
|---:|:---|:---:|:---:|:---:|:---|
| 130 | Insert Interval | Medium | [LeetCode #57](https://leetcode.com/problems/insert-interval/) | ✅ Yes | [Solution](Arrays/0057-insert-interval/0057-insert-interval.cpp) |
| 131 | Merge Intervals | Medium | [LeetCode #56](https://leetcode.com/problems/merge-intervals/) | ✅ Yes | [Solution](Arrays/0056-merge-intervals/0056-merge-intervals.cpp) |
| 132 | Non Overlapping Intervals | Medium | [LeetCode #435](https://leetcode.com/problems/non-overlapping-intervals/) | ✅ Yes | [Solution](Arrays/0435-non-overlapping-intervals/0435-non-overlapping-intervals.cpp) |
| 133 | Meeting Rooms | Easy | [LeetCode #252](https://leetcode.com/problems/meeting-rooms/) | ❌ No | — |
| 134 | Meeting Rooms II | Medium | [LeetCode #253](https://leetcode.com/problems/meeting-rooms-ii/) | ❌ No | — |
| 135 | Minimum Interval to Include Each Query | Hard | [LeetCode #1851](https://leetcode.com/problems/minimum-interval-to-include-each-query/) | ❌ No | — |

### Bit Manipulation — 7/7 Solved (100.0%)

| # | Problem | Difficulty | LeetCode Link | Solved | Solution |
|---:|:---|:---:|:---:|:---:|:---|
| 136 | Single Number | Easy | [LeetCode #136](https://leetcode.com/problems/single-number/) | ✅ Yes | [Solution](BitManipulation/0136-single-number/0136-single-number.cpp) |
| 137 | Number of 1 Bits | Easy | [LeetCode #191](https://leetcode.com/problems/number-of-1-bits/) | ✅ Yes | [Solution](BitManipulation/0191-number-of-1-bits/0191-number-of-1-bits.cpp) |
| 138 | Counting Bits | Easy | [LeetCode #338](https://leetcode.com/problems/counting-bits/) | ✅ Yes | [Solution](BitManipulation/0338-counting-bits/0338-counting-bits.cpp) |
| 139 | Reverse Bits | Easy | [LeetCode #190](https://leetcode.com/problems/reverse-bits/) | ✅ Yes | [Solution](BitManipulation/0190-reverse-bits/0190-reverse-bits.cpp) |
| 140 | Missing Number | Easy | [LeetCode #268](https://leetcode.com/problems/missing-number/) | ✅ Yes | [Solution](BitManipulation/0268-missing-number/0268-missing-number.cpp) |
| 141 | Sum of Two Integers | Medium | [LeetCode #371](https://leetcode.com/problems/sum-of-two-integers/) | ✅ Yes | [Solution](BitManipulation/0371-sum-of-two-integers/0371-sum-of-two-integers.cpp) |
| 142 | Reverse Integer | Medium | [LeetCode #7](https://leetcode.com/problems/reverse-integer/) | ✅ Yes | [Solution](BitManipulation/0007-reverse-integer/0007-reverse-integer.cpp) |

### Math & Geometry — 8/8 Solved (100.0%)

| # | Problem | Difficulty | LeetCode Link | Solved | Solution |
|---:|:---|:---:|:---:|:---:|:---|
| 143 | Rotate Image | Medium | [LeetCode #48](https://leetcode.com/problems/rotate-image/) | ✅ Yes | [Solution](Math/0048-rotate-image/0048-rotate-image.cpp) |
| 144 | Spiral Matrix | Medium | [LeetCode #54](https://leetcode.com/problems/spiral-matrix/) | ✅ Yes | [Solution](Arrays/0054-spiral-matrix/0054-spiral-matrix.cpp) |
| 145 | Set Matrix Zeroes | Medium | [LeetCode #73](https://leetcode.com/problems/set-matrix-zeroes/) | ✅ Yes | [Solution](Arrays/0073-set-matrix-zeroes/0073-set-matrix-zeroes.cpp) |
| 146 | Happy Number | Easy | [LeetCode #202](https://leetcode.com/problems/happy-number/) | ✅ Yes | [Solution](Math/0202-happy-number/0202-happy-number.cpp) |
| 147 | Plus One | Easy | [LeetCode #66](https://leetcode.com/problems/plus-one/) | ✅ Yes | [Solution](Math/0066-plus-one/0066-plus-one.cpp) |
| 148 | Pow(x, n) | Medium | [LeetCode #50](https://leetcode.com/problems/powx-n/) | ✅ Yes | [Solution](Math/0050-powx-n/0050-powx-n.cpp) |
| 149 | Multiply Strings | Medium | [LeetCode #43](https://leetcode.com/problems/multiply-strings/) | ✅ Yes | [Solution](Math/0043-multiply-strings/0043-multiply-strings.cpp) |
| 150 | Detect Squares | Medium | [LeetCode #2013](https://leetcode.com/problems/detect-squares/) | ✅ Yes | [Solution](Math/2013-detect-squares/2013-detect-squares.cpp) |

<!-- NEETCODE150:END -->
