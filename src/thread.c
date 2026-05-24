#include <stdio.h>
#include "thread.h"

#ifdef _WIN32

#elif __linux__
void thread_create(thread_t* thread, void (*func)(void*)) {
   thread->_entry = func;
}

void thread_join(thread_t* thread, void* arg) {
   pthread_create(&(thread->_underlying), NULL, (void* (*)(void*))thread->_entry, arg);
   pthread_join(thread->_underlying, NULL);
}
#endif
