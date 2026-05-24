#include <math.h>
#include <stdio.h>
#include <stdint.h>
#include <stdarg.h>
#include "dynamic_array.h"
#include "thread.h"

struct point3 {
   int x;
   int y;
   int z;
};

typedef struct {
   int  _mantissa : 28;
   unsigned char  _sign : 1;
   unsigned int   _exponent : 3;
} stfloat;

typedef struct {
   stfloat _coefficient;
   int     _exponent;
} ScientificNumber;

ScientificNumber scnumber_construct(float coefficient, int exponent) {
   ScientificNumber number = {coefficient, exponent};
   return number;
}

/*
   a * 10^e = x
   0 <= a < 10

*/

/*
ScientificNumber scnumber_multiply(ScientificNumber left, ScientificNumber right) {
   float coefficient = left._coefficient * right._coefficient;
   int count = 0;
   while (coefficient >= 10) {
      ++count;
      coefficient /= 10;
   }
   ScientificNumber number = {coefficient, left._exponent + right._exponent + count};
   return number;
}

long double scnumber_tonum(ScientificNumber number) {
   return number._coefficient * pow(10, number._exponent);
}
*/

typedef struct {
   int x;
   int y;
} test_multi_arg;

void test_func(char* str) {
   printf("%s", str);
}

void test_multi(test_multi_arg* values) {
   printf("y: %d\n", values->y);
   printf("%d\n", values->x + values->y);
}

int main() {
   thread_t myThread;
   thread_t otherThread;

   thread_create(&myThread, CAST_FUNC_THREAD(test_func));
   thread_join(&myThread, "hello, world!\n");

   thread_create(&otherThread, CAST_FUNC_THREAD(test_multi));
   struct {int x; int y;} args = {4, 1};
   thread_join(&otherThread, &args);

   return 0;
}
