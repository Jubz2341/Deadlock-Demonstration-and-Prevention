# Deadlock Demonstration and Prevention

A C concurrency project using the Dining Philosophers problem to show what happens when threads wait indefinitely for resources held by one another, and how resource management can prevent that situation.

## Implementations

- [Deadlock-prone version](deadlock_oghenedore.c): demonstrates circular waiting.
- [Deadlock-free version](deadlock_free_oghenedore.c): demonstrates a prevention strategy.

## Build and run

Requires GCC and POSIX threads on a Linux-compatible environment.

```bash
gcc deadlock_oghenedore.c -o deadlock -pthread
gcc deadlock_free_oghenedore.c -o deadlock_free -pthread

./deadlock
# If it hangs, press Ctrl+C to stop it.
./deadlock_free
```

## Demonstration

### Deadlock occurrence
![Deadlock occurrence](Screenshots%20demonstrating%20deadlock%20occurrence.jpg)

### Deadlock prevention
![Deadlock resolution](Screenshots%20demonstrating%20deadlock%20resolution.jpg)

[Read the written analysis](Written%20Analysis.pdf) for additional discussion.


## Demo screenshot

Dining philosophers demonstration. Exit 124 is expected here because the continuously running program was deliberately stopped after three seconds.

![Deadlock Demonstration and Prevention demo output](03-Deadlock-Demonstration-and-Prevention%281%29.png)
