/**
 * Name: Adam :D
 * Program Name: C++ Calculator
 * Date: 9/9/2025
 * Extra: Switch statement for choosing operator & while loop to continue to modify the sum
*/

#include <iostream>
using namespace std;
#include <string>

int main(){
// declaring variables
int num1;
int num2;
int sum;
int equation;
int again;
float num = 0;
bool changeCurrent = true;
// gets players input for first and seccond numbers
cout << "Plz enter first number: " << endl;
cin >> num1;
while(changeCurrent == true){
cout << "Plz enter next number: " << endl;
cin >> num2;
//asks players for a int that corresponds to an equation 
cout << "Please type what operator you want 1 = addition, 2 = subtraction, 3 = multiplication, 4 = division, 5 = modulus, 6 = ++ (num1), 7 = -- (num2) :" << endl;
cin >> equation;
// gives the value of sum based off said equation
switch(equation){
case 1: sum = num1 + num2; break;
case 2: sum = num1 - num2; break;
case 3: sum = num1 * num2; break;
case 4: sum = num1 / num2; break;
case 5: sum = num1 % num2; break;
case 6: sum = num1+1; break;
case 7: sum = num2-1; break;
}
cout << "Heres your numbers sum: ";
cout << to_string(sum) << endl << "\n";
// asks the player if they want to add to the current sum
cout << "Would you like to add another modifier to your sum? 1 = Yes, anything other number = No : " << endl;
cin >> num;
// if yes then keep the variable returning you to the top of the while loop otherwhise it will turn the change current bollean to false exiting the while loop
if(num == 1){
    num1 = sum;
} else{
   changeCurrent = false;
}
}
// asks if the player wants to go through and make a new equation
cout << "Would you like to do another equation 1 = yes any other number = no :" << endl;
cin >> again;
// if yes then use recurrsion to go back to the start otherwhise end the program
if(again == 1){
    main();
} else{
    cout << "Okay, have a great day!";
}
return 0;
}