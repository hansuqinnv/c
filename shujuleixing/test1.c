#include <stdio.h>

int main(int argc, char** argv){
    unsigned int a,b;
    int err;
    unsigned short d;
    a=109;b=300;
    float c,Kp;
    Kp=0.2;
    printf("Hello world\n");
    printf("a=%d,b=%d\n",a,b);
    
    err=a-b;
    printf("err=%d\n",err);
    
    c=Kp*(float)err;
    printf("c=%.5f\n",c);
    
    d=(unsigned short)c;
    printf("d=%d\n",d);
    
    if(c<0)
    {
      d=0;
    }
    else
    {

         d=(unsigned short)c;
    }

    printf("d=%d\n",d);
    return 0;
}