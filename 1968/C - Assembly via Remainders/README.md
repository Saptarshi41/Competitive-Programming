<h2><a href="https://codeforces.com/contest/1968/problem/C" target="_blank" rel="noopener noreferrer">1968C — Assembly via Remainders</a></h2>

| | |
|---|---|
| **Difficulty** | 1000 |
| **Language** | C++23 (GCC 14-64, msys2) |
| **Verdict** | ✅ Accepted |
| **Problem Link** | [Codeforces 1968C](https://codeforces.com/contest/1968/problem/C) |

## Topics
`constructive algorithms` `number theory`

---

## Problem Statement

<div class="header"><div class="title">C. Assembly via Remainders</div><div class="time-limit"><div class="property-title">time limit per test</div>2 seconds</div><div class="memory-limit"><div class="property-title">memory limit per test</div>256 megabytes</div><div class="input-file input-standard"><div class="property-title">input</div>standard input</div><div class="output-file output-standard"><div class="property-title">output</div>standard output</div></div><div><p>You are given an array $$$x_2,x_3,\dots,x_n$$$. Your task is to find <span class="tex-font-style-bf">any</span> array $$$a_1,\dots,a_n$$$, where: </p><ul> <li> $$$1\le a_i\le 10^9$$$ for all $$$1\le i\le n$$$. </li><li> $$$x_i=a_i \bmod a_{i-1}$$$ for all $$$2\le i\le n$$$. </li></ul><p>Here $$$c\bmod d$$$ denotes the remainder of the division of the integer $$$c$$$ by the integer $$$d$$$. For example $$$5 \bmod 2 = 1$$$, $$$72 \bmod 3 = 0$$$, $$$143 \bmod 14 = 3$$$.</p><p><span class="tex-font-style-bf">Note that if there is more than one $$$a$$$ which satisfies the statement, you are allowed to find any.</span></p></div><div class="input-specification"><div class="section-title">Input</div><p>The first line contains a single integer $$$t$$$ $$$(1\le t\le 10^4)$$$ — the number of test cases.</p><p>The first line of each test case contains a single integer $$$n$$$ $$$(2\le n\le 500)$$$ — the number of elements in $$$a$$$.</p><p>The second line of each test case contains $$$n-1$$$ integers $$$x_2,\dots,x_n$$$ $$$(1\le x_i\le 500)$$$ — the elements of $$$x$$$.</p><p>It is guaranteed that the sum of values $$$n$$$ over all test cases does not exceed $$$2 \cdot 10^5$$$.</p></div><div class="output-specification"><div class="section-title">Output</div><p>For each test case output any $$$a_1,\dots,a_n$$$ ($$$1 \le a_i \le 10^9$$$) which satisfies the statement.</p></div><div class="sample-tests"><div class="section-title">Example</div><div class="sample-test"><div class="input"><div class="title">Input<div title="Copy" data-clipboard-target="#id0016958402994475363" id="id0022999484382252067" class="input-output-copier">Copy</div></div><pre data-content="5
4
2 4 1
3
1 1
6
4 2 5 1 2
2
500
3
1 5
" id="id0016958402994475363"><div class="test-example-line test-example-line-even test-example-line-0">5</div><div class="test-example-line test-example-line-odd test-example-line-1">4</div><div class="test-example-line test-example-line-odd test-example-line-1">2 4 1</div><div class="test-example-line test-example-line-even test-example-line-2">3</div><div class="test-example-line test-example-line-even test-example-line-2">1 1</div><div class="test-example-line test-example-line-odd test-example-line-3">6</div><div class="test-example-line test-example-line-odd test-example-line-3">4 2 5 1 2</div><div class="test-example-line test-example-line-even test-example-line-4">2</div><div class="test-example-line test-example-line-even test-example-line-4">500</div><div class="test-example-line test-example-line-odd test-example-line-5">3</div><div class="test-example-line test-example-line-odd test-example-line-5">1 5</div></pre></div><div class="output"><div class="title">Output<div title="Copy" data-clipboard-target="#id0007108026178401927" id="id0019330809755972356" class="input-output-copier">Copy</div></div><pre id="id0007108026178401927">3 5 4 9
2 5 11
5 14 16 5 11 24
501 500
2 7 5</pre></div></div></div><div class="note"><div class="section-title">Note</div><p>In the first test case $$$a=[3,5,4,9]$$$ satisfies the conditions, because: </p><ul> <li> $$$a_2\bmod a_1=5\bmod 3=2=x_2$$$; </li><li> $$$a_3\bmod a_2=4\bmod 5=4=x_3$$$; </li><li> $$$a_4\bmod a_3=9\bmod 4=1=x_4$$$; </li></ul></div>