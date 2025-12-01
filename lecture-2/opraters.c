// relationnal oprater = (==,>,>==,<,<==,!=)

#include<stdio.h>
int main(){
    int a = 4,b = 3;

    printf("%d",a == b);

    return 0;
}


#include<stdio.h>
int main(){
    int a = 4,b = 3;

    printf("%d",a < b);

    return 0;
}



#include<stdio.h>
int main(){
    int a = 4,b = 4;

    printf("%d",a <= b);

    return 0;
}


#include<stdio.h>
int main(){
    int a = 4,b = 4;

    printf("%d\n",a != b);
    printf("%d\n",a == b);

    return 0;
}


//logical oprater 
//&&

#include<stdio.h>
int main(){
int a = 4,b = 5;

printf("%d\n", 4<5 && 5>4);
printf("%d\n", 4<5 && 5==4);

return 0;
}


// || - or 

#include<stdio.h>
int main(){
int a = 4,b = 5;

printf("%d\n", 4<5 || 5>4);
printf("%d\n", 4<5 || 5==4);

return 0;

}

// (!) 

#include<stdio.h>
int main(){
int a = 4,b = 5;

printf("%d\n", !(4<5) && 5>4);
printf("%d\n", 4<5 && 5==4);

}


assignment praters

#include<stdio.h>
int main(){
    int a,b,sum;

    a = 4;
    b = 5;

    a += b;
    printf("%d",a);
}


//Q.1 WAP t check if number is devisible by 2 or not 

#include<stdio.h>
int main(){
    int x;
    printf("enter a number: ");
    scanf("%d",&x);

    printf("%d",x % 2 == 0);

    return 0;
}


//Q.2 WAP to check number is even or odd 
// even -> 1
// odd -> 0

#include<stdio.h>
int main(){
    int x;
    printf("enter a number: ");
    scanf("%d",&x);

    printf("%d",x % 2 == 0);

    return 0;
}


//Q.3 print 1(true) or 0(false) for following statements
//a. if it's sunday & it's snowing -> true(1) 

#include<stdio.h>
int main(){
    int isSunday = 1;
    int isRaining = 1;

    printf("%d", isSunday && isRaining);

    return 0;

}


Q.b if its monday or its raining -> true

#include<stdio.h>
int main(){
    int isMonday = 1;
    int isRaining = 1;

    printf("%d",isMonday || isRaining);

    return 0;
}


//Q.c if a number is greater than 9 & less than 100 - > true

#include<stdio.h>
int main(){
    int x;
    printf("enter a number: ");
    scanf("%d",&x);

    printf("%d", x > 9 && x < 100);

    return 0;
}
