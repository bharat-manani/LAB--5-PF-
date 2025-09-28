#include <stdio.h>
int main() {
	char user_name[60];
	int password;
	printf("Enter Username: "); //correct username is Bharat 
	scanf("%s",&user_name);
	
	if(strcmp(user_name,"Bharat")==0){
		printf("\nEnter the Password: ");
	scanf("%d",&password);
		if(password==4567){
			printf("login successfully \n");
		}
		else{
			printf("Incorrect Password");
		}
	}
	else{
		printf("Username not found");
	}
	return 0;
}




