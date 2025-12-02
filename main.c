#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>

//chose number of sides on the dice, how many to roll and how many times to roll them
#define sides 6
#define diceRolled 2
#define rolls 500000

// function declaration
int diceRollAndSum (unsigned nr, int sum);

int main(){
  //set seed from current time
  srand(time(NULL));
    int numberOptions = sides * diceRolled - diceRolled + 1;      //number of possible rolls
    int numberRolled[numberOptions];                              //array to store the amount a number is rolled
    memset(numberRolled, 0, sizeof numberRolled);                 //sets all values in the arroy to 0
    //loop that rools the dice a number of times and counts how many times a number is rolled
    for(int i = 0; i < rolls; i++){
      int total = 0;
      total = diceRollAndSum(diceRolled, 0);              //roll a number of dice specified in the define 
      numberRolled[total - diceRolled]++;                         //increase the count of a rolled number
    }
    //print the array and amount a number was rolled and calculate percentage
    for(int i = 0; i < numberOptions; i++){
      printf("%d: %d  =  %.1f%c\n", i + diceRolled, numberRolled[i], (float) numberRolled[i] / rolls * 100, 37);
  }
}

//recursive function that rolls a number of dice with a number of sides and sums them up
int diceRollAndSum (unsigned nr, int sum){
  if(nr > 0){                                             //runs function amount of times that there are dice to roll, specified in define
    int dice = (rand() % sides) + 1;                      //generate random number from 1 to 6
    sum += diceRollAndSum(nr - 1, dice);          //recurse function adding the dice together untill all dice are rolled
  }
  return sum;
}