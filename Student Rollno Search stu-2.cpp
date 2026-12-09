#include<iostream>
using namespace std;
int main()
{
  int rollno[5];
  int searchroll;
 cout<<"Enter your Roll Number:";
 for(int i=0;i<5;i++)
{
  cin>>rollno[i];
}
cout<<"Enter Roll Number to search:";
cin>>searchroll;
for (int i=0;i<5;i++)
{
 if (rollno[i]==searchroll)
{
  cout<<"Student Found!";
  return 0;
}
}
cout<<"Student Not Found";
return 0;
}
