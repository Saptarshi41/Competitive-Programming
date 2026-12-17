<h2><a href="https://codeforces.com/contest/2294/problem/A" target="_blank" rel="noopener noreferrer">2294A — Domino String</a></h2>

| | |
|---|---|
| **Difficulty** | Unrated |
| **Language** | C++23 (GCC 14-64, msys2) |
| **Verdict** | ✅ Accepted |
| **Problem Link** | [Codeforces 2294A](https://codeforces.com/contest/2294/problem/A) |

## Topics
`greedy`

---

## Problem Statement

<div class="header"><div class="title">A. Domino String</div><div class="time-limit"><div class="property-title">time limit per test</div>1 second</div><div class="memory-limit"><div class="property-title">memory limit per test</div>256 megabytes</div><div class="input-file input-standard"><div class="property-title">input</div>standard input</div><div class="output-file output-standard"><div class="property-title">output</div>standard output</div></div><div><p>Yousef has a string $$$s$$$ of length $$$n$$$ consisting of lowercase English letters.</p><p>He can perform the following operation on $$$s$$$ any number of times (possibly zero): </p><ul> <li> Choose an index $$$i$$$ ($$$1 \le i  \lt  \vert{}s\vert{}$$$) such that $$$s_i \neq s_{i+1}$$$, and delete the character $$$s_{i+1}$$$ from the string. (After the deletion, the remaining characters concatenate). </li></ul><p>Find the minimum possible length of the string $$$s$$$ that Yousef can achieve.</p></div><div class="input-specification"><div class="section-title">Input</div><p>Each test contains multiple test cases. The first line contains the number of test cases $$$t$$$ ($$$1 \le t \le 500$$$). The description of the test cases follows.</p><p>The first line of each test case contains a single integer $$$n$$$ ($$$1 \le n \le 100$$$) — the length of the string $$$s$$$.</p><p>The second line of each test case contains a string $$$s$$$ of length $$$n$$$ consisting of lowercase English letters.</p></div><div class="output-specification"><div class="section-title">Output</div><p>For each test case, output a single integer — the minimum possible length of the string $$$s$$$.</p></div><div class="sample-tests"><div class="section-title">Example</div><div class="sample-test"><div class="input"><div class="title">Input<div title="Copy" data-clipboard-target="#id0014131879817622606" id="id009748833650426798" class="input-output-copier">Copy</div></div><pre data-content="5
3
aba
4
abaa
5
aabac
4
aaaa
6
zzxyzz
" id="id0014131879817622606"><div class="test-example-line test-example-line-even test-example-line-0">5</div><div class="test-example-line test-example-line-odd test-example-line-1">3</div><div class="test-example-line test-example-line-odd test-example-line-1">aba</div><div class="test-example-line test-example-line-even test-example-line-2">4</div><div class="test-example-line test-example-line-even test-example-line-2">abaa</div><div class="test-example-line test-example-line-odd test-example-line-3">5</div><div class="test-example-line test-example-line-odd test-example-line-3">aabac</div><div class="test-example-line test-example-line-even test-example-line-4">4</div><div class="test-example-line test-example-line-even test-example-line-4">aaaa</div><div class="test-example-line test-example-line-odd test-example-line-5">6</div><div class="test-example-line test-example-line-odd test-example-line-5">zzxyzz</div></pre></div><div class="output"><div class="title">Output<div title="Copy" data-clipboard-target="#id008325706684213602" id="id005320542657236816" class="input-output-copier">Copy</div></div><pre data-content="1
1
2
4
2
" id="id008325706684213602"><div class="test-example-line test-example-line-odd test-example-line-1">1</div><div class="test-example-line test-example-line-even test-example-line-2">1</div><div class="test-example-line test-example-line-odd test-example-line-3">2</div><div class="test-example-line test-example-line-even test-example-line-4">4</div><div class="test-example-line test-example-line-odd test-example-line-5">2</div></pre></div></div></div><div class="note"><div class="section-title">Note</div><p>In the first test case ($$$s = \texttt{"aba"}$$$): </p><ol> <li> Choose $$$i = 2$$$ (since $$$s_2 = \texttt{'b'} \neq s_3 = \texttt{'a'}$$$) and delete $$$s_3$$$. The string becomes $$$\texttt{"ab"}$$$. </li><li> Choose $$$i = 1$$$ (since $$$s_1 = \texttt{'a'} \neq s_2 = \texttt{'b'}$$$) and delete $$$s_2$$$. The string becomes $$$\texttt{"a"}$$$, which has length $$$1$$$. </li></ol><p>In the second test case ($$$s = \texttt{"abaa"}$$$), Yousef can use $$$s_2 = \texttt{'b'}$$$ to delete both $$$\texttt{'a'}$$$ characters to its right one by one ($$$\texttt{"abaa"} \to \texttt{"aba"} \to \texttt{"ab"}$$$), and then use $$$s_1 = \texttt{'a'}$$$ to delete $$$s_2 = \texttt{'b'}$$$ ($$$\texttt{"ab"} \to \texttt{"a"}$$$), achieving a final length of $$$1$$$.</p><p>In the third test case ($$$s = \texttt{"aabac"}$$$), Yousef can reduce the string to $$$\texttt{"aa"}$$$ of length $$$2$$$ (for example, $$$\texttt{"aabac"} \to \texttt{"aaba"} \to \texttt{"aab"} \to \texttt{"aa"}$$$). The first two characters $$$\texttt{"aa"}$$$ are identical, so neither can ever be deleted.</p></div>