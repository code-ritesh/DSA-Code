#include  <iostream>
using namespace std;

//function overriding  

class animal{
    public :

    animal(){
        cout<<"inside animal constructor"<<endl;
    }

    void sound(){
        cout<<"speaking"<<endl;
    }
};

class dog : public animal{

    public :

    //override 

    dog(){
        cout<<"inside dog constructor"<<endl;
    }

    void sound(){
        cout<<"bark"<<endl;
    }

};

int main(int argc, char const *argv[])
{
    // dog d1;
    // animal a1;
    // a1.sound(); 
    // d1.sound();


    // // upcasting

    // animal *a = new dog; // parent ka function call hota hai if not using virtual (pointer ka method call ho rha hoga )

    // // agar virtual krdiya toh object ka hoga

    // a->sound();

    // dog *b = (dog *)new animal; 

    // b->sound();

    // animal *a = new animal; only animal constructot called

     // animal *a = new dog; // both called

    // dog *a = new dog; // both

    // dog *b = (dog*) new animal; //only animal

    
    



    return 0;

    
}


