#include <stdio.h>
#include <string.h>  // needed for strcpy

typedef struct{
int age;
char greeting[20];
}meetingStruct;

int main(void){
meetingStruct m;
strcpy(m.greeting,"hello");
int variable1=m.age=24;
char *variable2 =m.greeting;
printf("hello i m jaafer my age is %d \n" ,variable1);
printf("hello my greetings %s \n" ,variable2);

return 0;
}
