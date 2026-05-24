#ifndef DYNAMIC_ARRAY_H
#define DYNAMIC_ARRAY_H

#include <stdlib.h>

#define ARR_INIT_CAPACITY 20
#define ARR_GROWTH 2

typedef struct {
   size_t capacity;
   size_t length;
   void* _data;
} __dynarray__impl;

#define DynamicArray_dec(T) \
typedef struct { \
   size_t capacity; \
   size_t length; \
   T* _data; \
} __dynarray__type__##T

#define DynamicArray(T) __dynarray__type__##T

#define test(T) \
struct { \
   size_t capacity; \
   size_t length; \
   T* _data; \
}

void* construct_test() {
   __dynarray__impl* new_array = malloc(sizeof(__dynarray__impl));
   new_array->_data = malloc(ARR_INIT_CAPACITY);
   new_array->capacity = ARR_INIT_CAPACITY;
   new_array->length = 0;
   return new_array;
}

DynamicArray_dec(int);
DynamicArray_dec(long);
DynamicArray_dec(float);
DynamicArray_dec(double);

void* dynarray_new() {
   __dynarray__impl* new_array = malloc(sizeof(__dynarray__impl));
   new_array->capacity = 0;
   new_array->length = 0;
   return new_array;
}

#define dynarray_construct(type) ( *(DynamicArray(type)*)dynarray_new() )

#define dynarray_push(dynarray, value) \
do { \
   if (dynarray->capacity == 0) { \
      dynarray->_data = malloc(sizeof(*dynarray->_data) * ARR_INIT_CAPACITY); \
   } \
   \
   *dynarray->_data = value; \
   ++dynarray->length; \
} while(0)

void dynarray_free(void* dynarray) {
   __dynarray__impl* impl_dynarray = dynarray;
   free(impl_dynarray->_data);
   free(impl_dynarray);
   impl_dynarray = NULL;
}

#endif
