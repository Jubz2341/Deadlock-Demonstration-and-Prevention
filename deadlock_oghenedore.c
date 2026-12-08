#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <pthread.h>

#define NUM_PHILOSOPHERS 5

pthread_mutex_t chopstick[NUM_PHILOSOPHERS];

void *philosopher(void* num) {
int id = *(int*)num;

while(1) {
printf("Philosopher %d is thinking...\n", id);
sleep(1);

pthread_mutex_lock(&chopstick[id]);
printf("Philosopher %d picked up left chopsticks.\n", id);

pthread_mutex_lock(&chopstick[(id + 1) % NUM_PHILOSOPHERS]);
printf("Philosopher %d picked up right chopsticks.\n", id);

sleep(2);

pthread_mutex_unlock(&chopstick[id]);
pthread_mutex_unlock(&chopstick[(id + 1) % NUM_PHILOSOPHERS]);
printf("Philosopher %d put down chopsticks.\n", id);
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

