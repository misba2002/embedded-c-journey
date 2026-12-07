#include <stdio.h>
int main(){
    int num=15;
    char ch='S';
    float f=1056.0002;
    double d=1056.0002;
    printf("%d %c\n",num ,ch);                   //{TO PRINT TWO DATA TYPES}  
    printf("number=%d\n",num);                   //{TO PRINT DATA TYPES WITH SOME MESSEGE}
    printf("character=%c\n",ch);               //{TO PRINT DATA TYPES WITH SOME MESSEGE}
    printf("number=%d chracter=%c\n",num,ch);  //{TO PRINT MULTIPLE DATA TYPES WITH MULTIPLE MESSEGE}
    
    printf("float value is =%f\n",f);              //{TO PRINT TWO DATA TYPES}  

    printf("double value is=%lf\n ",d);            //{TO PRINT TWO DATA TYPES}
    
    
    
    return 0;

}