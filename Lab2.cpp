#include <iostream>
using namespace std;

int main() {
    // Declare the vars
    string instructorName;
    string studentName;
    string foodChoice;
    int numberOfChoice = 0;
    string adjective;
    string color;
    string animal;
    
    // User input
    cout << "Enter the instuctor's name: ";
    getline(cin, instructorName);
    cout << "Enter your name: ";
    getline(cin, studentName);
    cout << "Enter your favorite food: ";
    cin >> foodChoice;
    cout << "Enter a number between 100 and 110: ";
    cin >> numberOfChoice;
    cout << "Enter an adjective: ";
    cin >> adjective;
    cout << "Enter a color: ";
    cin >> color;
    cout << "Enter an animal: ";
    cin >> animal;
    cout << endl << endl;

    // Output the letter
    cout << "Dear Instructor " << instructorName << "," << endl << endl;
    cout << "I am sorry that I am unable to turn in my homework at this time. First, I ate a rotten " << foodChoice << "," << endl;
    cout << "which made me turn " << color << " and extremely ill. I come down with a fever of " << numberOfChoice << "." << endl;
    cout << "Next, my " << adjective << " pet " << animal << " must have smelled the remains of the " << foodChoice << " on my" << endl;
    cout << "homework, because he ate it. I am currently rewriting my homework and hope you will" << endl;
    cout << "accept it here." << endl << endl;
    cout << "Sincerely," << endl << endl;
    cout << studentName << endl;

    return 0;
}