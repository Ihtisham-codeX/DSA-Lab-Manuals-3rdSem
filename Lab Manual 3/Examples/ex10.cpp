#include<iostream>
using namespace std;
int main()
{
  // Step 1: Input applicants 
    int id[]    = {101, 102, 103, 104, 105}; 
    int marks[] = { 90,  85,  90,  75,  85}; 
    int age[]   = { 19,  18,  17,  20,  19}; 
    int n = 5; 
 
    // Step 2: Sort using Bubble Sort 
    for (int i = 0; i < n - 1; i++) { 
        for (int j = 0; j < n - i - 1; j++) { 
            // Condition: Higher marks first, if tie then younger first 
            if (marks[j] < marks[j + 1] || 
               (marks[j] == marks[j + 1] && age[j] > age[j + 1])) { 
                 
                // Swap marks 
                int temp = marks[j]; 
                marks[j] = marks[j + 1]; 
                marks[j + 1] = temp; 
 
                // Swap age 
                temp = age[j]; 
                age[j] = age[j + 1]; 
                age[j + 1] = temp; 
 
                // Swap id 
                temp = id[j]; 
                id[j] = id[j + 1]; 
                id[j + 1] = temp; 
            } 
        } 
    } 
 
    // Step 3: Print final admission list 
    cout << "Final Admission List:\n"; 
    for (int i = 0; i < n; i++) { 
        cout << "ApplicantID: " << id[i] 
             << ", Marks: " << marks[i] 
             << ", Age: " << age[i] << endl; 
    } 
}