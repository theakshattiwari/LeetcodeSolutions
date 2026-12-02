# [164. Maximum Gap](https://leetcode.com/problems/maximum-gap/)

🟡 **Medium** &nbsp;·&nbsp; `Array` `Sorting` `Bucket Sort` `Radix Sort` `Pigeonhole Principle`

---

<p>Given an integer array <code>nums</code>, return <em>the maximum difference between two successive elements in its sorted form</em>. If the array contains less than two elements, return <code>0</code>.</p>

<p>You must write an algorithm that runs in linear time and uses linear extra space.</p>

<p>&nbsp;</p>
<p><strong class="example">Example 1:</strong></p>

<pre>
<strong>Input:</strong> nums = [3,6,9,1]
<strong>Output:</strong> 3
<strong>Explanation:</strong> The sorted form of the array is [1,3,6,9], either (3,6) or (6,9) has the maximum difference 3.
</pre>

<p><strong class="example">Example 2:</strong></p>

<pre>
<strong>Input:</strong> nums = [10]
<strong>Output:</strong> 0
<strong>Explanation:</strong> The array contains less than 2 elements, therefore return 0.
</pre>

<p>&nbsp;</p>
<p><strong>Constraints:</strong></p>

<ul>
	<li><code>1 &lt;= nums.length &lt;= 10<sup>5</sup></code></li>
	<li><code>0 &lt;= nums[i] &lt;= 10<sup>9</sup></code></li>
</ul>


---

## My submissions

| Language | Runtime (beats) | Memory (beats) | Date |
|---|---|---|---|
| [C++](./maximum-gap.cpp) | 143 ms (5.9%) | 85.7 MB (90.2%) | 2026-12-02 |

<sub>Synced with Grindstone</sub>
