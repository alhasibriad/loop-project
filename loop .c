// #1 for loop

#include <stdio.h>
int main() {
    int n, sum = 0;
    scanf("%d", &n);

    for(int i = 1; i <= n; i++) {
        sum += i;
    }

    printf("Sum = %d", sum);
    return 0;
}

//#2for loop//

#include <stdio.h>
int main() {
    for(int i = 1; i <= 50; i++) {
        if(i % 2 == 0) {
            printf("%d ", i);
        }
    }
    return 0;
}
//#3 for loop

#include <stdio.h>
int main() {
    int n;
    scanf("%d", &n);

    for(int i = 1; i <= 10; i++) {
        printf("%d x %d = %d\n", n, i, n*i);
    }
    return 0;
}
//#4 while loop

#include <stdio.h>
int main() {
    int n, rev = 0;
    scanf("%d", &n);

    while(n != 0) {
        rev = rev * 10 + n % 10;
        n /= 10;
    }

    printf("Reversed = %d", rev);
    return 0;
}
// #5 while loop

#include <stdio.h>
int main() {
    int n, count = 0;
    scanf("%d", &n);

    while(n != 0) {
        count++;
        n /= 10;
    }

    printf("Digits = %d", count);
    return 0;
}
//# 6 while loop

#include <stdio.h>
int main() {
    int n, temp, rev = 0;
    scanf("%d", &n);

    temp = n;

    while(n != 0) {
        rev = rev * 10 + n % 10;
        n /= 10;
    }

    if(temp == rev)
        printf("Palindrome");
    else
        printf("Not Palindrome");

    return 0;
}
 

// #7  do-while

#include <stdio.h>
int main() {
    int i = 1, n;
    scanf("%d", &n);

    do {
        printf("%d ", i);
        i++;
    } while(i <= n);

    return 0;
}

// #8 do-while 

#include <stdio.h>
int main() {
    int n, i = 1, sum = 0;
    scanf("%d", &n);

    do {
        sum += i;
        i++;
    } while(i <= n);

    printf("Sum = %d", sum);
    return 0;
}

// #9  do-while

#include <stdio.h>
int main() {
    int choice;

    do {
        printf("\n1. Hello\n2. Bye\n0. Exit\n");
        scanf("%d", &choice);

        if(choice == 1)
            printf("Hello!\n");
        else if(choice == 2)
            printf("Bye!\n");

    } while(choice != 0);

    return 0;
}

//#10 for loop

#include <stdio.h>
int main() {
    int n, flag = 0;
    scanf("%d", &n);

    for(int i = 2; i <= n/2; i++) {
        if(n % i == 0) {
            flag = 1;
            break;
        }
    }

    if(n == 1)
        printf("Not Prime");
    else if(flag == 0)
        printf("Prime");
    else
        printf("Not Prime");

    return 0;
} 

// #11 whill loop && if\else

#include <stdio.h>
int main() {
    int n, temp, sum = 0, digit;
    scanf("%d", &n);

    temp = n;

    while(n != 0) {
        digit = n % 10;
        sum += digit * digit * digit;
        n /= 10;
    }

    if(sum == temp)
        printf("Armstrong Number");
    else
        printf("Not Armstrong");

    return 0;
}

//#12 FOR LOOP
#include <stdio.h>
int main() {
    int a, b, gcd;

    scanf("%d %d", &a, &b);

    for(int i = 1; i <= a && i <= b; i++) {
        if(a % i == 0 && b % i == 0) {
            gcd = i;
        }
    }

    printf("GCD = %d", gcd);
    return 0;
}
//#13 LOOP
#include <stdio.h>
int main() {
    int a, b, lcm;

    scanf("%d %d", &a, &b);

    int max = (a > b) ? a : b;

    while(1) {
        if(max % a == 0 && max % b == 0) {
            lcm = max;
            break;
        }
        max++;
    }

    printf("LCM = %d", lcm);
    return 0;
}
//#14  FOR LOOP
#include <stdio.h>
int main() {
    int a, b, lcm;

    scanf("%d %d", &a, &b);

    int max = (a > b) ? a : b;

    while(1) {
        if(max % a == 0 && max % b == 0) {
            lcm = max;
            break;
        }
        max++;
    }

    printf("LCM = %d", lcm);
    return 0;
}
//#15 While loop
#include <stdio.h>
int main() {
    int n, sum = 0;

    scanf("%d", &n);

    while(n != 0) {
        sum += n % 10;
        n /= 10;
    }

    printf("Sum of digits = %d", sum);
    return 0;
}

