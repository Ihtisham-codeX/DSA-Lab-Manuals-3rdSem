#include<iostream>
using namespace std;
int Size = 10;
int pointer = 0;
string Name[10] = {"","","","","","","","","",""};
string Dept[10] = {"","","","","","","","","",""};
int ID[10] = {0,0,0,0,0,0,0,0,0,0};
int SearchByIndex(int id)
{
    for(int i = 0 ; i < Size ; i++)
    {
        if(ID[i] == id)
        { 
            cout<<"ID = "<<ID[i]<<" - "<<"Name = "<<Name[i]<<"Dept = "<<Dept[i]<<endl;
        }

    }
}
void DisplayAll()
{
    for(int i = 0 ; i < pointer ; i++)
    {
        if(ID[i] != -1)
        {
            cout<<"ID = "<<ID[i]<<" - "<<"Name = "<<Name[i]<<" - "<<"Dept = "<<Dept[i]<<endl;
        }
    }
}
void DeleteByID(int id) 
{
    int index = -1;
    for(int x = 0 ; x < Size ; x++)
    {
        if(ID[x] == id) index = x;
    }
    if(index == -1)
    {
        cout<<"ID not Found"<<endl;
        return;
    }
    for (int i = index; i < Size - 1; i++) 
    {
        ID[i] = ID[i + 1]; 
        Name[i] = Name[i + 1]; 
        Dept[i] = Dept[i + 1]; 
    }
    pointer--;
    ID[pointer] = -1;
    Name[pointer] = "";
    Dept[pointer] = "";
}
void AddEmployee(int id , string name , string dept)
{
    ID[pointer] = id;
    Name[pointer] = name;
    Dept[pointer] = dept;
    pointer++;
}
int main()
{
    while(true)
    {
        cout<<"\n\n\n";
        cout<<"======   EMPLOYEE MANAGEMENT SYSTEM   ======\n\n"<<endl;
        cout<<"1. Add Employee"<<endl;
        cout<<"2. Delete Employee"<<endl;
        cout<<"3. Search Employee"<<endl;
        cout<<"4. Display All"<<endl;
        cout<<"5. Exit"<<endl;
        string choice ; cin>>choice;
        if(choice == "1")
        {
            cout<<"ID = ";
            int id ; cin>>id;
            cout<<endl;
            cout<<"Name = ";
            string n ; cin>>n;
            cout<<endl;
            cout<<"Department = ";
            string d ; cin>>d;
            cout<<endl;
            AddEmployee(id,n,d);
            cout<<"EMPLOYEE REGISTERED SUCCESSFULLY :)"<<endl;
            cin.get();
        }
        else if(choice == "2")
        {
            cout<<"Employee ID : ";
            int id ; cin>>id;
            DeleteByID(id);
            cout<<"EMPLOYEE DELETED SUCCESSFULLY :)"<<endl;
            cin.get();
        }
        else if(choice == "3")
        {
            cout<<"Employee ID : ";
            int id ; cin>>id;
            SearchByIndex(id);
            cin.get();
        }
        else if(choice == "4")
        {
            DisplayAll();
            cin.get();
        }
        else if(choice == "4")
        {
            break;
        }
        else
        {
            cout<<"Invalid Entry"<<endl;
            cin.get();
        }
    }


}