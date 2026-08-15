/*
 * C -VIDEO- NESTED LOOPS & PATTERNS
 * ProgramID- 7083 | SkillRack
 *
 * Alphabet Pattern Printing
 *
 * The program must accept an integer N as the input. The program must print
 * the desired pattern as shown in the Example Input/Output sections.
 *
 * Boundary Condition(s):
 * 2 <= N <= 32
 *
 * Example Input/Output 1:
 * Input:
 * 4
 *
 * Output:
 * a 
 * B c 
 * D e F 
 * g H i J 
 *
 * Example Input/Output 2:
 * Input:
 * 8
 *
 * Output:
 * a
 * B c
 * D e F
 * g H i J
 */
//----------------------------------------------------------------------------------------------------------------------------------
/*
 * --- Systems & Execution Notes ---
 * Time Complexity: O(N^2)
 * Space Complexity: O(1)
 * Optimizations:
 * - Utilized bitwise AND (count & 1) for parity checking to reduce CPU cycles
 * compared to modulo division.
 * - Consolidated state tracking into a single 'count' variable to minimize
 * stack memory usage and register allocation overhead.
 */
 //---------------------------------------------------------------------------------------------------------------------------------

#include<stdio.h>
#include<stdlib.h>

int main()
{
    int num, count = 0;
    scanf("%d",&num);
    for (int i = 1; i <= num; i++)
    {
        for (int j = 1; j <= i; j++)
        {
            char base = (count & 1) ? 'A' : 'a';
            printf("%c ", base + (count % 26));
            count++;
        }
        printf("\n");
    }
}