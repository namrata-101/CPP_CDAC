
#include <iostream>

int main()
{
    int balance, amount;

    std::cout<<"Enter Account Balance:"<<std::endl;
    std::cin>>balance;
    std::cout<<"Enter Withdrawal Amount:"<<std::endl;
    std::cin>>amount;

    if(balance<0)
    {
     std::cout<<"Transaction Failed"<<std::endl;
     std::cout<<"Error:Account balance can't be negative."<<std::endl;
    }
    else if(amount<=0)
    {
     std::cout<<"Transaction Failed"<<std::endl;
     std::cout<<"Error:Withdrawal amount must be greater than 0."<<std::endl;
    }
    else if(amount>balance)
    {
     std::cout<<"Transaction Failed"<<std::endl;
     std::cout<<"Error: Insufficient account balance."<<std::endl;
    }
    else if(amount%100!=0)
    {
     std::cout<<"Transaction Failed"<<std::endl;
     std::cout<<"Error: Amount must be a multiple of 100."<<std::endl;
    }
    else
    {
     balance=balance-amount;

     std::cout<<"ATM Transaction"<<std::endl;
     std::cout<<"Withdrawal Successful!"<<std::endl;
     std::cout<<"Withdrawal Amount:"<< amount<<std::endl;
     std::cout<<"Remaining Balance:"<< balance<<std::endl;
        
    }


}
