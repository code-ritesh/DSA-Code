#include <iostream>
using namespace std;

class Cricketer {
    private:
    string name;
    int age;
    int noOfTestMatches;
    float avgRuns;

    public:
    // Getters and setters for Cricketer attributes
    void setName(string name) {
        this->name = name;
    }

    string getName() {
        return name;
    }

    void setAge(int age) {
        this->age = age;
    }

    int getAge() {
        return age;
    }

    void setNoOfTestMatches(int noOfTestMatches) {
        this->noOfTestMatches = noOfTestMatches;
    }

    int getNoOfTestMatches() {
        return noOfTestMatches;
    }

    void setAvgRuns(float avgRuns) {
        this->avgRuns = avgRuns;
    }

    float getAvgRuns() {
        return avgRuns;
    }
};

int main() {
     int numCricketers = 5;
    Cricketer cricketers[numCricketers];

    // Reading data for 20 cricketers
    for (int i = 0; i < numCricketers; i++) {
        string name;
        int age;
        int noOfTestMatches;
        float avgRuns;

        cout << "Enter details for cricketer " << i + 1 << ":" << endl;

        cout << "Name: ";
        cin.ignore();  // Ignore any leftover characters in the buffer
        getline(cin, name);  // Read the full name with spaces
        cricketers[i].setName(name);

        cout << "Age: ";
        cin >> age;
        cricketers[i].setAge(age);

        cout << "Number of Test Matches: ";
        cin >> noOfTestMatches;
        cricketers[i].setNoOfTestMatches(noOfTestMatches);

        cout << "Average Runs: ";
        cin >> avgRuns;
        cricketers[i].setAvgRuns(avgRuns);

        cout << endl;
    }

    // Printing data for 20 cricketers
    cout << "Cricketers Data:" << endl;
    for (int i = 0; i < numCricketers; i++) {
        cout << "Cricketer " << i + 1 << ":" << endl;
        cout << "Name: " << cricketers[i].getName() << endl;
        cout << "Age: " << cricketers[i].getAge() << endl;
        cout << "Number of Test Matches: " << cricketers[i].getNoOfTestMatches() << endl;
        cout << "Average Runs: " << cricketers[i].getAvgRuns() << endl;
        cout << endl;
    }

    return 0;
}
