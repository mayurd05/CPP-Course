//Goto statement is used to move the control directly to perticular location

#include <iostream>
#include <conio.h>
using namespace std;

int main(){
    int n=1;
    Label:
    cout<<"N="<<n<<endl;
    n++;
    if (n<=5){
        goto Label;
    }
    getch();
}
