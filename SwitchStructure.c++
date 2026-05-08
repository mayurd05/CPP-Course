//Switch case statement => the switch statement is another conditional structure. It can be used easily when there are many choices available and only one should be executed.

#include <iostream>
#include <conio.h>
using namespace std;

int main(){

    // int n;
    // cout<<"enter an option"<<endl;
    // cin>>n;
    // switch(n){
    //     case 1:{
    //     cout<<"Addition"<<10+5<<endl;
    //     break;
    //     }
    //     case 2:
    //     { 
    //     cout<<"Substraction"<<10-2<<endl;
    //     break;
    //     }
    //     default:
    //     {
    //         cout<<"Wrong option please try again and choose correct option"<<endl;
    //     }
    // }

    // int no;
    // cout<<"Enter a number"<<endl;
    // cin>>no;
    // switch(no){
    //     case 1:{
    //         cout<<"Monday"<<endl;
    //         break;

    //     }
    //     case 2:{
    //         cout<<"Tuesday"<<endl;
    //         break;

    //     }
    //     case 3:{
    //         cout<<"Wednsday"<<endl;
    //         break;

    //     }
    //     case 4:{
    //         cout<<"Thrusday"<<endl;
    //         break;

    //     }
    //     case 5:{
    //         cout<<"Friday"<<endl;
    //         break;

    //     }
    //     case 6:{
    //         cout<<"Saturday"<<endl;
    //         break;

    //     }
    //     case 7:{
    //         cout<<"Sunday"<<endl;
    //         break;
    //     }
    //     default :{
    //         cout<<"Invalid number"<<endl;
    //         break;

    //     }
    // }

    // char ch ;
    // cout<<"Enter character"<<endl;
    // cin>>ch;
    // switch(ch){
    //     case 'a':
    //     case 'A':
    //     case 'e':
    //     case 'E':
    //     case 'i':
    //     case 'I':
    //     case 'o':
    //     case 'O':
    //     case 'u':
    //     case 'U':cout<<"Vowel"<<ch<<endl;
    //     break;
    //     default:{
    //         cout<<"Consonant"<<ch<<endl;
    //         break;
    //     }
    // }

    // float a,b;
    // char opr;
    // cout<<"Enter first number"<<endl;
    // cin>>a;
    // cout<<"Enter any operator"<<endl;
    // cin>>opr;
    // cout<<"Enter sec number"<<endl;
    // cin>>b;
    // switch(opr){
    //     case '+':{
    //         cout<<"Addition is "<<a+b<<endl;
    //         break;
    //     }
    //     case '-':{
    //          cout<<"Substaction is "<<a-b<<endl;
    //         break;
    //     }
    //     case '*':{
    //         cout<<"Multiplication is "<<a*b<<endl;
    //         break;
    //     }
    //     case '/':{
    //         if (b==0){
    //             cout<<"Error Msg"<<endl;
    //         }
    //         else{
    //             cout<<"Division of is "<<a/b<<endl;
    //             break;

    //         }
    //     }
    //     default:{
    //         cout<<"Invalid Operator";
    //         break;
    //     }
    
    // }

    //Convert celcius to fahrenheit
    //1. Fahrenheit to celcius = 5.0/9.0 * (temp-32)
    //2. celcius to Fahrenheit = 9.0/5.0 * (temp+32)

    // float temp,res;
    // int choice;
    // cout<<"Enter 1 for fahrenheit to celcius"<<endl;
    // cout<<"Enter 2 for celcius to fahrenheit"<<endl;
    // cin>>choice;
    // switch(choice){
    //     case 1:{
    //         cout<<"Enter temp in fahrenheit:"<<endl;
    //         cin>>temp;
    //         res= 5.0/9.0 * (temp-32);
    //         cout<<"Fahrenheit to Celcius "<<res<<endl;
    //         break;
    //     }
    //     case 2:{
    //         cout<<"Enter temp to Celcius"<<endl;
    //         cin>>temp;
    //         res=9.0/5.0 * (temp+32);
    //         cout<<"Celcius to Fahrenheit "<<res<<endl;
    //         break;
    //     }
    //     default:{
    //         cout<<"Invalid choice"<<endl;
    //         break;
    //     }
    // }

    // float kilo, pound;
    // int choice;
    // cout<<"Enter 1 for kg to pound"<<endl;
    // cout<<"Enter 2 for pound to kg"<<endl;
    // cin>>choice;
    // switch(choice){
    //     case 1:{
    //         cout<<"Enter kilograms"<<endl;
    //         cin>>kilo;
    //         pound=kilo*2.20462;
    //         cout<<"Pounds:"<<pound<<endl;
    //         break;
    //     }
    //     case 2:{
    //         cout<<"Enter Pounds"<<endl;
    //         cin>>pound;
    //         kilo=pound*0.45359;
    //         cout<<"Kilograms"<<endl;
    //         break;
    //     }
    //     default:{
    //         cout<<"Invalid Choice";
    //         break;
    //     }
    // }

    int number, option;
    char letter;
    cout<<"1. Convert ASCII value to character "<<endl;
    cout<<"2. Convert to character ASCII value "<<endl;
    cin>>option;
    switch(option){
        case 1:{
            cout<<"Enter an Number"<<endl;
            cin>>number;
            cout<<"Character is "<<char(number)<<endl;
            break;
        }
        case 2:{
            cout<<"Enter an Character"<<endl;
            cin>>letter;
            cout<<"Number is"<<int(letter)<<endl;
            break;
        }
        default:{
            cout<<"invalid choice";
        }
    }

    getch();
}