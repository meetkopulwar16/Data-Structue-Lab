#include<iostream>
using namespace std;
int main()
{
 int queue[5];
 int rear=0;
 int front=0;
cout<<"Enter your order numbers:";
for(int i=0;i<5;i++)
{
 cin>>queue[rear];
 rear++;
}
cout<<"\nProcessing orders\n";
while(front<rear)
{
cout<<"Processing order:"<<queue[front]<<endl;
front++;
}
return 0;
}
