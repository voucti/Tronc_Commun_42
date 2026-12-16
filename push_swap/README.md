*This project has been created as part of the 42 curriculum by athiery, vbucher*


# Description

## Functioning

Push_swap is a sorting program for integer lists. It contains three sorting programs of different scales in term of numbers of operation to do the sorting:

- Simple : Ο(n^2) class. Find the minimum in the initial list (by rotating until in first position) and push it to the second. Do this until the list is empty. Then push it all back ordered.

- Medium : Ο(n * √n) class. Calculate a range wich is the nearest square root of n (nomber of integers in the list). Rotate until the first number in the list position (if 89 is the lowest in the list, its position is 0) is in the range and push it. Reset the positions and do it again until the list is empty. Use the simple class algorithm to finish the sorting.

- Complex : Ο(n * log(n)) class. Radix inspired algorithm. Calculate the position of each number and push every number wich position is 0 on the first bit. Push back theses numbers. Repeat with every bit of the position until.

- Adaptative : it will automatically choose the sorting algortihm based on the list's disorder (disorder = (number of pairs in the wrong order) / (total number of pairs)).
Simple = disorder < 0.2, Medium = 0.2 >= disorder < 0.5, Complex = disorder >= 0.5

To learn more about the scale notation, see https://en.wikipedia.org/wiki/Big_O_notation

To sort it use two piles (initialy the list and an empty one) and a set of standard operations on these piles:

- sa / sb / ss : swap the first two elements of the pile(s)

- pa / pb : take the first element at the top of a pile and put it at the top of the other

- ra / rb / rr : Shift up all elements of stack(s) by one

- rra / rrb / rrr : Shift down all elements of stack(s) by one

These operations are the only ones that count for the calculation of the class.

## Output

The output of the program is the sequence of standard operation needed to sort the initial list (/!\ not the sorted list /!\) provided on the stabdard output. Each operation is separed by a line break.

There is a bench mode that provides some statistics :
- Disorder of the initial list
- Name of the strategy used and its class
- Count of each operation
- Total number of operation

## Bonus

The bonus part is a checker that assesses if a sequence of operations created by push_swap is correct to sort an initial list of intergers.
To do that it will do the operations on the initial list and calculate the disorder at the end.

It displays "OK" or "KO" depending on the result. "Error" is displayed if an operation provided is not part of the standard ones.

# Instruction

## Compile
To run the project you have to compile it first. To do it you can use the command *make* or do it manually:
*cc -Wall -Wextra -Werror *.c*

The make file provides also aditionnal commands :

- make re :
Execute the fclean command then the all command

- make clean :
Delete the *.o files

- make fclean :
Delete the *.o and the libft.a files

- make all :
Does the same as *make* (create the .o files and the exectutable file)

## Run

Once compiled, you will have to type the following structure to use the program :
./push_swap [options] [list]

### Option

- Sorting modes (only one, skip for adaptative) : *--simple* / *--medium* / *--complex*
- Stats and details mode : *--bench*

### List

The list of integers to sort. You can either :

- Type it directly :
*./push_swap 5 4 3 2 1*

- Use a text file :
*./push_swap $(cat list.txt)*

- Generate random numbers :
*shuf -i [min]-[max] -n [amount] > list.txt ; ./push_swap $(cat arg.txt)*

### Bonus

To compile the bonus you have to run the commande *make bonus*. It will create the executable *checker*.
To use it you will have to type the following structure:

./push_swap [options] [list] | ./checker [list]

The two lists has to be the same or it will probably return "KO". The checker use the list given to it, not the one given to the push_swap program.

# Resources

- AI: generate list of numbers with a precise disorder.
Search for explanations when not found on internet (there is no AI written code).

# Tasks division

- athiery : Creating, testing and optimizing sorting algorithms. Norminette fixes, bonus part.

- vbucher : Parsing, options handling, standard operations, linked lists manipulation functions, result printing, leak errors correction, bonus part.