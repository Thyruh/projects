// !g++ 26test.cpp -o Bins/26 && ./Bins/26
#include<cstdio>
#include<iostream>
#define NUM 10

// Imperative way 
double iFactorial(double x) {
   int n = 1;
   for (int i = 2; i <= x; i++) {
      n *= i; 
   }
   return n;
}

// Functional way, recursion (The only way tbh)
double fFactorial(double x) {
   if (x <= 1) return 1;
   return x * fFactorial(x-1);
}

int main() {
   printf("Functional:\n");
   int result = fFactorial(NUM);
   printf("Factorial of %d is %d\n", NUM, result);

   printf("\n");

   printf("Imperative:\n");
   result = iFactorial(NUM);
   printf("Factorial of %d is %d\n", NUM, result);
   return 0;
}
