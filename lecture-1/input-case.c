//INPUT 

#include<stdio.h>
int main(){
    int num;
    printf("enter a number: ");
    scanf("%d",&num);
    printf("number is %d",num);
    return 0;
}

// input 2 number and sum 

#include<stdio.h>
int main(){
    int a,b;
    printf("enter a: ");
    scanf("%d",&a);

    printf("enter b: ");
    scanf("%d",&b);


    printf("sum is: %d", a+b);
    return 0;
}



//area of squre 

#include<stdio.h>
int main(){
    float side;
    printf("enter side: ");
    scanf("%f",&side);

    printf("area is: %f", side*side);
    return 0;
}


// area of circle 

#include<stdio.h>
int main() {
    float radius;
    printf("enter radius: ");
    scanf("%f",&radius);

    printf("area is: %f", 3.14*radius*radius);
    return 0;
}