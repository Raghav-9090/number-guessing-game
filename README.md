# Number Guessing Game

A terminal game in C: the computer picks a random number from 1 to 100 and you guess it, with "too high" / "too low" hints and a count of your attempts.

## How to run

```
gcc guessing_game.c -o guessing_game
./guessing_game
```

## What I learned

Random numbers with `rand()` and `srand(time(NULL))`, `do-while` loops, and `if`/`else` branching.

## Ideas to improve

- Limit the number of attempts
- Add difficulty levels (different ranges)
- Handle invalid input such as letters
