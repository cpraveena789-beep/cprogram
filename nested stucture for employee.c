#include <stdio.h>
struct address {
    char city[40];
    char state[50];
    int pincode;
    
};
struct Employee {
    char name[70];
    int id;
    struct address a;    
};
int main() {
    struct Employee e;
    printf("Enter Name:\n");
    scanf("%s", &e.name);
    printf("Enter ID: \n");
    scanf("%d", &e.id);
    printf("Enter CITY:\n");
    scanf("%s", &e.a.city);
    printf("Enter STATE:\n");
    scanf("%s", &e.a.state);
    printf("Enter PINCODE:\n");
    scanf("%d", &e.a.pincode);
    printf("---EMPLOYEE DETAILS---\n");
    printf("%s\n%d\n%s\n%s\n%d",e.name,e.id,e.a.city,e.a.state,e.a.pincode);
    return 0;
}