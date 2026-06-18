#include <cstdio>

int min(int a, int b, int c, int d)
{
    int minimum = a;
    if (b < minimum)
       {minimum = b;}
       if (c < minimum ) 
       {minimum = c;}
        if (d< minimum)
        {minimum = d ;}
        return minimum;


}


int main () {  


    int a = 15;
    int b = -7;
    int c = 42;
    int d = 0 ;

int result = min(a,b,c,d);
printf ("Das Minimum ist: %d\n", result);
return 0;


}