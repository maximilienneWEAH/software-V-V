#include <iostream>
using namespace std;

char getGrade(int score) {

    if (score >= 90) return 'A';
    else if (score >= 80) return 'B';
    else if (score >= 70) return 'C';
    else if (score >= 60) return 'D';
    else return 'F';
}

int main() {
    int score;

    cout << "Enter score: ";
    cin >> score;

    if (score < 0 || score > 100) {
    cout << "Invalid score" << endl;
    return 1;
}


    char grade = getGrade(score);

    cout << "Grade: " << grade << endl;

    return 0;
}
