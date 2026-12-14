#include<iostream>
#include "bird.h"
using namespace std;

void birdDoesSomething(Bird* &bird) {
    bird->fly();
    bird->eat();
    bird->fly();
    bird->eat();
}
int main(){
    Bird* bird1 = new Sparrow();
    Bird* bird2 = new Eagle();
    Sparrow* sparrow = new Sparrow();
    // sparrow->fly(); //when sparrow is public it is accessible here. If it is private then it is not accessible here.
    // sirf bird k interface se call kr sakte hai why? like Eagle hota toh code change krna padta iss trah same code hai hai pigeon eagle sparrwo sabke liye same code use kr sakte hai. 
    // void birdDoesSomething(Bird* &bird) {bird->fly(); eagle->fly(); sparrow->fly(); sbke wrna alag code use hota

    // easy for user to update only one place. If we want to add new bird then we don't need to change the code in main function. We can just create a new class that inherits from Bird and implement the fly and eat functions.
    Bird* bird3 = new Pigeon(); // This will work because Pigeon is a concrete class that implements the pure virtual functions.

    birdDoesSomething(bird1);
    birdDoesSomething(bird2);
    birdDoesSomething(bird3);   
    return 0;
}