<h2><a href="https://codeforces.com/contest/2294/problem/B" target="_blank" rel="noopener noreferrer">2294B — Koshary II</a></h2>

| | |
|---|---|
| **Difficulty** | Unrated |
| **Language** | C++23 (GCC 14-64, msys2) |
| **Verdict** | ✅ Accepted |
| **Problem Link** | [Codeforces 2294B](https://codeforces.com/contest/2294/problem/B) |

## Topics
`constructive algorithms` `math`

---

## Problem Statement

<div class="header"><div class="title">B. Koshary II</div><div class="time-limit"><div class="property-title">time limit per test</div>1.5 seconds</div><div class="memory-limit"><div class="property-title">memory limit per test</div>256 megabytes</div><div class="input-file input-standard"><div class="property-title">input</div>standard input</div><div class="output-file output-standard"><div class="property-title">output</div>standard output</div></div><div><p>Yousef starts at coordinate $$$0$$$ on an infinite number line. There is a plate of Koshary at the coordinate $$$x$$$. Yousef wants to reach this plate using <span class="tex-font-style-bf">exactly</span> $$$k$$$ jumps.</p><p>In each jump $$$i$$$ ($$$1 \le i \le k$$$), Yousef chooses a step length $$$d_i \in \{1, 2, 3\}$$$ and moves from his current coordinate $$$p$$$ to $$$p + d_i$$$. However, Yousef cannot use the same step length in two consecutive jumps; formally, $$$d_i \neq d_{i+1}$$$ must hold for all $$$1 \le i \le k - 1$$$.</p><p>Given $$$x$$$ and $$$k$$$, determine whether there exists a valid sequence of jumps of $$$k$$$ jumps $$$d_1, d_2, \ldots, d_k$$$ such that Yousef can reach the plate of Koshary at the coordinate $$$x$$$.</p></div><div class="input-specification"><div class="section-title">Input</div><p>Each test contains multiple test cases. The first line contains the number of test cases $$$t$$$ ($$$1 \le t \le 10^4$$$). The description of the test cases follows.</p><p>The only line of each test case contains two integers $$$x$$$ and $$$k$$$ ($$$1 \le x, k \le 10^9$$$) — the target coordinate and the required number of jumps.</p></div><div class="output-specification"><div class="section-title">Output</div><p>For each test case, output "<span class="tex-font-style-tt">YES</span>" if Yousef can reach the plate of Koshary while satisfying the conditions, and "<span class="tex-font-style-tt">NO</span>" otherwise.</p><p>You can output the answer in any case (upper or lower). For example, the strings "<span class="tex-font-style-tt">yEs</span>", "<span class="tex-font-style-tt">yes</span>", "<span class="tex-font-style-tt">Yes</span>", and "<span class="tex-font-style-tt">YES</span>" will be recognized as positive responses.</p></div><div class="sample-tests"><div class="section-title">Example</div><div class="sample-test"><div class="input"><div class="title">Input<div title="Copy" data-clipboard-target="#id001562216609417204" id="id00400248938947355" class="input-output-copier">Copy</div></div><pre data-content="9
3 1
2 2
6 3
7 3
9 3
6 4
12 5
13 5
10 8
" id="id001562216609417204"><div class="test-example-line test-example-line-even test-example-line-0">9</div><div class="test-example-line test-example-line-odd test-example-line-1">3 1</div><div class="test-example-line test-example-line-even test-example-line-2">2 2</div><div class="test-example-line test-example-line-odd test-example-line-3">6 3</div><div class="test-example-line test-example-line-even test-example-line-4">7 3</div><div class="test-example-line test-example-line-odd test-example-line-5">9 3</div><div class="test-example-line test-example-line-even test-example-line-6">6 4</div><div class="test-example-line test-example-line-odd test-example-line-7">12 5</div><div class="test-example-line test-example-line-even test-example-line-8">13 5</div><div class="test-example-line test-example-line-odd test-example-line-9">10 8</div></pre></div><div class="output"><div class="title">Output<div title="Copy" data-clipboard-target="#id0001297361322703372" id="id000678680603156342" class="input-output-copier">Copy</div></div><pre data-content="YES
NO
YES
YES
NO
YES
YES
YES
NO
" id="id0001297361322703372"><div class="test-example-line test-example-line-odd test-example-line-1">YES</div><div class="test-example-line test-example-line-even test-example-line-2">NO</div><div class="test-example-line test-example-line-odd test-example-line-3">YES</div><div class="test-example-line test-example-line-even test-example-line-4">YES</div><div class="test-example-line test-example-line-odd test-example-line-5">NO</div><div class="test-example-line test-example-line-even test-example-line-6">YES</div><div class="test-example-line test-example-line-odd test-example-line-7">YES</div><div class="test-example-line test-example-line-even test-example-line-8">YES</div><div class="test-example-line test-example-line-odd test-example-line-9">NO</div></pre></div></div></div><div class="note"><div class="section-title">Note</div><p>In the first test case, Yousef can reach $$$x = 3$$$ in $$$k = 1$$$ jump by choosing $$$d_1 = 3$$$ ($$$0 \xrightarrow{+3} 3$$$).</p><p>In the second test case, it is impossible for Yousef to reach $$$x = 2$$$ in $$$k = 2$$$ jumps without using the same step length twice in a row.</p><p>In the third test case, one valid sequence of $$$k = 3$$$ jumps to reach $$$x = 6$$$ is $$$d = [1, 2, 3]$$$ ($$$0 \xrightarrow{+1} 1 \xrightarrow{+2} 3 \xrightarrow{+3} 6$$$).</p><p>In the fourth test case, one valid sequence of $$$k = 3$$$ jumps to reach $$$x = 7$$$ is $$$d = [2, 3, 2]$$$ ($$$0 \xrightarrow{+2} 2 \xrightarrow{+3} 5 \xrightarrow{+2} 7$$$). Notice that $$$d_1 = d_3 = 2$$$ is allowed because those jumps are not consecutive.</p></div>