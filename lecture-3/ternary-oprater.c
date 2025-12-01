#include<stdio.h>
int main(){
    int age;
    printf("enter age: ");
    scanf("%d", & age);

    age >= 18 ? printf("adult\n") : printf("not adult");

    return 0;
}


#include<stdio.h>
int main(){
    int marks;

    printf("enter your marks: ");
    scanf("%d",&marks);

    marks <= 30 ? printf("FAIL\n") : printf("PASS\n");

    return 0;
}
