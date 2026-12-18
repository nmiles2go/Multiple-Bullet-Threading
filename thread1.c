#include <stdio.h>
#include <pthread.h>

void *my_func(void *arg) 
{
    (void)arg;
    printf("B\n");
    return NULL;
}

int main(void)
{
    pthread_t t;

    pthread_t threads[3];

    for (size_t i = 0; i < 3; i++)
    {
        pthread_create(threads + i, NULL, my_func, NULL);
        
    }

    for (size_t i = 0; i < 3; i++)
    {
        pthread_join(threads[i], NULL);
        
    }
    
    
    printf("A\n");
    printf("C\n");
    return 0;
}