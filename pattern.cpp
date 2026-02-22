//***** 
//*****
//*****
//*****
//*****
/*#include<iostream>
using namespace std;
int main()
{
    int i,j;
    for(i=1;i<=5;i++)
    {
        for(j=1;j<=5;j++)
        {
            cout<<"*";
        }
        cout<<endl;
    }
    return 0;
}
#include<iostream>
using namespace std;
int main(){
    int i,j;
    for(i=1;i<=5;i++)
    {
        for(j=1;j<=i;j++)
        {
            cout<<"*";
        }
        cout<<endl;
    }
    return 0;
}*/
/*
#include<iostream>
using namespace std;
int main(){
    int i,j;
    for(i=1;i<=5;i++)
    {
        for(j=1;j<=i;j++)
        {
            cout<<j;
        }
        cout<<endl;
    }
    return 0;
}
#include<iostream>
using namespace std;
int main(){
    int i,j;
    for(i=0;i<=4;i++)
    {
        for(j=5;j>i;j--)
        {
            cout<<" ";
        }
        for(int k=1;k<=2*i+1;k=k+1){
            cout<<"*";
        }
        cout<<endl;
    }
    return 0;
}
#include<iostream>
using namespace std;
int main(){
    int i,j;
    for(i=0;i<=4;i++){
        int num=1;
        for(j=0;j<=i;j++){
            cout<<num;
            num= 1-num;
        }
        
        cout<<endl;
    }
    return 0;
}*/
#include<iostream>
using namespace std;
int main(){
    int i,j;
    for(i=0;i<=4;i++)
    {
        for(j=5;j>i;j--)
        {
            cout<<" ";
        }
        for(int k=1;k<=2*i+1;k=k+1){
            cout<<char('A'+i);
        }
        cout<<endl;
    }
    return 0;
}