<h2><a href="https://codeforces.com/contest/2278/problem/C" target="_blank" rel="noopener noreferrer">2278C — Math and Physics</a></h2>

| | |
|---|---|
| **Difficulty** | 1000 |
| **Language** | C++23 (GCC 14-64, msys2) |
| **Verdict** | ✅ Accepted |
| **Problem Link** | [Codeforces 2278C](https://codeforces.com/contest/2278/problem/C) |

## Topics
`greedy`

---

## Problem Statement

<div class="header"><div class="title">C. Math and Physics</div><div class="time-limit"><div class="property-title">time limit per test</div>2 seconds</div><div class="memory-limit"><div class="property-title">memory limit per test</div>256 megabytes</div><div class="input-file input-standard"><div class="property-title">input</div>standard input</div><div class="output-file output-standard"><div class="property-title">output</div>standard output</div></div><div><p>There are $$$n$$$ nuclear cores arranged in a line, numbered from $$$1$$$ to $$$n$$$ from left to right. The $$$i$$$-th core has an initial mass of $$$a_i$$$.</p><p>In one operation, you can choose a core $$$i$$$ ($$$1 \le i \le k$$$, where $$$k$$$ is the current number of cores) such that its mass $$$a_i \ge 2$$$. You then split it into two positive integer parts $$$x$$$ and $$$y$$$ such that $$$x \ge 1$$$, $$$y \ge 1$$$, and $$$x + y = a_i$$$.</p><p>After splitting, the $$$i$$$-th core is removed from the sequence, decreasing the total number of cores by $$$1$$$. The mass $$$x$$$ is added to the left neighbor of the removed core, if it exists. The mass $$$y$$$ is added to the right neighbor of the removed core, if it exists. If a neighbor does not exist, the corresponding mass is lost to the environment.</p><p>The sequence immediately shifts to close the gap. The process stops when no further operations can be performed.</p><p>Determine whether it is possible to end the process with exactly one core remaining. If it is possible, find the maximum possible mass of this single final core.</p></div><div class="input-specification"><div class="section-title">Input</div><p>The first line of the input contains a single integer $$$t$$$ ($$$1 \le t \le 10^4$$$) — the number of test cases. The description of each test case follows.</p><p>The first line of each test case contains a single integer $$$n$$$ ($$$2 \le n \le 2 \cdot 10^5$$$) — the initial number of nuclear cores.</p><p>The second line of each test case contains $$$n$$$ integers $$$a_1, a_2, \dots, a_n$$$ ($$$1 \le a_i \le 1000$$$) — the initial masses of the cores.</p><p>It is guaranteed that the sum of $$$n$$$ over all test cases does not exceed $$$2 \cdot 10^5$$$.</p></div><div class="output-specification"><div class="section-title">Output</div><p>For each test case, print a single integer — the maximum possible mass of the final remaining core. If it is impossible to end up with exactly one core, print $$$-1$$$ instead.</p></div><div class="sample-tests"><div class="section-title">Example</div><div class="sample-test"><div class="input"><div class="title">Input<div title="Copy" data-clipboard-target="#id0013428710826726287" id="id002928684780024512" class="input-output-copier">Copy</div></div><pre data-content="3
4
1 2 3 4
5
1 1 1 1 1
2
6 7
" id="id0013428710826726287"><div class="test-example-line test-example-line-even test-example-line-0">3</div><div class="test-example-line test-example-line-odd test-example-line-1">4</div><div class="test-example-line test-example-line-odd test-example-line-1">1 2 3 4</div><div class="test-example-line test-example-line-even test-example-line-2">5</div><div class="test-example-line test-example-line-even test-example-line-2">1 1 1 1 1</div><div class="test-example-line test-example-line-odd test-example-line-3">2</div><div class="test-example-line test-example-line-odd test-example-line-3">6 7</div></pre></div><div class="output"><div class="title">Output<div title="Copy" data-clipboard-target="#id000683501132273393" id="id006640399019109756" class="input-output-copier">Copy</div></div><pre data-content="9
-1
12
" id="id000683501132273393"><div class="test-example-line test-example-line-odd test-example-line-1">9</div><div class="test-example-line test-example-line-even test-example-line-2">-1</div><div class="test-example-line test-example-line-odd test-example-line-3">12</div></pre></div></div></div><div class="note"><div class="section-title">Note</div><p>Consider the first test case. The initial sequence is $$$[1, 2, 3, 4]$$$. An optimal sequence of operations is: </p><ul> <li> Split the $$$2$$$ into $$$x = 1$$$, $$$y = 1$$$: the sequence becomes $$$[1 + 1, 3 + 1, 4] = [2, 4, 4]$$$. </li><li> Split the first $$$4$$$ into $$$x = 1$$$, $$$y = 3$$$: the sequence becomes $$$[2 + 1, 4 + 3] = [3, 7]$$$. </li><li> Split the $$$3$$$ into $$$x=1, y=2$$$. The $$$1$$$ is permanently lost to the left, and the $$$2$$$ is added to the right core. The final sequence is $$$[7 + 2] = [9]$$$. </li></ul><p>Now, exactly one core is left, and it has a mass of $$$9$$$. It can be shown that this is the maximum possible.</p><p>For the second test case, no operation can be performed, and thus, it is impossible to end up with a single core remaining. Hence, output $$$-1$$$.</p></div>