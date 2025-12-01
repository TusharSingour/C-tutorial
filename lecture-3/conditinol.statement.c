// #include<stdio.h>
// int main(){
//     int age;

//     printf("enter age: ");
//     scanf("%d",&age);

//     if(age >=18 ){
//         printf("you can do vote\n");
//     }

//     else if (age > 13 && age < 18){
//         printf("teenager\n");
//     }

//     else{
//         printf("you coon't do vote \n");
//     }

//     return 0;
// }



// //nested if

// #include<stdio.h>
// int main(){
//     int number;

//     printf("enter a number: ");
//     scanf("%d",&number);

//     if(number >= 0){
//         printf("number is positive \n");
//             if(number % 2 == 0){
//                 printf(" number is even\n");
//             } else{
//                 printf(" number is odd\n");
//             }
//     } else{
//         printf("negative \n");
//     }
// }


// //Q.1 WAP a program to check if a student passed or failed

// #include<stdio.h>
// int main(){
//     int marks;

//     printf("enter your marks");
//     scanf("%d",&marks);

//     if(marks >= 0 && marks <= 30 ){
//         printf("FAIL\n");
//     }else if(marks >= 30 && marks <=100){
//         printf("PASS\n");
//     }else{
//         printf("wrong marks");
//     }

//     return 0;

// }


// //Q.2 WAP to give grades to a student 

// #include<stdio.h>
// int main(){
//     int marks;
//     printf("enter your marks: ");
//     scanf("%d",&marks);

//     if(marks <= 30 ){
//         printf("grade c");
//     }else if(marks >=30 && marks <= 60){
//         printf("grade b");
//     }else{
//         printf("grade a");
//     }

//     return 0;
// }

//Q.3 mcq 

#include<stdio.h>
int main(){
    int x = 2;

    if( x = 1 ){
        printf("x is equal to 1");
    }else{
        printf("x is not eual to 1");
    }

    return 0;

}


