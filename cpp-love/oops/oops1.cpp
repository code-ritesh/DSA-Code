#include <iostream>
#include <string>
using namespace std;


class animal{

    private:
    int weight;

    public :

    // behaviour 
    int age;
    string name;

    // default constructor

    animal(){
        cout<<"constructor called"<<endl;
    }

    // method , behaviour 
    void eat(){
        cout<<"eating "<<endl;
    }

    void sleep(){
        cout<<"sleeping"<<endl;
    }

    //getter and setter

    void set_weight(int weight){
        this->weight = weight;
    }

    int get_weight(){
        return weight;
    }

    // paramaterised constructor

    animal(int age , int weight){
        this->age = age;
        this->weight = weight;

        cout<<"parameterized constructor called"<<endl;
    }

    //copy constructor

    animal(animal &obj){

        this->age = obj.age;
        this->weight = obj.weight;

        this->name = obj.name ;

        cout<<"i am inside copy constructor "<<endl;
    }

};


int main(int argc, char const *argv[])
{
    // object creation

    // //static
    // animal ram;

    // ram.age = 12;
    // ram.name = "jay";

    // cout<<ram.age<<" "<<ram.name<<endl;

    // ram.eat();
    // ram.sleep();

    // // to make private

    // ram.set_weight(66);

    // cout<<ram.get_weight()<<endl;

    // // dynamic

    // animal* suresh = new animal ;

    // (*suresh).age = 43;
    // (*suresh).name = "kam";

    // cout<< suresh->age <<" "<<suresh->name<<endl;

    // suresh->sleep();
    // suresh->eat();

    // suresh->set_weight(56);

    // cout<<suresh->get_weight()<<endl;


    // animal *a = new animal(100,33);

    // cout<<a->age<<" "<<a->get_weight()<<endl;

    

    animal b(45,90);
    // cout<<b.age<<" "<<b.get_weight()<<endl;

    // object copy 

    animal c(b);

    cout<<c.age<<" "<<c.get_weight()<<endl;



    return 0;
}
