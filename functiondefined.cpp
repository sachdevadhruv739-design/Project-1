#include<iostream>
using namespace std;
class student {
    private:
    string name;
    int roll no;
    float marks[3];
    float average;
    public:
    //construct tointilize data
    student(string n,int roll no,float m1,float m2,float m3)
    {
        name=;
        marks[0]=m1;
        marks[1]=m2;
        marks[3]=m3;
        calculate average();
    }
    void  calculate average();
    {
        average=(marks[0]+marks[1]+marks[2])/3.0f;
    }
    void display detail()
    {
        cout<<"\n student detail:\n";
        cout<<'name:'<<name<<endl;
        cout<<"roll no:"<<roll<<emdl;
        cout<<"marks in subject 1"<<marks[0]<<endl;
        cout<<"marks in subject 2"<<marks[1]<<endl;
        cout<<"marks in subject 3"<<marks[2]<<endl;
        cout<<"average marks"<<average<<endl;
        void check result()
        {
            if (average>=40.0f)
            {
                cout<<"result: passed"<<endl;
            }
            else{
                cout<<" result: fail"<<endl;
            }
        }
    }
}
int main(){
    student student1("abc",10f,75.8f,82.0f,65.0f);
    student1.display detail();
    student1.check result();
    student 2("name",75.6f,79.6f,91.2f);
    student2.display detail();
    student2. check result();
}