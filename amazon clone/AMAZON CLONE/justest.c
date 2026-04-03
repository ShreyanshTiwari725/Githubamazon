#include <stdio.h>
void fun(int *p, int *q){
    p=q;
    *p=2;
}
 int main(){
    int i=0, j=1;
    fun(i, j);
    printf("%d %d\n",i, j);
    return 0;
 }