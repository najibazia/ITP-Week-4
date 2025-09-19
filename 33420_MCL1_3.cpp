#include <iostream>
using namespace std;
int main() {
  double  calories, fatgrams;
  cout<<"Enter the number of calories : ";
  cin>>calories;
  cout<<"Enter the number of fat grams : ";
  cin>>fatgrams;
  if(calories < 0 || fatgrams < 0){
      cout<<"The number of calories and fat grams can not less than 0";
  }
  
  int CaloriesFromFat = fatgrams * 9;
  
  if (CaloriesFromFat > calories){
      cout<<"The number of calories from fat cannot be greater than the total number of calories";
  }
  
  int fatPercentage = (CaloriesFromFat / calories) * 100;
  
  cout << "Calories from fat: " << CaloriesFromFat;
  cout << "Percentage of calories from fat: " << fatPercentage << "%";
  
  if(fatPercentage < 30){
      cout<<"The food is low in fat";
  }
}