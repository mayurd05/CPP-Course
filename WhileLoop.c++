//While loop : if the condition of while true the body of loop executes

#include <iostream>
#include <conio.h>

using namespace std;

int main(){

    // int n=1;
    // while(n<=5){
    //     cout<<n<<" India"<<endl;
    //     n++;
    // }

    // int i=1,sum=0;
    // while(i<=5){
    //     cout<<i<<endl;
    //     sum+=i;
    //     i++;
    // }
    // cout<<"Sum "<<sum<<endl;

    // int i=1;
    // while(i<=10){
    //     cout<<i<<endl;
    //     i++;
    // }

    //   int i=10;
    // while(i>=1){
    //     cout<<i<<endl;
    //     i--;
    // }

    // int i=1;
    // while(i<=5){
    //     cout<<i*i<<endl;
    //     i++;
    // }

    // int i=1, n;
    // cout<<"Enter number: "<<endl;
    //  cin>>n;
    // while(i<=10)
    // cout<<n<<"*"<<i<<"="<<n*i<<endl;
    // i++;

    // int num,rem,sum;
    // cout<<"Enter the value"<<endl;
    // cin>>num;
    // while(num!=0){
    //     rem=num%10;
    //     if(rem==0){
    //         sum+=num;
    //     }else{
    //         sum+=rem;
    //         num=num/10;
    //     }
    //     // num++;a
    // }
    // cout<<"sum"<<sum<<endl;

    // int num,i,fact;
    // i=1;
    // fact=1;
    // cout<<"Enter a number:"<<endl;
    // cin>>num;
    // while(i<=num){
    //     fact*=i;
    //     i++;
    // }
    // cout<<"Factorial="<<fact<<endl;

    // float i,r;
    // i=2.0;
    // r=1;
    // while(i<=100){
    //     r=r+1.0/i;
    //     i+=2;
    // }
    // cout<<"Result "<<r<<endl;

    // int num,oddSum=0, evenSum=0;
    // cout<<"Enter a positive no"<<endl;
    // cin>>num;
    // while(num>=0)
    // {
    //     if (num%2==0)
    //     {
    //         evenSum+=num;
    //     }
    //     else{
    //         oddSum+=num;
    //     }
    //     num--;
    // }
    // cout<<"Even sum:"<<evenSum<<endl;
    // cout<<"Odd sum:"<<oddSum<<endl;

    //Armstrong no
    // 3  7    1
    // 27 343  1  = 371

    // int num,n,r,sum;
    // cout<<"Enter a no"<<endl;
    // cin>>num;
    // n=num;
    // sum=0;
    // while(n!=0){
    //     r=n%10;
    //     sum=sum+(r*r*r);
    //     n=n/10;
    // }
    // if (num==sum){
    //     cout<<"No is armstrong"<<endl;
    // }
    // else{
    //     cout<<"No is not armstrong"<<endl;
    // }

    // int num,sum,i,max,min;
    // float avg;
    // sum=0,i=0;
    // cout<<"Enter positive no";
    // cin>>num;
    // min=num;
    // max=num;
    // while(num>=0){
    //     sum+=num;
    //     i++;
    //     if (num>max){
    //         max=num;
    //     }
    //     else if(num<min){
    //         min=num;
    //     }
    //     cout<<"Enter Positive Number:";
    //     cin>>num;
    // }
    // if (i==0){
    //     cout<<"No positive no enetered"<<endl;
    // }else{
    //     avg=sum/i;
    //     cout<<"You Entered"<<i<<endl;
    //     cout<<"Avg"<<avg<<endl;
    //     cout<<"Minimum no"<<min<<endl;
    //     cout<<"Maximum no"<<max<<endl;

    // }

    //'\r' is a carriage return character; it tells your terminal emulator to move the cursor at the start of the line

    // int countCh=0, countWd=1;
    // cout<<"enter a sentence: "<<endl;
    // char ch;
    // while(ch!='\r'){
    //     ch=getche();
    //     if(ch==' ')
    //     countWd++;
    //     else
    //     countCh++;
    // }
    // cout<<"\nWords="<<countWd+1<<endl;
    // cout<<"Character="<<countCh-1<<endl;

    //Fibonacci Serieds

    // int a=0,b=1,next,num,count=2;
    // cout<<"Limit: ";
    // cin>>num;
    // cout<<a<<'\t'<<b;
    // while(count<num)
    // {
    //     next=a+b;
    //     cout<<"\t"<<next;
    //     count++;
    //     a=b;
    //     b=next;
    // }

    getch();
}