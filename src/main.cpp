#include <iostream>
using namespace std;
int main(){
     char letter_grade{};
     cout<<"enter the letter grades you expect in the exam"<<endl;
     cin>>letter_grade;

     switch(letter_grade){
        case 'a':
        case'A':
        cout<<"you need a 90 or above,study hard"<<endl;
        break;
        case 'b':
        case 'B':
        cout<<"you need marks 80-89 for b,go study"<<endl;
        break;
        case 'c':
        case 'C':
        cout<<"you need marks 70-79 for average grade"<<endl;
        break;
        case 'd':
        case 'D':
        cout<<"hmm you should strive for a better grade.All you need 60-69"<<endl;
        break;
        case 'f':
        case 'F':
       {
        char confirm{};
        cout<<"are you sure(y/n)?";
        cin>>confirm;
        if(confirm=='y'||confirm=='Y')
        cout<<"ok i guess you din't study"<<endl;
        else if(confirm=='n'||confirm=='N')
        cout<<"good go study"<<endl;
        else
        cout<<"illegal choice"<<endl;

        
       }
        default:
        cout<<"Sorry,not a valid grade"<<endl;
     }
    }