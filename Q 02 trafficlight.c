 #include <stdio.h>


int main() {

    int power, light_color;

    printf("Enter the power situation (1-for on, 2 for off): ");

    scanf("%d",&power);

    if (power == 1){

        printf("Enter traffic light color (1-for Red,2-for Yellow,3-for Green): ");

        scanf("%d",&light_color);

        if (light_color == 1 ){

            printf("Stop \n");

        }else if(light_color == 2){

            printf("Caution \n");

        } else if(light_color == 3){

            printf("Go \n");

        }

       

     } else if (power == 2) {

        printf("Signal off \n");

        

    } else {

        printf("Invailed entry \n");

    }

    return 0;

}


