#include <iostream>
using namespace std;

class Gun {
    public:
    int ammo;
    int damage;
    int scope;
};

class Player {
    private:
    class Helmet {
        public:
        int hp;
        int level;

        // Getters and setters for Helmet attributes
        void setHp(int hp) {
            this->hp = hp;
        }

        int getHp() {
            return hp;
        }

        void setLevel(int level) {
            this->level = level;
        }

        int getLevel() {
            return level;
        }
    };

    int health;
    int score;
    int age;
    bool alive;
    Gun gun;
    Helmet helmet;

    public:
    // Getters and setters for Player attributes
    void setHealth(int health) {
        this->health = health;
    }

    int getHealth() {
        return health;
    }

    void setAge(int age) {
        this->age = age;
    }

    int getAge() {
        return age;
    }

    void setScore(int score) {
        this->score = score;
    }

    int getScore() {
        return score;
    }

    void setAlive(bool alive) {
        this->alive = alive;
    }

    bool isAlive() {
        return alive;
    }

    // Getters and setters for Gun
    Gun getGun() {
        return gun;
    }

    void setGun(Gun gun) {
        this->gun = gun;
    }

    void setGunAmmo(int ammo) {
        gun.ammo = ammo;
    }

    void setGunDamage(int damage) {
        gun.damage = damage;
    }

    void setGunScope(int scope) {
        gun.scope = scope;
    }

    int getGunAmmo() {
        return gun.ammo;
    }

    int getGunDamage() {
        return gun.damage;
    }

    int getGunScope() {
        return gun.scope;
    }

    // Getters and setters for Helmet
    Helmet getHelmet() {
        return helmet;
    }

    void setHelmet(Helmet helmet) {
        this->helmet = helmet;
    }

    void setHelmetHp(int hp) {
        helmet.setHp(hp);
    }

    void setHelmetLevel(int level) {
        helmet.setLevel(level);
        
        // Adjust helmet health based on the level
        int health;
        if(level == 1) 
            health = 25;
        else if (level == 2) 
            health = 75;
        else if (level == 3) 
            health = 100;
        else 
            cout << "Error: invalid level" << endl;

        helmet.setHp(health);
    }

    int getHelmetHp() {
        return helmet.getHp();
    }

    int getHelmetLevel() {
        return helmet.getLevel();
    }
};

// Function to add scores of two players
int addScore(Player a, Player b) {
    return a.getScore() + b.getScore();
}

// Function to get the player with the maximum score
Player getMaxScore(Player a, Player b) {
    if (a.getScore() > b.getScore()) {
        return a;
    } else {
        return b;
    }
}

int main() {
    // Create and set attributes for akm Gun
    Gun akm;
    akm.ammo = 100;
    akm.damage = 50;
    akm.scope = 2;

    // Create and set attributes for harsh Player
    Player harsh;
    harsh.setAge(24);
    harsh.setScore(90);
    harsh.setHealth(34);
    harsh.setAlive(true);
    harsh.setGun(akm);
    harsh.setHelmetHp(50);
    harsh.setHelmetLevel(3);

    // Retrieve and display Gun attributes
    Gun gun123 = harsh.getGun();
    cout << "Gun 123 Ammo: " << gun123.ammo << endl;
    cout << "Gun 123 Scope: " << gun123.scope << endl;
    cout << "Gun 123 Damage: " << gun123.damage << endl;

    // Retrieve and display Helmet attributes
    auto helmet123 = harsh.getHelmet();
    cout << "Helmet 123 HP: " << helmet123.getHp() << endl;
    cout << "Helmet 123 Level: " << helmet123.getLevel() << endl;

    // Create and set attributes for awm Gun
    Gun awm;
    awm.ammo = 15;
    awm.damage = 150;
    awm.scope = 8;

    // Create and set attributes for raj Player
    Player raj;
    raj.setAge(30);
    raj.setScore(41);
    raj.setHealth(85);
    raj.setAlive(true);
    raj.setGun(awm);
    raj.setHelmetHp(70);
    raj.setHelmetLevel(2);

    // Display the total score of harsh and raj
    cout << "Total Score: " << addScore(harsh, raj) << endl;

    // Retrieve and display attributes of the player with the maximum score
    Player rahul = getMaxScore(harsh, raj);
    cout << "Max Score Player's Score: " << rahul.getScore() << endl;
    cout << "Max Score Player's Health: " << rahul.getHealth() << endl;

    // Dynamic runtime creation of Player object
    Player* urvi = new Player;
    urvi->setHealth(50);

    // Display health of urvi
    cout << "Urvi's Health: " << urvi->getHealth() << endl;

    // Clean up dynamic memory
    delete urvi;

    return 0;
}


