#include <iostream>
#include <string>
using namespace std;

class Person {
protected:
    string Name;
    int Roll;

public:
    void inputPersonDetails() {
        cout << "Enter student name: ";
        cin >> Name;
        cout << "Enter Roll no. : ";
        cin >> Roll;
    }

    void displayPersonDetails() {
        cout << "Student name: " << Name << endl;
        cout << "Roll no. : " << Roll << endl;
    }
};

class Acadimic : public Person {
protected:
    int marks[5];

public:
    void inputmarks() {
        inputPersonDetails();
        cout << "Enter your marks of 5 subjects: ";
        for (int i = 0; i < 5; i++) {
            cin >> marks[i];
        }
    }

    void displaymarks() {
        displayPersonDetails();
        cout << "Marks of 5 subject: ";
        for (int i = 0; i < 5; i++) {
            cout << marks[i] << " ";
        }
        cout << endl;
    }

    int summarks() {
        int sum = 0;
        for (int i = 0; i < 5; i++) {
            sum = sum + marks[i];
        }
        return sum;
    }
};
class sports : public Person {
protected:
    int sport_score;

public:
    void inputscore() {
        inputPersonDetails();
        cout << "Enter sport score: ";
        cin >> sport_score;
    }

    void displaysprotscore() {
        displayPersonDetails(); 
        cout << "Sport score: " << sport_score << endl;
    }

    int scoresport() {
        return sport_score;
    }
};

int main() {
    Acadimic academic_record;
    cout  << endl;
    academic_record.inputmarks();
    cout  << endl;
    academic_record.displaymarks();
    cout << "Total Academic Marks: " << academic_record.summarks() << endl;
    
    sports sports_record;
    cout << endl;
    sports_record.inputscore();
    cout  << endl;
    sports_record.displaysprotscore();
    cout << "Sports Score: " << sports_record.scoresport() << endl;

    return 0;
}