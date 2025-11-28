POPPLAY

A simple terminal-based reaction game in C.

POPPLAY is a fast-paced console game where an 'O' pops up randomly in a 3x3 grid.
Your task is to press the correct number corresponding to the cell before time runs out.

The grid is numbered internally like this:

+---+---+---+
| 7 | 8 | 9 |
+---+---+---+
| 4 | 5 | 6 |
+---+---+---+
| 1 | 2 | 3 |
+---+---+---+

When the 'O' appears at a position, the player must press the matching number quickly.

If correct → Score increases
If wrong or time runs out → Lives decreases

You start with 3 lives.

You will have 400ms to press corresponding key before it disappear. 
