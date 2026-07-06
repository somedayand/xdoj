#include <stdio.h>
int main(){
    char a;
    scanf("%c",&a);
    if(a >= 'a'&&'z'>=a){
        printf("%c\n",a-32);
    }
    else if(a >= 'A'&&'Z'>=a){
        printf("%c\n",a+32);
    }
    else{
        printf("%c\n",a);
    }
    return 0;
}