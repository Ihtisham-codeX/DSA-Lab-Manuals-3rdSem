#include<iostream>
#include <limits>
#include<string>
#include<fstream>
#include<ctime>
using namespace std;
string GetCurrentTime()
{
    time_t now = time(0);
    char* dt = ctime(&now);
    string str(dt);
    str.pop_back(); // remove newline
    return str;
}
struct patient
{
    int patientID;
    string name;
    int age;
    string disease;
    int priority; // 1 = emergency , 2 = serious , 3 = normal
};
struct Node
{
    patient data;
    Node* next;
};
class EmergencyRegister
{
    private:
            Node* top;
            int count = 0;
    public:
        EmergencyRegister()
        {
            top = nullptr;
        }
        void pop(patient& p)
        {
            if(isEmpty())
            {
                cout<<"Emergency Register is Empty"<<endl;
                return;
            }
            Node* n = top;
            p = top->data;
            top = top->next;
            delete n;
            count--;
        }
        bool isEmpty()
        {
            return count == 0;
        }
        void Add_Patient_At_End(patient& p)
        {
            Node* n = new Node;
            n->data = p;
            n->next = nullptr;
            if(isEmpty())
            {
                top = n;
                count++;
                return;
            }
            Node* temp = top;
            while(temp->next!=nullptr)
            {
                temp = temp->next;
            }
            temp->next = n;
            count++;
        }
        void Treat_Next_Emergency_Patient()
        {
            if(isEmpty())
            {
                cout<<"No Patients In Emergency Register "<<endl;
                return;
            }
            patient p;
            pop(p);
            cout<<"Patient \" "<<p.name<<" \" Treated and Removed From Emergency"<<endl;
            return;
        }
        void Display_Emergency_Queue()
        {
            if(isEmpty())
            {
                cout<<"Emergency Register is Empty"<<endl;
                return;
            }
            Node* n = top;
            cout<<"-----    EMERGENCY PATIENTS  -----"<<endl;
            while(n!=nullptr)
            {
                cout<<"Patient Id : "<<n->data.patientID <<" - Patient Name : "<<n->data.name<<endl;
                n = n->next;
            }
        }
};
class AdmissionRegister;
class DischargeRegister
{
    private:
        Node* top;
        int count;
    public:
        DischargeRegister()
        {
            top = nullptr;
            count = 0;
        }
        bool isEmpty()
        {
            return count == 0;
        }
        void push(patient& p)
        {
            Node* n = new Node;
            n->data = p;
            n->next = top;
            top = n;
            count++;

            // Log to file
            ofstream file("HistoryLog.txt", ios::app);
            file << "[" << GetCurrentTime() << "] "<< " Discharged: " << p.name << " (ID: " << p.patientID << ")\n";
            file.close();
        }
        bool pop(patient& out)
        {
            if(top == nullptr)
            {
                cout<<"Discharge Register is Empty"<<endl;
                return false;
            }
            out = top->data;
            Node* temp = top;
            top = top->next;
            delete temp;
            count--;
            return true;
        }
        void viewDischargeHistory()
        {
            if(top == nullptr)
            {
                cout<<"Discharge Register is Empty"<<endl;
                return;
            }
            Node* p = top;
            cout<<"-----    DISCHARGED PATIENTS  -----"<<endl;
            while(p!=nullptr)
            {
                cout<<"Patient Id : "<<p->data.patientID <<" - Patient Name : "<<p->data.name<<endl;
                p = p->next;
            }
        }
        void undoDischarge(AdmissionRegister &admit);
};
class AdmissionRegister
{
    private:
        patient arr[200];
        int top;
        int count;
    public:
        AdmissionRegister()
        {
            top = -1;
            count = 0;
        }
        ~AdmissionRegister()
        {   
            while(!isEmpty())
            {
                pop();
            }

        }
        bool isEmpty()
        {
            return count == 0;
        }
        bool isFull()
        {
            return count == 200;
        }
        void pop()
        {
            if(isEmpty())
            {
                return;
            }
            top--;
            count--;
        }
        bool IDisUnique(int id)
        {
            for(int i = 0 ; i < count ; i++)
            {
                if(id == arr[i].patientID)
                {
                    return false;
                }
            }
            return true;
        }
        void addPatient(int id , string name , int age , string disease , int priority , EmergencyRegister &EmergencyList)
        {
            if(isFull())
            {
                cout<<"No Slot Available"<<endl;
                return;
            }
            if(IDisUnique(id))
            {
                top++;
                arr[top].age = age;
                arr[top].disease = disease;
                arr[top].name = name;
                arr[top].patientID = id;
                arr[top].priority = priority;
                count++;
                cout<<"Patient Added Successfully"<<endl;
                if(arr[top].priority == 1)
                {
                    EmergencyList.Add_Patient_At_End(arr[top]);
                    cout<<"Patient \" "<<arr[top].name<<" \"'s Emergency case also added "<<endl;
                }
            }
            else
            {
                cout<<"PatientId already exists "<<endl;
            }
        }
        void Display_Active_Patients()
        {
            if(isEmpty())
            {
                cout<<"No Active Patinets yet"<<endl;
                return;
            }
            cout<<"-----    ACTIVE PATIENTS  -----"<<endl;
            for(int i = 0 ; i < count ; i++)
            {

                cout<<"( "<<i+1<<" )  Name : "<<arr[i].name<<" - Age : "<<arr[i].age<<" - Disease : "<<arr[i].disease<<" - Case "<<Case(arr[i].priority)<<endl;
            }
        }
        string Case(int i)
        {
            if(i == 1) return "Emergency";
            if( i== 2) return "Serious";
            if(i == 3) return "Normal";
        }
        void DischargePatient(int id , DischargeRegister &DischargeList)
        {
            if(isEmpty())
            {
                return;
            }
            int index = -1;
            for(int i = 0 ; i < count ; i++)
            {
                if(id == arr[i].patientID)
                {
                    index = i;
                    break;
                }
            }
            if(index == -1)
            {
                cout<<"Patient Not Found"<<endl;
                return;
            }

            // will add the deleted patient to discharge register
            DischargeList.push(arr[index]);

            // deleting from the admission register
            for(int i = index ; i < top ; i++)
            {
                arr[i] = arr[i+1];
            }
            top--;
            count--;
            cout<<"Patient Discharged Successfully"<<endl;
        }
};

void DischargeRegister::undoDischarge(AdmissionRegister &admit)
{
    patient p;
    if(pop(p))
    {
        EmergencyRegister emergency;
        admit.addPatient(p.patientID , p.name , p.age , p.disease , p.priority , emergency);
        cout<<"Last Discharged Patient Added back Sucessfully"<<endl;
    }
    // Log undo action
        ofstream file("HistoryLog.txt", ios::app);
        file << "[" << GetCurrentTime() << "] "<< "Undo Discharge: " << p.name << " (ID: " << p.patientID << ")\n";
        file.close();
}
void viewHistoryLog()
{
    ifstream file("HistoryLog.txt");
    if(!file)
    {
        cout << "No History Log Found.\n";
        return;
    }
    cout << "========= HISTORY LOG =========\n";
    string line;
    while(getline(file, line))
    {
        cout << line << endl;
    }
    file.close();
    cout << "===============================\n";
}

int main()
{
    AdmissionRegister admission;
    DischargeRegister discharge;
    EmergencyRegister emergency;

    int choice;

    do
    {
        cout << "\n========== Smart Hospital Patient Management ==========\n";
        cout << "1. Admit New Patient\n";
        cout << "2. Display All Active Patients\n";
        cout << "3. Discharge Patient\n";
        cout << "4. Undo Last Discharge\n";
        cout << "5. Show Discharge History\n";
        cout << "6. Treat Next Emergency Case\n";
        cout << "7. Display Emergency Queue\n";
        cout<<"8. View History Log\n";
        cout << "9. Exit\n";
        cout << "========================================================\n";
        cout << "Enter your choice: ";
        cin >> choice;
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << endl;

        switch (choice)
        {
        case 1:
        {
            int id, age, priority;
            string name, disease;

            cout << "Enter Patient ID: ";
            cin >> id;
            
            // FIX: Clear the input buffer of the newline left by the previous cin >> id;
            // This is the key change to prevent skipping the name input.
            cin.ignore(numeric_limits<streamsize>::max(), '\n'); // You need to include <limits> for this

            cout << "Enter Name: ";
            // FIX: Use getline for name to allow spaces and to properly consume the line
            getline(cin, name); 
            
            cout << "Enter Age: ";
            cin >> age; // Reading an int is fine
            
            // Clear the buffer again after reading 'age' before reading 'disease'
            cin.ignore(numeric_limits<streamsize>::max(), '\n'); 
            
            cout << "Enter Disease: ";
            // FIX: Use getline for disease as well, in case it has spaces
            getline(cin, disease); 
            
            cout << "Enter Priority (1 = Emergency, 2 = Serious, 3 = Normal): ";
            cin >> priority;

            admission.addPatient(id, name, age, disease, priority, emergency);
            break;
        }


        case 2:
        {
            admission.Display_Active_Patients();
            break;
        }

        case 3:
        {
            int id;
            cout << "Enter Patient ID to discharge: ";
            cin >> id;
            admission.DischargePatient(id, discharge);
            break;
        }

        case 4:
            discharge.undoDischarge(admission);
            break;

        case 5:
            discharge.viewDischargeHistory();
            break;

        case 6:
            emergency.Treat_Next_Emergency_Patient();
            break;

        case 7:
            emergency.Display_Emergency_Queue();
            break;
        case 8:
            viewHistoryLog();
            break;
        case 9:
            cout << "Exiting Smart Hospital System..." << endl;
            break;

        default:
            cout << "Invalid choice. Please try again.\n";
        }

    } while (choice != 9);

    return 0;
}














