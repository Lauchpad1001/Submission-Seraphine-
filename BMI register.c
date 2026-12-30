#include<stdio.h>
#include<string.h>

void Menu(){
  printf ("1.Register\n 2.Calculate BMI\n 3.View registered users\n 4.Exit");
  printf("Enter a choice: \n");
}

struct User{
  char name[100];
  int age;
  float weight, height;
};

int UserInfo(struct User users[150], int UserCount){
  UserCount = 0;
  int i;
   strcpy(users[UserCount].name, "Mary");
      users[UserCount].age = 21;
      users[UserCount].weight = 60.5;
      users[UserCount].height = 1.65;
      UserCount++;
   strcpy(users[UserCount].name, "John");
      users [UserCount].age = 60;
      users [UserCount].weight = 99;
      users [UserCount].height = 1.85;
      UserCount++;
  for(i=0;i<UserCount;i++){
     printf("User name: %s/n Age: %d/n Weight: %.2f kg\n Height: %.2f m\n",users[i].name,users[i].age, users [i].weight, users [i].height);
    }  
return UserCount;
       }

float BMI(float weight, float height){
  return weight/(height*height);
    }

void BMIresult(float weight, float height, int Age) {
    float Result = BMI(weight, height);
    printf("Your BMI is: %.2f\n", Result);

    if (Age < 2) {
        printf("Invalid age\n");
    } else if (Age > 200) {
        printf("Too extreme\n");
    } else if (Age >= 2 && Age <= 11) {
        if (Result < 13.8) {printf("Underweight\n");}
        else if (Result <= 18.9) {printf("Normal\n");}
        else if (Result <= 21.9) {printf("Overweight\n");}
        else {printf("Obese\n");}
    } else if (Age >= 12 && Age <= 19) {
        if (Result < 16.0) {printf("Underweight\n");}
        else if (Result <= 23.9){ printf("Normal\n");}
        else if (Result <= 27.9) {printf("Overweight\n");}
        else{ printf("Obese\n");}
    } else if (Age >= 20 && Age <= 64) {
        if (Result < 18.5) {printf("Underweight\n");}
        else if (Result <= 24.9) {printf("Normal\n");}
        else if (Result <= 29.9) {printf("Overweight\n");}
        else {printf("Obese\n");}
    } else { 
        if (Result < 22.0) {printf("Underweight\n");}
        else if (Result <= 27.0) {printf("Normal\n");}
        else if (Result <= 29.9){ printf("Overweight\n");}
        else {printf("Obese\n");}
    }
}

int FindUser(struct User users[150], int UserCount,char name[100]){
  int i;
for(i=0; i<UserCount; i++){
  if(strcmp(users[i].name,name) == 0){
      return i;
} else{
} return -1;
   }
      }

int main()
{
  int choice, height , weight,age;
  int UserCount=0, UserIndex;
  struct User users[150];
   UserCount = UserInfo(users,UserCount);
   while(1){
    Menu();
    scanf("%d",& choice);
   if(choice==1){
     printf("\nEnter name: ");
     scanf("%s ",users[UserCount].name);
     printf("\nEnter age: ");
     scanf("%d",&users[UserCount].age);
     printf("\nEnter weight: ");
     scanf("%f",&users[UserCount].weight);
     printf("\nEnter height: ");
     scanf("%f",&users[UserCount].height);
     printf("%.2f",BMI(weight,height));
     } else if(choice==2){
        char name [100];
        printf("Enter user name: ");
        scanf("%s ", name);
        UserIndex=FindUser(users,UserCount,name);
         if(UserIndex==-1){
          printf("User name isn't found");
           } else{
        printf("%.2f",BMI(weight,height));
         }
        } else if(choice==3){
          UserInfo(User users,UserCount);
           } else if(choice==4){
               printf("Exiting");
               break;
             } else{
                printf("Invalid choice");
                }
    }
    return 0;
}