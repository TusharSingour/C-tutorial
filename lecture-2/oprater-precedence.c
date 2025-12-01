// 1st precedence  = ( *,/,%)
// 2nd precedence = (_,-)
// 3rd precedence = (=) = assignment oprater

#include<stdio.h>
int main(){
    int a = 4 + 9 * 10;
    printf("%d",a);

    return 0;
}

// assocativity (for same precedence) 

//** left to right 

#include<stdio.h>
int main(){
    int a = 4*3/6*2; // 4*3/6 = 2*2 = 4
    printf("%d",a);

    return 0;
}


// practice Question 

//a. 5*2 - 2*3

#include<stdio.h>
int main(){
    int a = 5*2 - 2*3;

    printf("%d",a);

    return 0;
}

//b. 5*2 / 2*3

#include<stdio.h>
int main(){
    int a = 5*2 / 2*3;

    printf("%d",a);

    return 0;
}

//c. 5*2/2*3

#include<stdio.h>
int main(){
    int a = 5*(2/2)*3;

    printf("%d",a);

    return 0;
}

//d. 5+2/2*3

#include<stdio.h>
int main(){
    int a = 5+2/2*3;

    printf("%d",a);

    return 0;

}