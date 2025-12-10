In this challenge 1, we have given grid in which we needed to rotate either left or right based on the inputs given. The input was given "RLRLR". So, each row has to be rotated according to the inputs given. In each row has to rotated seperately for that case I choose in main function. After rotation we printed this final grid, picked up the middle row and added ASCII valur of the elements to get a final clue number.



In Challenge 2, we have given string as input that string is to be reversed like [soscchallenge=egnellahccsos]. Then adter reversing we have to remove every third elemnt (3,6,9,12) and th remaining elemnts (1,2,4,5,7,8) we have to incremnt it by +2 in ASCAII value. After incrementing we have to look for vowels the results will give us clue 2. The  steps in the same order that the question asked, because each step affects the next one.


efficient code for problem 2:- we took string "soscchallenge" reversed it. we kept position for every char and every 3rd element eill pop up.  for rest char we do ASCII shifting by 
+2,then we check if that cahr is vowel or not if its truee then we increase vowel counter. At the end of loop totel vowel will give. here we used only one for loop, no extera arrays and.