#include <stdio.h>
struct Electrical {
    float v,c;
    
};

int main() {
    struct Electrical e;
 
    printf("Enter voltage:\n");
    scanf("%f", &e.v);
    printf("Enter current: \n");
    scanf("%f", &e.c);
    float p=e.v*e.c; 
    if(p>500){
        printf("voltage = %.2f V\n",e.v);
        printf("current = %.2f A\n",e.c);
        printf("POWER = %.2f W\n",p);
    }
    else {
       printf("NO DATA"); 
    }
    return 0;
}