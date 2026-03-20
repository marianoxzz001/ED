#include <stdio.h>

int diferenca(int a, int b)
{
    return a -b;
}

int comp(int x, int y){
    if (x>=y){
        return x;
    }
    else{
        return y;
    }
}



int main()
{
    int pop;
    pop = diferenca(10,7);
    printf("%d\n", pop);
    
}

