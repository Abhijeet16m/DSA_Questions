# Equalize Array Elements

## Difficulty: Basic

## Platform: GeeksForGeeks

## Problem Link
[View Problem](https://www.geeksforgeeks.org/problems/chocolate-lengths0332/1?page=1&category=Arrays&difficulty=Basic&status=unsolved,attempted&sortBy=submissions&source=explore)

## Solved On
20 Dec 2026 at 12:00 pm

<h2><a href="https://www.geeksforgeeks.org/problems/chocolate-lengths0332/1?page=1&category=Arrays&difficulty=Basic&status=unsolved,attempted&sortBy=submissions&source=explore">Equalize Array Elements</a></h2><h3>Difficulty Level: Basic</h3><hr><p><span style="font-size: 18.6667px;">Given an array <strong>arr[]</strong> of positive integers. In one operation, choose any two unequal elements and replace the larger element with the difference of the two elements. Repeat this process until all elements become equal. Return the final common value.</span></p>
<p><span style="font-size: 18px;"><strong>Examples:</strong></span></p>
<pre><span style="font-size: 18px;"><strong style="font-size: 18px;">Input: </strong><span style="font-size: 18px;">arr[] = [10, 12]</span><strong style="font-size: 18px;">
Output: </strong><span style="font-size: 18px;">2</span><strong style="font-size: 18px;">
Explanation: </strong><span style="font-size: 18px;">The array changes as: [10, 12] -&gt; [10, 2] -&gt; [8, 2] -&gt; [6, 2] -&gt; [4, 2] -&gt; [2, 2]. Hence, the final common value is 2.</span></span></pre>
<pre><span style="font-size: 18px;"><strong>Input: </strong>arr[] = [6, 10, 15]<strong>
Output: </strong>1<strong>
Explanation:</strong> </span><span style="font-size: 18px;">One possible sequence of operations is: [6, 10, 15] -&gt; [6, 10, 9] -&gt; [6, 4, 9] -&gt; [6, 4, 3] -&gt; [2, 4, 3] -&gt; [2, 4, 1] -&gt; [2, 2, 1] -&gt; [1, 2, 1] -&gt; [1, 1, 1]. Hence, the final common value is 1.</span></pre>
