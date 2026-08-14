/* 
 *
 * The program must accept two integers N and X as the input. The program must 
 * print the desired pattern as shown in the Example Input/Output section.
 *
 * Boundary Condition(s):
 * 1 <= N <= 100
 * 1 <= X <= 10
 *
 * Example Input/Output 1:
 * Input: 
 * 8 5
 * 
 * Output: 
 * 8 
 * 16 17 
 * 24 25 26 27 
 * 32 33 34 35 36 37 38 39 
 * 40 41 42 43 44 45 46 47 48 49 50 51 52 53 54 55
 *
 * Example Input/Output 2:
 * Input: 
 * 9 4
 * 
 * Output: 
 * 9 
 * 18 19 
 * 27 28 29 30 
 * 36 37 38 39 40 41 42 43
 */

#include <stdio.h>
#include <stdlib.h>

int main() {
    int num, count;
    scanf("%d %d", &num, &count);
    
    int elements = 1;
    for (int i = 1; i <= count; i++) 
    {
        int start = i * num;
        
        for (int j = 0; j < elements; j++) 
        {
            printf("%d ", start + j); 
        }
        
        elements *= 2;
        printf("\n");
    }
    
    return 0;
}