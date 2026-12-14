#if !defined(BIRD_H) //#if !defined(BIRD_H) why? To prevent multiple inclusions of the same header file. bar bar baar include hone se error aayega.To prevent that we use this preprocessor directive. bird.h file ko multiple times include karne se error aayega. To prevent that we use this preprocessor directive. This is called include guard.
#define BIRD_H //#define BIRD_H why? 
#include <iostream>
class Bird { //interface
public:
//classes that inherts this class has to implement the pure virtual functions.
    virtual void fly() = 0; //pure virtual function. fly function is a pure virtual function. This means that the fly function has no implementation in the Bird class. The fly function must be implemented in the derived classes. This is called abstraction. Abstraction is the process of hiding the implementation details and showing only the functionality to the user. The user does not need to know how the fly function is implemented. The user only needs to know that the fly function can be called on a Bird object.
    virtual void eat() = 0;
};

class Sparrow : public Bird { 
    //derived class
    private:
    void fly() { 
        std::cout << "Sparrow can flying\n";
    }
    void eat() { 
        std::cout << "Sparrow can eating\n";
    }
};

class Eagle : public Bird { 
    //derived class
    private:
    void fly() { 
        std::cout << "Eagle can flying\n";
    }
    void eat() { 
        std::cout << "Eagle can eating\n";
    }
};

class Pigeon : public Bird { 
    //derived class
    private:
    void fly() { 
        std::cout << "Pigeon can flying\n";
    }
    void eat() { 
        std::cout << "Pigeon can eating\n";
    }
};
#endif // BIRD_H