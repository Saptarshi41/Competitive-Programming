<h2><a href="https://codeforces.com/contest/1968/problem/B" target="_blank" rel="noopener noreferrer">1968B — Prefiquence</a></h2>

| | |
|---|---|
| **Difficulty** | 800 |
| **Language** | C++23 (GCC 14-64, msys2) |
| **Verdict** | ✅ Accepted |
| **Problem Link** | [Codeforces 1968B](https://codeforces.com/contest/1968/problem/B) |

## Topics
`greedy` `two pointers`

---

## Problem Statement

<div class="header"><div class="title">B. Prefiquence</div><div class="time-limit"><div class="property-title">time limit per test</div>2 seconds</div><div class="memory-limit"><div class="property-title">memory limit per test</div>256 megabytes</div><div class="input-file input-standard"><div class="property-title">input</div>standard input</div><div class="output-file output-standard"><div class="property-title">output</div>standard output</div></div><div><p>You are given two binary strings $$$a$$$ and $$$b$$$. A binary string is a string consisting of the characters '<span class="tex-font-style-tt">0</span>' and '<span class="tex-font-style-tt">1</span>'.</p><p>Your task is to determine the maximum possible number $$$k$$$ such that a prefix of string $$$a$$$ of length $$$k$$$ is a subsequence of string $$$b$$$.</p><p>A sequence $$$a$$$ is a subsequence of a sequence $$$b$$$ if $$$a$$$ can be obtained from $$$b$$$ by the deletion of several (possibly, zero or all) elements.</p></div><div class="input-specification"><div class="section-title">Input</div><p>The first line consists of a single integer $$$t$$$ ($$$1 \le t \le 10^4$$$) — the number of test cases.</p><p>The first line of each test case contains two integers $$$n$$$ and $$$m$$$ ($$$1\le n,m \le 2 \cdot 10^5$$$) — the length of string $$$a$$$ and the length of string $$$b$$$, respectively.</p><p>The second line of each test case contains a binary string $$$a$$$ of length $$$n$$$.</p><p>The third line of each test case contains a binary string $$$b$$$ of length $$$m$$$.</p><p>It is guaranteed that the sum of values $$$n$$$ over all test cases does not exceed $$$2 \cdot 10^5$$$. Similarly, the sum of values $$$m$$$ over all test cases does not exceed $$$2 \cdot 10^5$$$.</p></div><div class="output-specification"><div class="section-title">Output</div><p>For each test case, output a single number — the maximum $$$k$$$, such that the first $$$k$$$ characters of $$$a$$$ form a subsequence of $$$b$$$.</p></div><div class="sample-tests"><div class="section-title">Example</div><div class="sample-test"><div class="input"><div class="title">Input<div title="Copy" data-clipboard-target="#id0017396244638834057" id="id0000978027249506519" class="input-output-copier">Copy</div></div><pre data-content="6
5 4
10011
1110
3 3
100
110
1 3
1
111
4 4
1011
1111
3 5
100
11010
3 1
100
0
" id="id0017396244638834057"><div class="test-example-line test-example-line-even test-example-line-0">6</div><div class="test-example-line test-example-line-odd test-example-line-1">5 4</div><div class="test-example-line test-example-line-odd test-example-line-1">10011</div><div class="test-example-line test-example-line-odd test-example-line-1">1110</div><div class="test-example-line test-example-line-even test-example-line-2">3 3</div><div class="test-example-line test-example-line-even test-example-line-2">100</div><div class="test-example-line test-example-line-even test-example-line-2">110</div><div class="test-example-line test-example-line-odd test-example-line-3">1 3</div><div class="test-example-line test-example-line-odd test-example-line-3">1</div><div class="test-example-line test-example-line-odd test-example-line-3">111</div><div class="test-example-line test-example-line-even test-example-line-4">4 4</div><div class="test-example-line test-example-line-even test-example-line-4">1011</div><div class="test-example-line test-example-line-even test-example-line-4">1111</div><div class="test-example-line test-example-line-odd test-example-line-5">3 5</div><div class="test-example-line test-example-line-odd test-example-line-5">100</div><div class="test-example-line test-example-line-odd test-example-line-5">11010</div><div class="test-example-line test-example-line-even test-example-line-6">3 1</div><div class="test-example-line test-example-line-even test-example-line-6">100</div><div class="test-example-line test-example-line-even test-example-line-6">0</div></pre></div><div class="output"><div class="title">Output<div title="Copy" data-clipboard-target="#id0006635365437251295" id="id009579634578995102" class="input-output-copier">Copy</div></div><pre id="id0006635365437251295">2
2
1
1
3
0
</pre></div></div></div><div class="note"><div class="section-title">Note</div><p>In the first example, the string '$$$10$$$' is a subsequence of '$$$1\color{red}11\color{red}0$$$' but the string '$$$100$$$' is not. So the answer is $$$2$$$.</p><p>In the fifth example, $$$a$$$='$$$100$$$', $$$b$$$='$$$1\color{red}{10}1\color{red}0$$$', whole string $$$a$$$ is a subsequence of string $$$b$$$. So the answer is $$$3$$$.</p><p>In the sixth example, string $$$b$$$ does not contain '$$$1$$$' so the answer is $$$0$$$.</p></div>