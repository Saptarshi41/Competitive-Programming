<h2><a href="https://codeforces.com/contest/2124/problem/B" target="_blank" rel="noopener noreferrer">2124B — Minimise Sum</a></h2>

| | |
|---|---|
| **Difficulty** | 1000 |
| **Language** | C++23 (GCC 14-64, msys2) |
| **Verdict** | ✅ Accepted |
| **Problem Link** | [Codeforces 2124B](https://codeforces.com/contest/2124/problem/B) |

## Topics
`greedy`

---

## Problem Statement

<div class="header"><div class="title">B. Minimise Sum</div><div class="time-limit"><div class="property-title">time limit per test</div>1.5 seconds</div><div class="memory-limit"><div class="property-title">memory limit per test</div>256 megabytes</div><div class="input-file input-standard"><div class="property-title">input</div>standard input</div><div class="output-file output-standard"><div class="property-title">output</div>standard output</div></div><div><p><span class="tex-font-style-it">This problem differs from problem G. In this problem, you must output the <span class="tex-font-style-bf">minimum</span> sum of prefix minimums after at most one operation.</span></p><p>You are given an array $$$a$$$ of length $$$n$$$, with elements satisfying $$$\boldsymbol{0 \le a_i \le n}$$$. You can perform the following operation <span class="tex-font-style-bf">at most once</span>:</p><ul> <li> Choose two indices $$$i$$$ and $$$j$$$ such that $$$i  \lt  j$$$. Set $$$a_i := a_i + a_j$$$. Then, set $$$a_j = 0$$$. </li></ul><p>Output the <span class="tex-font-style-bf">minimum</span> possible value of $$$\min(a_1) + \min(a_1,a_2) + \ldots + \min(a_1, a_2, \ldots, a_n)$$$ that you can get.</p></div><div class="input-specification"><div class="section-title">Input</div><p>Each test contains multiple test cases. The first line contains the number of test cases $$$t$$$ ($$$1 \le t \le 10^4$$$). The description of the test cases follows. </p><p>The first line of each test case contains an integer $$$n$$$ ($$$2 \leq n \leq 2\cdot 10^5$$$) — the length of $$$a$$$.</p><p>The following line contains $$$n$$$ space-separated integers $$$a_1, a_2, \ldots, a_n$$$ ($$$0 \le a_i \le n$$$) — denoting the array $$$a$$$.</p><p>It is guaranteed that the sum of $$$n$$$ over all test cases does not exceed $$$2\cdot 10^5$$$.</p></div><div class="output-specification"><div class="section-title">Output</div><p>For each test case, output an integer on a new line, the minimum possible value of $$$\min(a_1) + \min(a_1,a_2) + \ldots + \min(a_1, a_2, \ldots, a_n)$$$.</p></div><div class="sample-tests"><div class="section-title">Example</div><div class="sample-test"><div class="input"><div class="title">Input<div title="Copy" data-clipboard-target="#id00077687853224785" id="id005684148876137994" class="input-output-copier">Copy</div></div><pre data-content="3
2
1 2
3
1 2 3
4
3 0 2 3
" id="id00077687853224785"><div class="test-example-line test-example-line-even test-example-line-0">3</div><div class="test-example-line test-example-line-odd test-example-line-1">2</div><div class="test-example-line test-example-line-odd test-example-line-1">1 2</div><div class="test-example-line test-example-line-even test-example-line-2">3</div><div class="test-example-line test-example-line-even test-example-line-2">1 2 3</div><div class="test-example-line test-example-line-odd test-example-line-3">4</div><div class="test-example-line test-example-line-odd test-example-line-3">3 0 2 3</div></pre></div><div class="output"><div class="title">Output<div title="Copy" data-clipboard-target="#id005315867801674737" id="id0029053280590552066" class="input-output-copier">Copy</div></div><pre id="id005315867801674737">2
2
3
</pre></div></div></div><div class="note"><div class="section-title">Note</div><p>In the second test case, it is optimal to perform the operation with $$$i=2$$$ and $$$j=3$$$.</p><p>In the third test case, it is optimal to not perform any operations. The answer is $$$3$$$.</p></div>