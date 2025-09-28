#include <stdio.h>
int main (){
	int prerequisite;
    int course;
    
    printf("Enter prerequisite status (1 for complete 2 for incomplete):");
    scanf("%d",&prerequisite);
    printf("course status (1 for full 2 for not full): ");
    scanf("%d",&course);
    
    if (prerequisite == 1 && course == 2){
    	printf("Enrolled successfully \n");
	} else if (prerequisite == 1 && course == 1) {
		printf("Can not enroll: course is full \n");
	} else if (prerequisite == 2 && course == 1) {
	
	 printf("Can not enroll: prerequisite is missing and course is full \n ");
   } else if (prerequisite == 2 && course == 2){
   	printf("Can not enroll: prerequisite is missing");
   }
   return 0;
}
