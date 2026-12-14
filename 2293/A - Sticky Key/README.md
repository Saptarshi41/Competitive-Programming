<h2><a href="https://codeforces.com/contest/2293/problem/A" target="_blank" rel="noopener noreferrer">2293A — Sticky Key</a></h2>

| | |
|---|---|
| **Difficulty** | Unrated |
| **Language** | C++23 (GCC 14-64, msys2) |
| **Verdict** | ✅ Accepted |
| **Problem Link** | [Codeforces 2293A](https://codeforces.com/contest/2293/problem/A) |

## Topics
_No tags available_

---

## Problem Statement

<div class="header"><div class="title">A. Sticky Key</div><div class="time-limit"><div class="property-title">time limit per test</div>2 seconds</div><div class="memory-limit"><div class="property-title">memory limit per test</div>512 megabytes</div><div class="input-file input-standard"><div class="property-title">input</div>standard input</div><div class="output-file output-standard"><div class="property-title">output</div>standard output</div></div><div><p>Peter is typing a password consisting of $$$n$$$ lowercase Latin letters. His keyboard is broken: exactly once during typing, one of the keys stuck and typed its letter twice in a row instead of once (that is, an extra letter equal to its neighbor appeared in the resulting string of length $$$n + 1$$$).</p><p>You are given the resulting string $$$s$$$ of length $$$n + 1$$$. Determine how many distinct strings could have been Peter's original password before the key stuck.</p></div><div class="input-specification"><div class="section-title">Input</div><p>The first line contains a single integer $$$t$$$ ($$$1 \le t \le 10^4$$$) — the number of test cases.</p><p>The first line of each test case contains a single integer $$$n$$$ ($$$1 \le n \le 30$$$) — the length of the original password.</p><p>The second line contains a string $$$s$$$ of length $$$n + 1$$$ consisting of lowercase Latin letters. It is guaranteed that $$$s$$$ contains at least two equal adjacent letters.</p></div><div class="output-specification"><div class="section-title">Output</div><p>For each test case, print a single integer — the number of distinct original passwords.</p></div><div class="sample-tests"><div class="section-title">Example</div><div class="sample-test"><div class="input"><div class="title">Input<div title="Copy" data-clipboard-target="#id009714972631748566" id="id009102630999678848" class="input-output-copier">Copy</div></div><pre data-content="3
3
abbc
3
aaaa
4
aabbb
" id="id009714972631748566"><div class="test-example-line test-example-line-even test-example-line-0">3</div><div class="test-example-line test-example-line-odd test-example-line-1">3</div><div class="test-example-line test-example-line-odd test-example-line-1">abbc</div><div class="test-example-line test-example-line-even test-example-line-2">3</div><div class="test-example-line test-example-line-even test-example-line-2">aaaa</div><div class="test-example-line test-example-line-odd test-example-line-3">4</div><div class="test-example-line test-example-line-odd test-example-line-3">aabbb</div></pre></div><div class="output"><div class="title">Output<div title="Copy" data-clipboard-target="#id001546085265578656" id="id005463268390066078" class="input-output-copier">Copy</div></div><pre data-content="1
1
2
" id="id001546085265578656"><div class="test-example-line test-example-line-odd test-example-line-1">1</div><div class="test-example-line test-example-line-even test-example-line-2">1</div><div class="test-example-line test-example-line-odd test-example-line-3">2</div></pre></div></div></div><div class="note"><div class="section-title">Note</div><p>In the first test case, the only possible original password is <span class="tex-font-style-tt">abc</span>.</p><p>In the second test case, regardless of which <span class="tex-font-style-tt">a</span> was duplicated, the original password was <span class="tex-font-style-tt">aaa</span>.</p><p>In the third test case, the original password could be either <span class="tex-font-style-tt">abbb</span> (if <span class="tex-font-style-tt">a</span> stuck) or <span class="tex-font-style-tt">aabb</span> (if <span class="tex-font-style-tt">b</span> stuck).</p></div>