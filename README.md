# C++98 module 01: Memory, pointers, references

Stack versus heap, new and delete, references against pointers, file streams and member function pointers. Part of [cpp98](https://mlrcbsousa.github.io/cpp98-00/), a personal learning project of nine modules of small C++98 programs.

- Docs for this module: https://mlrcbsousa.github.io/cpp98-00/module-01/
- Runner (source and recorded runs in the browser): https://mlrcbsousa.github.io/cpp98-00/demo/#01

## Exercises

| Folder | Exercise | What it does |
| --- | --- | --- |
| [`ex00`](ex00/) | Zombies on stack and heap | newZombie allocates on the heap and returns the pointer; randomChump lives on the stack and dies at the end of the call. Destructors print, so the output shows when each object goes. |
| [`ex01`](ex01/) | Zombie horde | Allocates N zombies with one new[] and frees them with one delete[]. |
| [`ex02`](ex02/) | Address of a reference | A string, a pointer to it and a reference to it print the same address and value: a reference is another name, not a copy. |
| [`ex03`](ex03/) | Weapons | HumanA always has a weapon (a reference member), HumanB may not (a pointer). Changing the weapon's type shows in both. |
| [`ex04`](ex04/) | Search and replace | Copies a file to <name>.replace with every s1 replaced by s2, without std::string::replace. Errors for missing files and wrong arguments. |
| [`ex05`](ex05/) | Complaint levels | Harl::complain picks one of four private member functions through an array of member function pointers, no if/else chain. |
| [`ex06`](ex06/) | Complaint filter | Given a level, prints it and every level above it with a switch that falls through. |

## Build and test

```bash
make            # builds every exercise in its folder (or: make -C ex00)
make test       # recorded runs, built with AddressSanitizer, LeakSanitizer and UBSan
make help       # all targets
```

Each exercise compiles with `-Wall -Wextra -Werror -std=c++98` and no external libraries. `tests/run.sh` builds each one with sanitizers and compares its output, error output, exit code and written files with the cases in `tests/cases/`; see [testing](https://mlrcbsousa.github.io/cpp98-00/testing/). CI runs it with g++ and clang++.

## AI usage

An AI assistant helped write the docs, the test harness and recorded cases, and the browser runner; the exercise code is my own.
