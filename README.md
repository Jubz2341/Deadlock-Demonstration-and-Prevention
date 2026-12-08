# Deadlock-Demonstration-and-Prevention
This project explores deadlocks through the Dining Philosophers Problem. A deadlock-prone implementation is developed first, followed by a deadlock-free solution using resource ordering or try-lock mechanisms.

# Two implementations are provided: 
1. Deadlock-Prone Version
2. Deadlock-Free Version
  
The program illustrates how circular waiting leads to deadlock and how proper resource management techniques can eliminate it.

# Compilation
- gcc deadlock_oghenedore.c -o deadlock -pthread
- gcc deadlock_free_oghenedore.c -o deadlock_free -pthread
