#include <iostream>
#include <string>
using namespace std;

class Acadimic{

    protected:
        int marks[5];

    public:

        void inputmarks(){
            cout << "Enter you marks of 5 subjects: ";
            for(int i=0; i<5; i++){
                cin >> marks[i];
            }
        }

        void displaymarks(){
            cout << "Marks of 5 subject: ";
            for(int i=0; i<5; i++){
                cout << marks[i] << " ";
            }
            cout << endl;
        }

        int summarks(){
            int sum = 0;
            for(int i=0; i<5; i++){
                sum = sum + marks[i];
            }
            return sum;
        }
};

class sports{
    protected:
     int   sport_score;

    public:
        void inputscore()
        {
            cout << "Enter sport score: ";
            cin >> sport_score; 
        }

        void displaysprotscore()
        {           
            cout <<"Sport score: " << sport_score;
        }

        int scoresport()
        {
            return sport_score;
        }
};

class Student: public Acadimic, public sports {
    string Name;
    int Roll;

    public:
    void inputdetails()
    {
        cout << "Enter student name: ";
        cin >> Name;
        cout<< "Enter Roll no. : ";
        cin >> Roll;

        inputmarks();
        inputscore();
    }

    void displaydetails()
    {
        cout <<"Student name: "<< Name << endl;
        cout << "Roll no. : " << Roll << endl;
        displaymarks();
        displaysprotscore();
    }
};

int main()
{
    Student s1;
    s1.inputdetails();
    s1.displaydetails();
    return 0;
}