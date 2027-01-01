#include<stdio.h>
int square(int num); //function declaraatiion.
int main(){         //compiler runs program from here.
    int number,result;
    printf("Enter the number to find the square:");
    scanf("%d",&number);
    result = square(number); //function call
    printf("The square of %d is %d",number,result);
    return 0;
}
int square(int num){   //function defination
    int ans = num *num;
    return ans ;
}

