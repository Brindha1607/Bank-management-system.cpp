#include<iostream>
using namespace std;
void deposit(int &dep,int &bal)
{
           
           cout<<"ENTER THE DEPOSIT AMOUNT:" ;
           cin>>dep;
           if(dep<=0)
           {
               cout<<"\nINVALID AMOUNT!\n";
               return;
           }
           bal+=dep;
           cout<<"\nAMOUNT DEPOSITED SUCCESSFULLY!"<<endl;
           cout<<"\n";
}
void withdraw(int &wd,int &bal)
{
            
            cout<<"ENTER WITHDRAWAL AMOUNT:";
            cin>>wd;
            if(wd<=0)
            {
                cout<<"\n INVALID AMOUNT! \n";
                
            }
            else if(wd<=bal)
            {
                bal-=wd;
                cout<<"\nAMOUNT WITHDRAWN SUCCESSFULLY!"<<endl;
                cout<<"\n";
            }
            else
            {
                cout<<"\nINSUFFICIENT BALANCE!"<<endl;
                cout<<"\n";
            }
}
void checkbal(int bal)
{
    
    cout<<"\nACCOUNT BALANCE: Rs."<<bal<<endl;
    cout<<"\n";
}
int main()
{
    int ch,bal=0,dep,wd;
 do
  {
    cout<<"=======BANK MANAGEMENT======="<<endl;
    cout<<"1.DEPOSIT \n"<<"2.WITHDRAWAL\n"<<"3.CHECK BALANCE"<<"\n4.EXIT"<<endl;
    cout<<"ENTER YOUR CHOICE:";
    cin>>ch;
    switch(ch)
    {
        case 1:
        {
           deposit(dep,bal);
           break;
        }
        case 2:
        {
            withdraw(wd,bal);
            break;
        }
        case 3:
        {
            checkbal(bal);
            break;
        }
        case 4:
        {
            cout<<"\n*******************************"<<endl;
            cout<<"    THANK YOU FOR USING OUR    "<<endl;
            cout<<"    BANK MANAGEMENT SYSTEM!    "<<endl;
            cout<<"      HAVE A GREAT DAY!!       "<<endl;
            cout<<"*******************************"<<endl;
            return 0;
        }
        default:
        {
            cout<<"INVALID CHOICE!";
        }
    }
 }while(ch!=4);
}