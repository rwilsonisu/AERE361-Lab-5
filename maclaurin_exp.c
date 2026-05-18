#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main(void) {
  double x;
  double tol;

  printf("Enter a value for x: ");
  if(scanf("%lf", &x) != 1) {
    // checks to see if inputted value of x is not a double
    // Returns error if not

    printf("Error: Invalid input for x.\n");
    return 1;
  } //end if

  printf("Enter relative error (tolerance): ");
  if(scanf("%lf", &tol) != 1 || tol <= 0) {
    // checks to see if inputted value for tolerance is not a double or is out of bounds
    // Returns error if not

    printf("Error: Invalid relative error (tolerance).\n");
    return 1;
  } //end if

  double sum = 1.0; // First term at n = 0
  double term = 1.0;
  double sumPrev = 0.0;
  double err = 0.0;
  int itr = 1; // First term

  while(1) {
    term = term*x/itr;
    sumPrev = sum;
    sum += term;
    err = fabs(term); //calcualtes absolute value of a floating-point number (double)

    if(err < tol) {
      // checks to make sure the error isnt less than the tolerance
      // Breaks if so
      break;
    } //end if

    itr++; //iterates itr by one
  } //end while

  printf("After %d terms in the series, exp(%f) is approx. %f with an error of %f\n", itr+1, x, sum, err);
  return 0;
} //end main
