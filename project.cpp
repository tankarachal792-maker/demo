#include<iostream>
using namespace std;

int main()
{
    int choice;
    int m1=0,m2=0,m3=0,m4=0,m5=0;
int total;
float percentage;
do
{
    cout<<"\n\n===== STUDENT MARKS MANAGEMENT =====";
    cout<<"\n1.enter student marks";
    cout<<"\n2. display result";
    cout<<"\n3. exit";

    cout<<"\n\nenter your choice:";
    cin>>choice;
    switch (choice)
    {
        case 1:
        cout<<"\nEnter marks of 5 subjects:";
        cout<<"\nSubject 1:";
        cin>> m1;
        cout<<"subject 2:";
        cin>> m2;
        cout<<"subject 3:";
        cin>> m3;
        cout<<"subject 4:";
        cin>> m4;
        cout<<"subject 4:";
        cin>> m5;

        cout<<"\,Marks saved succesfully!";
        break;
        case 2:
        total =m1+m2+m3+m4+m5;
        percentage=total/5.0;

        cout<<"\nTotal marks:"<<total;
        cout<<"\nPercentage:"<<percentage<<"%";

        if(m1>=35 &&m2>=35&&
        m3>=35&&m4>=35&&
    m5>=35)
    {
        cout<<"\nresult:PASS";

        IF(Percentage>=75)
        
    }


    }
}
    
}