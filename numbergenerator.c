#include<stdio.h>
#include<time.h>
#include<stdlib.h>

int numbergenerator()
{
    
    srand(time(0));
    //to generate different numbers each time the program runs
    int num = (rand()%100)+1; 
    // rand%100 genrates number in btw 0 and 100; in order to make the range 1-100,we add a +1.
    return num;
}
void main()
{
    printf("genertaing a random number between 1 and 100\n");
    int result = numbergenerator();
    printf("%d\n",result);
    if(result>90)
    { 
        printf("Yayy pookiee, you are lucky");
    } 
}