#include <stdio.h>

int main() {
    int a,b,sum=0;
    printf("srbocco jog krbe n="); 
    scanf("%d",&b);  //কতো প্রজনত চলবে সেটা বোজার জোনও ব্যাবহার হয়
    for(a=1;a<=b;++a)
    {
    sum=sum+a;
        
    }
    printf("sum=%d",sum);
    return 0;
}
