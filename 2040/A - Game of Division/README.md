<h2><a href="https://codeforces.com/contest/2040/problem/A" target="_blank" rel="noopener noreferrer">2040A — Game of Division</a></h2>

| | |
|---|---|
| **Difficulty** | 800 |
| **Language** | C++23 (GCC 14-64, msys2) |
| **Verdict** | ✅ Accepted |
| **Problem Link** | [Codeforces 2040A](https://codeforces.com/contest/2040/problem/A) |

## Topics
`games` `math`

---

## Problem Statement

<div class="header"><div class="title">A. Game of Division</div><div class="time-limit"><div class="property-title">time limit per test</div>1 second</div><div class="memory-limit"><div class="property-title">memory limit per test</div>256 megabytes</div><div class="input-file input-standard"><div class="property-title">input</div>standard input</div><div class="output-file output-standard"><div class="property-title">output</div>standard output</div></div><div><p>You are given an array of integers $$$a_1, a_2, \ldots, a_n$$$ of length $$$n$$$ and an integer $$$k$$$.</p><p>Two players are playing a game. The first player chooses an index $$$1 \le i \le n$$$. Then the second player chooses a different index $$$1 \le j \le n, i \neq j$$$. The first player wins if $$$|a_i - a_j|$$$ is not divisible by $$$k$$$. Otherwise, the second player wins.</p><p>We play as the first player. Determine whether it is possible to win, and if so, which index $$$i$$$ should be chosen.</p><p>The absolute value of a number $$$x$$$ is denoted by $$$|x|$$$ and is equal to $$$x$$$ if $$$x \ge 0$$$, and $$$-x$$$ otherwise.</p></div><div class="input-specification"><div class="section-title">Input</div><p>Each test contains multiple test cases. The first line of input contains a single integer $$$t$$$ ($$$1 \le t \le 100$$$) — the number of test cases. The description of the test cases follows.</p><p>The first line of each test case contains two integers $$$n$$$ and $$$k$$$ ($$$1 \le n \le 100$$$; $$$1 \le k \le 100$$$) — the length of the array and the number $$$k$$$.</p><p>The second line of each test case contains $$$n$$$ integers $$$a_1, a_2, \ldots, a_n$$$ ($$$1 \le a_i \le 100$$$) — the elements of the array $$$a$$$.</p></div><div class="output-specification"><div class="section-title">Output</div><p>For each test case, if it is impossible for the first player to win, print "<span class="tex-font-style-tt">NO</span>" (without quotes).</p><p>Otherwise, print "<span class="tex-font-style-tt">YES</span>" (without quotes) and on the next line the appropriate index $$$1 \le i \le n$$$. If there are multiple solutions, print any of them.</p><p>You can output each letter in any case (lowercase or uppercase). For example, the strings "<span class="tex-font-style-tt">yEs</span>", "<span class="tex-font-style-tt">yes</span>", "<span class="tex-font-style-tt">Yes</span>" and "<span class="tex-font-style-tt">YES</span>" will be recognized as a positive answer.</p></div><div class="sample-tests"><div class="section-title">Example</div><div class="sample-test"><div class="input"><div class="title">Input<div title="Copy" data-clipboard-target="#id009841040867401402" id="id0017828343040789785" class="input-output-copier">Copy</div></div><pre data-content="7
3 2
1 2 3
4 2
1 2 4 5
5 3
10 7 3 4 5
5 3
1 31 15 55 36
2 1
17 17
2 2
17 18
1 3
6
" id="id009841040867401402"><div class="test-example-line test-example-line-even test-example-line-0">7</div><div class="test-example-line test-example-line-odd test-example-line-1">3 2</div><div class="test-example-line test-example-line-odd test-example-line-1">1 2 3</div><div class="test-example-line test-example-line-even test-example-line-2">4 2</div><div class="test-example-line test-example-line-even test-example-line-2">1 2 4 5</div><div class="test-example-line test-example-line-odd test-example-line-3">5 3</div><div class="test-example-line test-example-line-odd test-example-line-3">10 7 3 4 5</div><div class="test-example-line test-example-line-even test-example-line-4">5 3</div><div class="test-example-line test-example-line-even test-example-line-4">1 31 15 55 36</div><div class="test-example-line test-example-line-odd test-example-line-5">2 1</div><div class="test-example-line test-example-line-odd test-example-line-5">17 17</div><div class="test-example-line test-example-line-even test-example-line-6">2 2</div><div class="test-example-line test-example-line-even test-example-line-6">17 18</div><div class="test-example-line test-example-line-odd test-example-line-7">1 3</div><div class="test-example-line test-example-line-odd test-example-line-7">6</div></pre></div><div class="output"><div class="title">Output<div title="Copy" data-clipboard-target="#id008590344685399471" id="id0037015658392146267" class="input-output-copier">Copy</div></div><pre id="id008590344685399471">YES
2
NO
YES
3
NO
NO
YES
2
YES
1
</pre></div></div></div><div class="note"><div class="section-title">Note</div><p>In the first test case, the first player can choose $$$a_2 = 2$$$. Then: </p><ul> <li> If the second player chooses $$$a_1 = 1$$$, the resulting difference is $$$|2 - 1| = 1$$$ which is not divisible by $$$k = 2$$$. </li><li> If the second player chooses $$$a_3 = 3$$$, the resulting difference is $$$|2 - 3| = 1$$$ which is not divisible by $$$k = 2$$$. </li></ul><p>In the second test case: </p><ul> <li> If the first player chooses $$$a_1 = 1$$$ and then the second player chooses $$$a_4 = 5$$$, the resulting difference is $$$|1 - 5| = 4$$$ which is divisible by $$$k = 2$$$. </li><li> If the first player chooses $$$a_2 = 2$$$ and then the second player chooses $$$a_3 = 4$$$, the resulting difference is $$$|2 - 4| = 2$$$ which is divisible by $$$k = 2$$$. </li><li> If the first player chooses $$$a_3 = 4$$$ and then the second player chooses $$$a_2 = 2$$$, the resulting difference is $$$|4 - 2| = 2$$$ which is divisible by $$$k = 2$$$. </li><li> If the first player chooses $$$a_4 = 5$$$ and then the second player chooses $$$a_1 = 1$$$, the resulting difference is $$$|5 - 1| = 4$$$ which is divisible by $$$k = 2$$$. </li></ul> In any case, the second player wins.</div>