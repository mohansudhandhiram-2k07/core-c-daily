/*Problem Statement:
The program must accept an integer array of size N as the input. The program must print YES if all the integers in the array can be used to form a contiguous set of integers (duplicates allowed) as the output. Else the program must print NO as the output.
Boundary Conditions:
2 <= N <= 100
1 <= Array Element Value <= 100000
Input Format:
The first line contains the value of N.
The second line contains N integers separated by spaces.
Output Format:
The first line contains either YES or NO.
Example 1
Input:
8
5 2 3 6 4 4 6 6
Output:
YES
Explanation:
The integers:
5, 2, 3, 6, 4, 4, 6, 6
can be used to form the contiguous set:
2, 3, 4, 4, 5, 6, 6, 6
Hence, the output is YES.
Example 2
Input:
5
10 14 12 13 13*/

                                                      //ANSWER FOR THE 1STcode
// #include<stdio.h>
// #include<stdlib.h>

// int main()
// {
// int temp,n;
// scanf("%d",&n);
// int arr[n];
// for(int i=0 ;i<n;i++)
// {
// scanf("%d",&arr[i]);
// }
// for(int j=0;j<n-1;j++){
// for(int i=0;i<n-j-1;i++)
// {
// if(arr[i]>arr[i+1])
// {
// temp=arr[i];
// arr[i]=arr[i+1];
// arr[i+1]=temp;
// }
// }
// }
// for(int i=1;i<n;i++)
// {
// if((arr[i]-arr[i-1])>1)
// {
// printf("NO");
// return 0;
// }


// }
// printf("YES");
// return 0;


// }


/*
Problem Statement:

The program must accept a string S and an integer X as the input. The program must toggle the characters in the positions of multiples of X in S and then print the modified string as the output.

Boundary Conditions:

1 <= Length of S <= 1000
1 <= X <= Length of S
Example Input/Output 1

Input:

sPEctacuLAr 3

Output:

sPEctaculAr
Example Input/Output 2

Input:

InSiRaTioN 5

Output:

InSiRaTioN

Core requirement: Toggle the character at every position that is a multiple of X.

For example, if X = 3, modify positions:

3, 6, 9, 12, ...

where toggling means:

a → A
A → a
b → B
B → b

and so on.*/


                                                    //ANSWER FOR SECOND



#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main()
{
    int a;

    char s[100];
    scanf("%s",s);
    scanf("%d",&a);

    for(int i=0; s[i]!='\0'; i++)
    {
        if((i+1)%a == 0)
        {
            if(s[i]>='a' && s[i]<='z')
            s[i] = s[i]-32;


            else if(s[i]>='A' && s[i]<='Z')
            s[i] = s[i]+32;
        }
    }
    printf("%s",s);
return 0;
}

