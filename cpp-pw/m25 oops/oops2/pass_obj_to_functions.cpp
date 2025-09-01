#include <iostream>
using namespace std;

class player{
    private:
    int health;
    int score;
    int age ;
    bool alive;

    public :
    // getter and setter

    void  sethealth(int health){
        this->health = health;
        player ::health = health;
    }

    void  setage(int age){
        this->age = age;
    }

    void   setscore(int score){
        this->score = score;
    }

    void setalive(bool alive){
        this->alive = alive;
    }

    int getscore(){
        return score;
    }

    int getage(){
        return age;
    }

    int gethealth(){
        return health;
    }

    bool getalive(){
        return alive;
    }
};


// passing objects to func

int addscore(player a , player b){
    return a.getscore() + b.getscore();
}

player getmaxscore(player a , player b){
    if( a.getscore() > b.getscore()){
        return a;
    }
    else return b;
}

int main(int argc, char const *argv[])
{
    player harsh; // object creation

    player raj; // compile time

    harsh.setage(24);
    harsh.setscore(90);
    harsh.sethealth(34);
harsh.setalive(true);

    raj.setage(30);
    raj.setscore(41);
    raj.sethealth(85);
    raj.setalive(true);

    cout<<addscore( harsh , raj)<<endl;

    // not possible cout<<getmaxscore(harsh,raj);

    player rahul = getmaxscore(harsh , raj);

    cout<<rahul.getscore()<<endl;
    cout<<rahul.gethealth()<<endl;

    // dyanmic run time

    player *urvi = new player;
    player urviobject = *urvi;

    //urvi->setscore(40);

    // urviobject.setscore(40);
    // urviobject.sethealth(50);

    (*urvi).sethealth(20);
    urvi->sethealth(50);

    // cout<<urviobject.getscore();
    cout<<(*urvi).gethealth();


    return 0;
}
