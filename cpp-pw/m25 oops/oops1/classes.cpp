#include <iostream>
#include <string>

using namespace std;

class player { // blueprint
public:
    int health; // public data member
    int score;
    string name;

    void showHealth() { // member function to display health
        cout << "Health is " << health << endl;
    }

    void showscore(){
        cout<<"score is "<<score;
    }
};

int main() {
    player amit; // object instance

    amit.health = 90; // directly accessing public member
    amit.score = 100;
    amit.name = "rana";

    amit.showHealth(); // show health using member function
    cout << "Score: " << amit.score << endl;
    cout << "Name: " << amit.name << endl;
    amit.showscore();
    cout<<endl;

    player b;
    b.health = 60; // directly accessing public member
    b.score = 10;
    b.name = "ritesh";

    cout << "Name: " << b.name << endl;
    cout << "Score: " << b.score << endl;
    b.showHealth(); // show health using member function

    return 0;
}

