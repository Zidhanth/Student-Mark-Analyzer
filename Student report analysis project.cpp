#include<iostream>
#define max_student 100
using namespace std;
class Student{
    public:
	int regno;
	string name;
	int mark;
	int count;
	Student(){
		count=0;
	}
	
	void addstudent();
	void viewstudents();
	void sortstudents();
	void maxmark();
	void minmark();
	void avgmark();
	void searchstudent();
};

Student student[max_student];

void Student::addstudent(){
    if(count == max_student){
        cout<<"Sorry, can not add more students details..."<<endl;
    }
    else{
        cout<<"Enter the student registration number"<<endl;
        cin>>student[count].regno;
        cout<<"Enter the student mark"<<endl;
        cin>>student[count].mark;
        cin.ignore();
        cout<<"Enter the student name"<<endl;
        getline(cin,student[count].name);
        count++;
    }
}

void Student::viewstudents(){
    if(count == 0){
        cout<<"\nStudent List is Empty "<<endl;
    }
    else{
        cout<<"\n Student List \n"<<endl;
        for(int i=0;i<count;i++){
            cout<<"Student registration number : "<<student[i].regno<<endl;
            cout<<"Student name : "<<student[i].name<<endl;
            cout<<"Student mark : "<<student[i].mark<<endl;
        }
    }
}

void Student::sortstudents(){
    if(count == 0){
        cout<<"\nStudent List is Empty "<<endl;
    }
    else{
        for(int i=0;i<count;i++){
            for(int j=0;j<count-i-1;j++){
                if(student[j].mark>student[j+1].mark){
                    
                    string tempn=student[j].name;
                    student[j].name=student[j+1].name;
                    student[j+1].name=tempn;
                    
                    int tempm=student[j].mark;
                    student[j].mark=student[j+1].mark;
                    student[j+1].mark=tempm;
                    
                    int tempr=student[j].regno;
                    student[j].regno=student[j+1].regno;
                    student[j+1].regno=tempr;
                }
            }
        }
        cout << "Data sorted successfully.\n";
        
    }
}

void Student::maxmark(){
    if(count == 0){
        cout<<"\nStudent List is Empty "<<endl;
    }
    else{
        int max=student[0].mark;
        int j=0;
        for(int i=1;i<count;i++){
            if(max<student[i].mark){
                max=student[i].mark;
                j=i;
            }
        }
        cout<<"Maximum mark obtained :"<<student[j].mark<<endl;
        cout<<"Student registration number :"<<student[j].regno<<endl;
        cout<<"Student name :"<<student[j].name<<endl;
        
    }
}

void Student::minmark(){
    if(count == 0){
        cout<<"\nStudent List is Empty "<<endl;
    }
    else{
        int min=student[0].mark;
        int j=0;
        for(int i=1;i<count;i++){
            if(min>student[i].mark){
                min=student[i].mark;
                j=i;
            }
        }
        cout<<"Minimum mark obtained :"<<student[j].mark<<endl;
        cout<<"Student registration number :"<<student[j].regno<<endl;
        cout<<"Student name :"<<student[j].name<<endl;
    }
}

void Student::avgmark(){
    if(count == 0){
        cout<<"\nStudent List is Empty "<<endl;
    }
    else{
        double total=0;
        for(int i=0;i<count;i++){
            total=total+student[i].mark;
        }
        double avg=total/count;
        cout<<"Average mark obtained :"<<avg<<endl; 
    }
}

void Student::searchstudent(){
    if(count == 0){
        cout<<"\nStudent List is Empty "<<endl;
    }
    else{
        int c=0;
        int r;
        string s;
        cout<<"Enter the Registration number to search"<<endl;
        cin>>r;
        cout<<"Enter the name to search"<<endl;
        cin.ignore();
        getline(cin,s);
        for(int i=0;i<count;i++){
            if(student[i].name==s && student[i].regno==r){
                cout<<"match found"<<endl;
                cout<<"Name : "<<student[i].name<<endl;
                cout<<"Registration number : "<<student[i].regno<<endl;
                cout<<"Mark : "<<student[i].mark<<endl;
                c++;
            }
        }
        if(c==0){
            cout<<"Student not found , check the name again"<<endl;
        }
    }
}

int main(){
	Student s;
	cout<<endl;
	cout<<"\n\t*\t Hospital Managment System - (HMS)\t *\n";
	cout<<endl;
	int choice;
	while(true){
	    cout<<" 1: Add Student "<<endl;  // insert operation at last
        cout<<" 2: View Students "<<endl; // List of Patient : trav_forward 
        cout<<" 3: Sort students based on marks "<<endl;  // linear search
        cout<<" 4: Find the Maximum mark obtained  "<<endl;
        cout<<" 5: Find the Minimum mark obtained "<<endl;
        cout<<" 6: Find the Average mark obtained "<<endl;
        cout<<" 7: Search for a student"<<endl;
        cout<<" 8: exit"<<endl;
        cout<<" Enter your choice : ";
        cin>>choice;
        switch(choice){
            case 1:
                s.addstudent();
                break;
            case 2:
                s.viewstudents();
                break;
            case 3:
                s.sortstudents();
                break;
            case 4:
                s.maxmark();
                break;
            case 5:
                s.minmark();
                break;
            case 6:
                s.avgmark();
                break;
            case 7:
                s.searchstudent();
                break;
            case 8:
                return 0;  
        }
	}
}
