# scheduler

## Introduction

Many of the previous tasks are useful self-contained tools, proof-of-concepts, or pieces of code that can be integrated into larger projects.

Here you write a program that can continuously respond to user input, and manage a complex logic flow that is dependent on that input, a type of structure that is ubiquitous in larger software projects.

## Requirements

Write an interactive command line program, a scheduler, that can accept the following commands

``` shell
"[c]reate <name> <priority> - create a task and ready it"
"[e]nd - finish the task at the head of the ready queue"
"[d]iskio - block the running task on the disk queue"
"[n]etio - block the running task on the network queue"
"[w]ake <name> - ready the blocked task"
"[y]ield - swap out the currently running task"
"[p]rint - prints all the queues"
"[q]uit"
"[h]elp - this list"
```

For the purposes of interpreting user input from the command line, the identity of the first token (word) can be uniquely determined by the first character. In other words `create task1 2` is equivalent to `c task1 2` or `cr task1 2`.

Your scheduler should maintain 3 queues of tasks, sorted in order of decreasing priority. A ready queue, where new tasks are added, a disk queue for tasks waiting on disk io, and a net queue for tasks waiting on network io. `create` adds a task to the ready queue, whereas `end` removes the task at the top of the ready queue. `diskio` and `netio` move the task at the front of the ready queue to the corresponding io queue and `wake` requeues a task back into the ready queue. `yield` also requeues a task that is already in the ready queue, allowing other tasks of the same priority to go first. Finally `print` will display the contents of all the queues, `quit` will end the program after writing "Goodbye", and `help`, or any invalid command will display the list of commands above.

## Testing Requirements

- For the sake of testing we require that all your source files are placed in `src/scheduler`.
- When printing out the current state of the queues, ensure that each of the 3 queues is given its own line, with the name of the queue (`ready`, `diskio` or `netio`) present somewhere. The name of every task in the queue must also appear in the line, in order of priority for the ready queue.
- Make sure any output ends with a newline (`\n`)
- Any input from testing will provide a single line ending in a newline
- Create should accept an arbitrary floating point number as a priority. If the priority given cannot be parsed as a float it can be treated as an invalid command
- If the name provided to wake is not valid, or is already in the ready queue, the scheduler can do nothing and optionally provide a

### Hints

- The first step of handling input is to separate the input into 'tokens' you can consider any whitespace (spaces, tabs, etc.) to delimit tokens
- A doubly linked list may be a useful datastructure for your queues, as you will potentially need to add elements to the middle of the list

## Building

```shell
cmake -S . -B build
cmake --build build --config Debug
build\Debug\scheduler.exe
```

## Testing

[Build](#building)

```shell
ctest --test-dir build -C Debug
Add -V for verbose testing
```

## Assignment

After you have finished these steps switch to the `scheduler` branch for part 2 of this assignment

``` shell
git switch scheduler
```
