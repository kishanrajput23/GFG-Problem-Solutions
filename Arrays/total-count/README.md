## [Split Array Elements into Bounded Parts](https://www.geeksforgeeks.org/problems/total-count2415/1?source=explore)

**Difficulty:** Easy  
**Topics:** Arrays, Division, Mathematics  

**Problem Description:**

<p><span style="font-size: 18.6667px;">Given an array <strong>arr[] </strong>of positive integers and an integer <strong>k</strong>, split each element into the minimum number of parts such that every part is less than or equal to <strong>k</strong>, and find the total number of parts formed from all elements of the array.</span></p><p><span style="font-size: 18px;"><strong>Examples:</strong></span></p><pre><span style="font-size: 18px;"><strong>Input: </strong>k = 3, arr[] = [5, 8, 10, 13]
<strong>Output:</strong> 14
<strong>Explanation:</strong> Each number is expressed as a sum of numbers less than or equal to k as 5 (3 + 2), 8 (3 + 3 + 2), 10 (3 + 3 + 3 + 1), and 13 (3 + 3 + 3 + 3 + 1). Therefore, the total count of parts is (2 + 3 + 4 + 5) = 14.
</span></pre><pre><span style="font-size: 18px;"><strong>Input: </strong>k = 4, arr[] = [10, 2, 3, 4, 7]
<strong>Output:</strong> 8
<strong>Explanation:</strong> Each number is expressed as a sum of numbers less than or equal to k as 10 (4 + 4 + 2), 2 (2), 3 (3), 4 (4), and 7 (4 + 3). Therefore, the total count of parts is (3 + 1 + 1 + 1 + 2) = 8.
</span></pre><p><span style="font-size: 18px;"><strong>Constraints:</strong><br />1 &le; arr.size() &le; 10<sup>5</sup><br />0 &le; arr[i] &le; 10<sup>5</sup><br />1 &le; k &le;&nbsp;</span><span style="font-size: 18px;">10</span><sup>5</sup></p>

**Expected Complexities:**

Time Complexity: O(n)  
Auxiliary Space: O(1)
