#ifndef THREAD_H
#define THREAD_H

#ifdef _WIN32
#include <windows.h>
typedef HANDLE underlying_thread_t;
#elif __linux__
#include <pthread.h>
typedef pthread_t underlying_thread_t;
#endif

#define CAST_FUNC_THREAD(fn_sig)  (void (*)(void*))fn_sig

typedef enum {
   DEAD,
   HANGING,
   RUNNING
} status_t;

typedef struct {
   status_t status;
   underlying_thread_t _underlying;
   void (*_entry)(void*);
} thread_t;

void thread_create(thread_t* thread, void (*func)(void*));
void thread_join(thread_t* thread, void* arg);
void thread_join_multi();

#endif
