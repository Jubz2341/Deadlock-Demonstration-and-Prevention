#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <pthread.h>

#define NUM_PHILOSOPHERS 5

pthread_mutex_t chopstick[NUM_PHILOSOPHERS];

void *philosopher(void* num) {
int id = *(int*)num;
int left = id;
int right = (id + 1) % NUM_PHILOSOPHERS;

if (id == NUM_PHILOSOPHERS - 1) {
left = (id + 1) % NUM_PHILOSOPHERS;
right = id;
}

while(1) {
printf("Philosopher %d is thinking...\n", id);
sleep(1);

pthread_mutex_lock(&chopstick[left]);
printf("Philosopher %d picked up chopsticks %d.\n", id, left);

if (pthread_mutex_trylock(&chopstick[right]) == 0) {
printf("Philosopher %d picked up chopsticks %d and is eating.\n", id, right);
sleep(2);

pthread_mutex_unlock(&chopstick[right]);
pthread_mutex_unlock(&chopstick[left]);
printf("Philosopher %d put down chopsticks.\n", id);
} else {
pthread_mutex_unlock(&chopstick[left]);
printf("Philosopher %d is retrying...\n", id);
}
}
return NULL;
}

int main() {
pthread_t philosophers[NUM_PHILOSOPHERS];
int ids[NUM_PHILOSOPHERS];

for (int i = 0; i < NUM_PHILOSOPHERS; i++) {
	pthread_mutex_init(&chopstick[i], NULL);
ids[i] = i;
}

for (int i = 0; i < NUM_PHILOSOPHERS; i++) {
pthread_create(&philosophers[i], NULL, philosopher, &ids[i]);
}

for (int i = 0; i < NUM_PHILOSOPHERS; i++) {
pthread_join(philosophers[i], NULL);
}
return 0;
}

