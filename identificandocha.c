#include <stdio.h>

int main(void){

    int n; scanf("%d", &n);
    int c = 0;
    for(int i =0; i < 5; i++){
        int x; scanf("%d", &x);
        if(x == n) c++;
    }
    printf("%d\n", c);
}   