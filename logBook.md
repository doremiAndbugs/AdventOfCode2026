This file will serve as a logBook , so for each challenge i willl do a resume of the difficultes that i had, why I made a certain choice and what i learned

### Day 1

## Goal 1

What I need to do :
Find the 3 most commons Id and multiply them togete=her.

## Plan

    - open the file (fopen in read mode)
    - read all the number whiling putting those number in a "dictionnary" , maybe with a linked list made with struct with (int id, int occurences, struct *next)
        - the couple of (id, occurences) will be implemented as a struct
        - the "dictionnary" will be a linked list
    - sorting the list in descending order accordint to the number of occurences (maybe the bubble sort)
    - return the first multiplication of the first three id

## Choices

# linked list :
    - I used a linked list because I don't know in advance how many distincts ids there are, i wanted to do something that works like a dynamic array.
# bubbleSort
    - Honestly i didn't know which sort algorithm was better for a linked list, but it was supposed to be easy to write ( it was not...), and since there was "only" 2017 values, i felt that maybe all sort algorithme would made the same time, I might have win only a few microseconds with another algorithm


# why i changed the cell and not the value
    - It was just more lines of code, for each lines where i swap the cells, i would have to change each time the id, the occurences and the next, so to much work for the same thing

## Difficulties
    
    -My first malloc node was not initialized , so find read random values in id and next. I fixed it by setting id=-1 and occ=-1 to represent an empty linked list.
    -Managing the bubble sort with a linked list :
        - Infinite loop, because i had tmp = curr and curr->next = tmp. The node was pointing on itself.
        -When the swap involve the first cell, I had to change the head of the list, and not use prev->next (because prev=NULL)
        - the hardest part was the stopping conditions of the two loops, I knew at some point I had to stop when end and curr meet, but I did not know how to make end move back without being in a double linked list. SO i figured it out that if the end was just after the head of the list , then the list is sorted.
        - And I was struggling with which condition was in the inner loop and which aw for the external loop.
        - I also the struggle with when to stop when we sorted one of the cells , that curr was at the "end" but that we still have cells at the wrong position. 
        - I thought that end==curr was the condition for the external loop, but its always the case at each loop.
    - problem with freeing the memory , i knew that i had to free for every malloc, but i had problme with double free()

## What I learned

 - malloc does not zero the memory, fields mut be initialized 
 - tmp = curr does not copy the node, it juste creates a second name for the same node, so when I tried to modify tmp->next it also modified curr->next
 - a pointer must be saved before its overwritten
 - Why bubbleSort takes an id_list ** and not an id_list* : because id_list * point on the first cell ,whereas id_list ** points to the variable id_l (that contains the address of id_l). With a simply id_l * the function will only get a copy of th epointer , so it could not change the head of the list. 
 - printf without \n might not show up on the terminal before a crash.


## Goal 2
Find the 3 least commons Id and multiply them together.

I didn't have difficulties I just re-used the bubbleSort Algorithm but made an increasing version

### Plan

Basically the same , I'll just change the bubbleSort to work in descending order

### Choices (and why)
### Difficulties
### What I learned


### DAY 2

## Goal 1

find the distance tha tthe robot will take to travel

### Plan

- je creer une liste doublement chainee avec roygbv 
- je  créer une premier boucle qui lit l'input, tant qu'on arrive pas a eof, cette boucle s'arrete quand on a lut tout l'input
- pour chaque charactere c dans input lit, tant que je trouve pas c dans la liste j'avance et en meme temps j'increment une valeur qui represente la distance. Donc il faut une deuxieme boucle (interne) qui s'arrette quand c==(element de la liste chainee i) et on passe au suivant.

### Choices (and why)

### Difficulties

-I spend to many times on uderstanding what I was supposed to do, but After looking on reddit , I saw people explaining it. I thought that roygbv was just an example and not the waypoint order.
- I did'nt understand which distance I was suppose to count
-je pensais qu ele fihcier donner etait le chemin et que roygbv le pattern a suivre
- difficultes avec les parentheses

### What I learned


## Goal 2

## Plan 
- I made no plan since the problem seemed relatively easy (at first)

## Choices 

- Used an array to count occurences instead of reusign structures from the part 1
- kept the implementatio simple as the probleme didn't seem to need complex structures

## Difficulties

- Again , I didn't understand the subject, it was my main difficulty.
- Initially misunderstood what was being asked and spend around an hour or two implementing a solution that worked but did not solve the problem

## What I learned

- I shouldn't skip the planning just becomes it seems simple to solve
- Visualising the problem on paper can help clarify the logic. I should not skip it too.
- I should not rush on writing the code, I didn't want to lose time on drawing , but I ended spend more time on correcting my mistaking and trying to understand 


### Day 3

## Part 1

# Goal

Analyze your map of all the trees in the area. How many squares does the map contain?

# Plan

- Browse the input, and for each tree t at a position named x :
    - we check if there is another tree on the same line, we record the distance between t and t'. Their positions are recorded as y and y'
    - we look at the lines l below (using a loop), we check if there are trees at positions (l,y) if there is, we check if there is a tree at position (l,y'), if not we go to the next line.
    - If we find a tree, we increment the counter, if not, we look at the following rows until we have traversed them all, then move on to the next tree.

- I should use fgets to read one lign at a time
- Maybe using a list is better, charging the input in a list of list.

# Difficulties
- Bug at the first tree because of a continue in a while
- Forget that i was supposed to find square , i was trying to find all the rectangles

# Choices (and why)
- Use of a list is much more easier than using fgets and fseek 


# What I learned

- Continue should be used in a for

## Part 2

# Goal
Your job is once again to count squares, but now, you'll need to include squares at any rotation.

# Plan

- So I'll begin the same way as before, but I won't only search in the same lign but also in other lign. I'll search for the tree A (x1,y1), If I find another tree, that we'll name B(x2,y2), I'll keep the distance between them dx= b_x-a_x and dy = b_y-a_y.
- Then to find the third and fourth corner , we'll use dx and dy, if there is a tree on (b_x-dy, b_y+dx) and on (a_x-dy, a_y+dx) then we have a square.

# Difficulties
- How to find the rotation to find the position of the other tree that will male a square

# Choices (and why) 

# What I learned
- How to find the position to find a square


### Day 4

## Part 1

# Goal 
Figure out the fewest number of instructions required to reprint each barcode in the list. What is the total number of required instructions?

# Plan
- Read line by line 
- for each line if there is no instructions , we can just use "r" , for example ??? will be "rrr".
    if the code is not empty, we will try to find which length is ok, for example let's try with r?vo?go
        position | 0 | 1 | 2 | 3 | 4 | 5 | 6 |
        letter   | r | ? | v | o | ? | g | o |
        for length : 
            1 -> letter[0]!=letter[2] so can not be a length 1 instructions
            2 -> letter[0]!=letter[2] so can not be a length 2 instructions
            3 -> letter[0]!=letter[3] so can not be a length 3 instructions
            4 -> letter[2]!=letter[6] so can not be a length 4 instructions
            5 -> letter[0]!=letter[5] so can not be a length 5 instructions
            6 -> letter[0]!=letter[6] so can not be a length 6 instructions
        So it should be a length 7 instructions , for example , rrvoogo


# Difficulties
- A bit confusing to managed nested loops 

# Choices ( And why)
# What I learned

## Part 2

# Goal
What is the fewest number of instructions required to reprint the single giant barcode?

# Plan

- First, I'll make a tmp file to join all the lignes of the input, 
- Then I comptue the total length
- I store all the characters in an array
- I try each instruction length l, starting from l = (the size of the first given characters), and check wether the pattern can repeat every l characters. All known letters at the same position in the pattern mut be identical , and ? matches any characters.
- Example : rro???g?g?????r???????g???yy?v?o???vb?g???y??v?or????r?o????????r??v?r 
we'll take the first set of given characters, which is rro, so we start at each 3 characters , l =3
    - l = 3 , so position 6 should be r but it's g
    - l = 4, so position 6 should be o but it's g
    - l = 5 , position 6 should be r, but it's g
    - ....
    - l = 16is the first length with no conflict , so the answer is 16. Since I test length in increasing order , the anwer that I have found si the smallest instructions I can have , so I can stop here.

# Difficulties
- I had no ideas how to solve this at the beginning. 


# Choices ( And why)
# What I learned
- It was a bit easier , I didn't felt like I learned something new or had to use something new.

### Day 5

## Part 1

# Goal 
# Plan
# Difficulties
# Choices ( And why)
# What I learned

## Part 2

# Goal 
# Plan
# Difficulties
# Choices ( And why)
# What I learned

### Day 6

## Part 1

# Goal 
# Plan
# Difficulties
# Choices ( And why)
# What I learned

## Part 2

# Goal 
# Plan
# Difficulties
# Choices ( And why)
# What I learned


### Day 7

## Part 1

# Goal 
# Plan
# Difficulties
# Choices ( And why)
# What I learned

## Part 2

# Goal 
# Plan
# Difficulties
# Choices ( And why)
# What I learned


### Day 8

## Part 1

# Goal 
# Plan
# Difficulties
# Choices ( And why)
# What I learned

## Part 2

# Goal 
# Plan
# Difficulties
# Choices ( And why)
# What I learned


### Day 9

## Part 1

# Goal 
# Plan
# Difficulties
# Choices ( And why)
# What I learned

## Part 2

# Goal 
# Plan
# Difficulties
# Choices ( And why)
# What I learned


### Day 10

## Part 1

# Goal 
# Plan
# Difficulties
# Choices ( And why)
# What I learned

## Part 2

# Goal 
# Plan
# Difficulties
# Choices ( And why)
# What I learned


### Day 11

## Part 1

# Goal 
# Plan
# Difficulties
# Choices ( And why)
# What I learned

## Part 2

# Goal 
# Plan
# Difficulties
# Choices ( And why)
# What I learned


### Day 12

## Part 1

# Goal 
# Plan
# Difficulties
# Choices ( And why)
# What I learned

## Part 2

# Goal 
# Plan
# Difficulties
# Choices ( And why)
# What I learned

