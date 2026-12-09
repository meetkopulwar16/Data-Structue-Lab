
#include<iostream>
#include<string>
using namespace std;

struct Student
{
    int rollno;
    string name;
    string course;
    double marks;
    Student*next;
    Student*hashnext;
};

Student*head=NULL;
const int SIZE=10;
Student*hashtable[SIZE]={NULL};

int hashfunction(int rollno)
{
    return rollno % SIZE;
}

void addStudent()
{
    Student*p=new Student;

    cout<<"Enter Roll Number:";
    cin>>p->rollno;

    int index=hashfunction(p->rollno);

    Student*temp=hashtable[index];

    while(temp!=NULL)
    {
        if(temp->rollno==p->rollno)
        {
            cout<<"Roll Number already exists\n";
            delete p;
            return;
        }
        temp=temp->hashnext;
    }

    cout<<"Enter Student Name:";
    cin>>p->name;

    cout<<"Enter Course:";
    cin>>p->course;

    cout<<"Enter Marks:";
    cin>>p->marks;

    p->next=head;
    head=p;

    p->hashnext=hashtable[index];
    hashtable[index]=p;

    cout<<"Student added successfully\n";
}

void displayStudent()
{
    Student*temp=head;

    if(temp==NULL)
    {
        cout<<"No Students available\n";
        return;
    }

    cout<<"\n------All Student Details------\n";

    while(temp!=NULL)
    {
        cout<<"\nRoll Number:"<<temp->rollno<<endl;
        cout<<"Name:"<<temp->name<<endl;
        cout<<"Course:"<<temp->course<<endl;
        cout<<"Marks:"<<temp->marks<<endl;

        temp=temp->next;
    }
}

void updateStudent()
{
    int rollno;

    cout<<"Enter Roll Number to update:";
    cin>>rollno;

    Student*temp=hashtable[hashfunction(rollno)];

    while(temp!=NULL)
    {
        if(temp->rollno==rollno)
        {
            cout<<"Enter new Marks:";
            cin>>temp->marks;

            cout<<"Student record updated successfully\n";
            return;
        }

        temp=temp->hashnext;
    }

    cout<<"Student not found\n";
}

void deleteStudent()
{
    int rollno;

    cout<<"Enter Roll Number to delete:";
    cin>>rollno;

    int index=hashfunction(rollno);

    Student*temp=head;
    Student*prev=NULL;

    while(temp!=NULL)
    {
        if(temp->rollno==rollno)
        {
            if(prev==NULL)
                head=temp->next;
            else
                prev->next=temp->next;

            Student*h=hashtable[index];
            Student*hp=NULL;

            while(h!=NULL)
            {
                if(h->rollno==rollno)
                {
                    if(hp==NULL)
                        hashtable[index]=h->hashnext;
                    else
                        hp->hashnext=h->hashnext;

                    break;
                }

                hp=h;
                h=h->hashnext;
            }

            delete temp;

            cout<<"Student deleted successfully\n";
            return;
        }

        prev=temp;
        temp=temp->next;
    }

    cout<<"Student not found\n";
}

int main()
{
    int choice;

    do
    {
        cout<<"\n-------University Student Record System-------\n";
        cout<<"1.Add Student\n";
        cout<<"2.Display Students\n";
        cout<<"3.Update Student\n";
        cout<<"4.Delete Student\n";
        cout<<"5.Exit\n";

        cout<<"Enter your choice:";
        cin>>choice;

        switch(choice)
        {
            case 1:
                addStudent();
                break;

            case 2:
                displayStudent();
                break;

            case 3:
                updateStudent();
                break;

            case 4:
                deleteStudent();
                break;

            case 5:
                cout<<"----Exiting Program----\n";
                break;

            default:
                cout<<"Invalid Choice\n";
        }

    }while(choice!=5);

    return 0;
}
