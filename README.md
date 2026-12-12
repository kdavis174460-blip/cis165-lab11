# cis165-lab11
Name: Kamryn Davis

Course section: CIS-165-W099
# Step-by-Step Process
  	reverse_array.cpp 
    (1)Use a named constant for the array size    
  	(2) Document the size and random-value range of your choosing 
  	(3) Reverse the existing array by swapping values from opposite ends in a loop. 
    (4) Do not create a second array containing result
	
# Test Table 
Restored it back to its original values, even though the test table also records other values. Ran it again after restoring it to its assigned values. 


| Value Used | Expected Results | Actual Output | Match or Fix |
| --- | --- | --- |  --- |
| [1,4,9,16,9,7,4,9,11] | [11,9,4,7,9,16,9,4,1] | [11,9,4,7,9,16,9,4,1] |Match |
 | [1,2,3,4] with temporary SIZE 4 | [4,3,2,1]; checks even length. | [4,3,2,1]; checks even length.  | Match |
|[5] with temporary SIZE 1 | [5]; no swaps needed. | [5]; no swaps needed. | Match |
 | [3,-2,3,0,-5]| [-5,0,3,-2,3] | [-5,0,3,-2,3] | Match |
 |[9,20,11,19,18,2,7,7,7,17] | [17,7,7,2,18,19,11,20,9] | [17,7,7,2,18,19,11,20,9] | Match |

# How To Run The Program 
	1.Copy the code from the file 
  	2.Go to	[OnlineGDB](https://www.onlinegdb.com/) and paste the code 
	3.Make sure the language is C++ and click "Run" 

# Explanation 
**How do you pair the left and right indices, and where does your loop stop?**
The left indices starts at zero and increases by one each time while the right indices starts at the last position. The loop stops when i	reaches half the array size because all necessary pairs have been swapped. 

**Trace the first two swaps in the nine-element example.**
Starting array: [1,4,9,16,9,7,4,9,11]
Then it swaps index 0(value 1) with index 8 (value 11)
[11,4,9,16,9,7,4,9,1]
Then it swaps index 1(value4) with index 7(value9) 
[11,9,9,16,9,7,4,4,1]
**How is changing the array different from printing it backward?**
Changes the array also means swapping the actual values stored in its position. However printing backwards only displays the values in reverse order without changing the original array. 
**How did you check odd length, even length, and a single-element array?**
I checks an odd length with an odd elements(9) and an even length with an even element(4). For a single element I check with one element. 
