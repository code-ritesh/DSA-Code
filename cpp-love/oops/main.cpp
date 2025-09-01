#include "bird.h"

void bird_do_smth(bird *&bird) {
    bird->eat();
    bird->fly();
}

int main() {
    bird *bird = new eagle();
    bird_do_smth(bird);

    return 0;
}