/*#include<iostream>
using namespace std;

int main()
{
    int a;
    cin>>a;
    if(a>20&&a<30)
    {
        cout<<"20 to 30";
    }else if(a<40){
        cout<<"30 t0 40";
    }else{
        cout<<"not eligible";
    }
    return 0;
    
}
*/
/*Problem: Smart ATM Machine Simulation

You are building a small ATM simulation.

Requirements:

User has:

Initial balance = 10,000

Program must run continuously using a loop until user chooses Exit.

Show this menu every time:

1. Check Balance
2. Deposit Money
3. Withdraw Money
4. Exit

Use switch for menu selection.

Functional Rules:
✅ Case 1: Check Balance

Print current balance.

✅ Case 2: Deposit

Ask user for amount.

If amount <= 0 → print "Invalid deposit amount"

Else → add to balance and print updated balance.

✅ Case 3: Withdraw

Ask user for amount.

If amount <= 0 → invalid

If amount > balance → print "Insufficient balance"

Else:

Deduct from balance

Print remaining balance

✅ Case 4:

Print "Thank you for using ATM" and terminate program.
#include<iostream>
using namespace std;
int main()
{
    int balance = 10000;
    int amount;
    int choice;
    cout<<"welcome to atm"<<endl;
    bool exit = true;
    while(exit){
        cout<<"1. check balance\n2. deposit money\n3. withdraw money\n4. exit\n";
        cin>>choice;
        switch(choice){
            case 1:
            cout<<"balance: "<<balance<<endl;
            break;
            case 2:
            cout<<"enter amount to deposit: ";
            cin>>amount;
            if(amount<=0){
                cout<<"invalid deposit amount"<<endl;
            }else{
                balance+=amount;
                cout<<"updated balance: "<<balance<<endl;
            }
            break;
            case 3:
            cout<<"enter amount to withdraw: ";
            cin>>amount;
            if(amount<=0){
                cout<<"invalid withdraw amount"<<endl;
            }else if(amount>balance){
                cout<<"insufficient balance"<<endl;
            }else{
                balance-=amount;
                cout<<"updated balance: "<<balance<<endl;
            }
            break;
            case 4:
            cout<<"Thank you for using ATM"<<endl;
            exit = false;
            break;
            default:
            cout<<"invalid choice"<<endl;
        }
    }
}*/
//Function Basics
/*
#include<iostream>
using namespace std;
int sq(int a){
    return a*a;
}
int main(){
    int a;
    cout<<"enter a number: ";
    cin>>a;
    int result = sq(a);
    cout<<"square of "<<a<<" is "<<result<<endl;
    return 0;
}*/
/*Problem Statement
Student Result Processing System

You are required to design a console-based Student Result Processing System.

The system must allow the user to enter marks, compute results, and determine grades using a menu-driven approach.

The program must be implemented using structured programming principles and modular design (functions/methods).

🔹 Functional Requirements
1️⃣ The program must continuously display the following menu:
1. Enter Marks
2. Calculate Total and Average
3. Display Grade
4. Exit

The program must terminate only when the user selects option 4.

2️⃣ Enter Marks

Accept marks of 3 subjects.

Marks must be between 0 and 100.

If invalid marks are entered, display:

Invalid marks entered.

Marks should be stored for later calculations.

3️⃣ Calculate Total and Average

Calculate total of the 3 subjects.

Calculate average.

Display both values.

If marks were not entered before selecting this option, display:

Please enter marks first.
4️⃣ Display Grade

Grade should be assigned based on average:

Average	Grade
90 and above	A
75 – 89	B
60 – 74	C
40 – 59	D
Below 40	F

If average has not been calculated yet, display:

Please calculate result first*/
#include<iostream>
using namespace std;
double avg(int a,int b,int c){
    return (a+b+c)/3.0;
}
int main(){
    int a = -1, b = -1, c = -1;
    int choice;
    int total,average;
    bool running=true;
    while(running){
        cout<<"1. Enter Marks\n2. Calculate Total and Average\n3. Display Grade\n4. Exit\n";
        cin>>choice;
        if(choice==1){
            cout<<"Enter marks of 3 subjects\n";
            cin>>a>>b>>c;
            if(a<0||a>100||b<0||b>100||c<0||c>100){
                cout<<"Invalid marks entered\n";
            }
        }
        else if(choice==2){ 
            if(a==-1||b==-1||c==-1){
                cout<<"Please enter marks first\n";
            }
            else{
                total=a+b+c;
                average=avg(a,b,c);
                cout<<"Total: "<<total<<"\nAverage: "<<average<<"\n";
            }
        }
        else if(choice==3){
            if(a==-1||b==-1||c==-1){
                cout<<"Please enter marks first\n";
            }
            else{
                if(average>=90){
                    cout<<"Grade: A\n";
                }
                else if(average>=75){
                    cout<<"Grade: B\n";
                }
                else if(average>=60){
                    cout<<"Grade: C\n";
                }
                else if(average>=40){
                    cout<<"Grade: D\n";
                }
                else{
                    cout<<"Grade: F\n";
                }
            }
        }
        else if(choice==4){
            cout<<"Exiting program\n";
            running=false;
            break;
        }
        else{
            cout<<"Invalid choice\n";
            
        }
}
}