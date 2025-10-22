#include <iostream>
#include <iomanip>
#include <string>
using namespace std;
class CGPACalculator
{
    private:
    
    string name;
    int roll;
    int numSubjects;
    string subjects[10];
    int credits[10];
    float marks[10];
    float gradePoints[10];
    
    public:
    void inputDetails()
    {
        cout<<"Enter student name:"<<endl;
        getline(cin,name);
        cout<<"Enter Roll number:"<<endl;
        cin>>roll;
        cout<<"Enter number of subjects"<<endl;
        cin>>numSubjects;
        
        for(int i=0;i<numSubjects;i++)
        {
            cin.ignore();
            cout<<"\nEnter name of Subject"<<i+1<<":";
            
            getline(cin,subjects[i]);
            cout<<"Enter credits for"<<subjects[i]<<":";
            cin>>credits[i];
            cout<<"Enter marks obtained(0-100)"<<endl;
            cin>>marks[i];
            
            gradePoints[i]=calculateGradePoint(marks[i]);
        }
    }
    float calculateGradePoint(float mark)
    {
        if(mark>=90)
        return 10;
        else if(mark>=80)
        return 9;
        else if(mark>=70)
        return 8;
        else if(mark>=60)
        return 7;
        else if(mark>=50)
        return 6;
        else if(mark>=40)
        return 5;
        else 
        return 0;
    }
    float calculateCGPA()
    {
        float total_credits=0,sum=0;
        for(int i=0;i<numSubjects;i++)
        {
            sum+=gradePoints[i]*credits[i];
            total_credits+=credits[i];
        }
        return (total_credits==0)?0:(sum/total_credits);
    }
    void displayResult()
    {
        cout<<"\n----------------------------------\n";
        cout<<"Student Name:"<<name<<endl;
        cout<<"Roll Number"<<roll<<endl;
        cout<<"\n----------------------------------\n";
        for(int i=0;i<numSubjects;i++)
        {
            cout<<"Subject "<<subjects[i] <<"| Credit "<<credits[i] <<"| Grade Points "<<gradePoints[i] <<endl;
        }
        cout<<"SGPA "<<calculateCGPA()<<endl;
        
         
    }
};
int main() 
{
    
    CGPACalculator c;
    cout << "===== CGPA CALCULATOR =====\n";
    
    c.inputDetails();
    c.displayResult();
    return 0;
}