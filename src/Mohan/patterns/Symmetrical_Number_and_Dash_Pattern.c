/*
 * Problem Statement: Symmetrical Number and Dash Pattern
 *
 * Write a C program that takes a single positive integer n as input and
 * generates a symmetrical pattern of numbers separated by dashes (-).
 *
 * For each row i (where i ranges from 1 to n), the program should print:
 * 1. An ascending sequence of numbers from 1 to i.
 * 2. A sequence of dashes. The number of dashes should be equal to n - i.
 * 3. A descending sequence of numbers from i down to 1.
 *
 * Input Format:
 * A single integer n representing the number of rows.
 *
 * Output Format:
 * n rows of the specified pattern.
 *
 * Examples
 * Example 1
 * Input:
 * 3
 * Output:
 * 1--1
 * 12-21
 * 123321
 */

#include <stdio.h>
#include <stdlib.h>

int main() {
  int n;
  scanf("%d", &n);
  for (int i = 1; i <= n; i++) {
    for (int j = 1; j <= i; j++) {
      printf("%d", j);
    }
    for (int d = 0; d < n - i; d++) {
      printf("-");
    }
    for (int k = i; k >= 1; k--) {
      printf("%d", k);
    }
    printf("\n");
  }