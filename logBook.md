This file will serve as a logBook , so for each challenge i willl do a resume of the difficultes that i had, why I made a certain choice and what i learned

## Day 1

What I need to do :
Find the 3 most commons Id and multiply them togete=her.

How to do it :
    - open the file (fopen in read mode)
    - read all the number whiling putting those number in a "dictionnary" , maybe creating a list of struct with (int id, int occurences)
        - the couple of (id, occurences) will be implemented as a struct
        - the "dictionnary" will be a dynamic array of structs
    - sorting the list in descending order accordint to the number of occurences (maybe the bubble sort)
    - return the first three id
