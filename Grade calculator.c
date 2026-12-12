#include<stdio.h>
int main(){
    //Variables
    int students;
    int passed = 0, failed = 0;
    int studentpassed;
    int i,j;
    char letter;
    char courses[4][30] = {"Math","English","Physics","Calculus"};
    float quiz[100][4], midterm[100][4], exam[100][4], project[100][4],final[100][4];
    float lowest = 0,highest = 0;

    //Enter number of students
    printf("Enter number of students:\n");
    scanf("%d",&students);

    //Make sure hat number of students arent less that 0 or greater than 100
    if(students < 0 || students > 100){
    printf("Invalid number of students");
    return 1;
    }
    //student loop
    for(i=0 ; i<students ; i++){
        printf("Students %d\n", i+1);
        studentpassed = 1;
        for(j=0 ; j<4 ; j++){
            printf("Courses %s\n", courses[j]);
            
            //Calculating final weighted percentage
            printf("Enter quiz marks:\n");
            scanf("%f",&quiz[i][j]);

            printf("Enter midterm marks:\n");
            scanf("%f",&midterm[i][j]);

            printf("Enter projects marks:\n");
            scanf("%f",&project[i][j]);

            printf("Enter exam marks:\n");
            scanf("%f",&exam[i][j]);

            final[i][j] = (quiz[i][j]*0.1) + (midterm[i][j] * 0.2) + (project[i][j] * 0.3) + (exam[i][j] * 0.4); 


   //Counting the letter grade
   if(final[i][j] >= 90){
    letter = 'A';}
    else if(final[i][j] >= 80){
        letter = 'B';
    }
    else if(final[i][j] >= 70){
        letter = 'C';
    }
    else if(final[i][j] >= 60){
        letter = 'D';
    }
    else{
        letter = 'F';
    }
             printf("The final grade : %.2f\n",final[i][j]);
             printf("Letter grade : %c\n",letter);
 
   //Checking wether sudent passed or failed
   if(final[i][j] < 50){
    studentpassed = 0;
   }

   //Count the highest and largest grades
   if( i == 0 && j == 0){
    highest = final[i][j];
    lowest = final[i][j];
}
    else{
        if(final[i][j] > highest){
            highest = final[i][j];
        }
        if(final[i][j] < lowest){
            lowest = final[i][j];
        }
    }
}
 //Count the number of students who passed or failed an store them in counters
   if(studentpassed == 1){
        passed++;}
    else{
        failed++;
    }
    
    }

   //Output of number of students, final grade , lowest and highest , letter grade, passed and failedd
   printf("The number of students:%d\n",students);
   printf("The lowest grade : %.2f\n",lowest);
   printf("The highest grade: %.2f\n",highest);
   printf("The number of students who passed : %d\n",passed);
   printf("The number of students who failed : %d\n",failed);
  
   return 0 ;
}