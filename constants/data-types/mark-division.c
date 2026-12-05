#include <stdio.h>
int main()
{
    int sm=87;
    if(sm>35 && sm<=45){
        printf("Pass without division");
    }else if(sm>45 && sm<=59){
        printf("Pass with Second division");
    }else if(sm>59 && sm<=75){
        printf("Pass with First division");
    }else if(sm>75 && sm<=100){
        printf("Pass with Distinction");
    }else{
        printf("Fail");
    }
    return 0;
}