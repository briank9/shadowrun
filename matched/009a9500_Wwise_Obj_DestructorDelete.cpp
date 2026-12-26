// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009a9500
// STATUS: MATCH
// DOES: [Audio] Creates or destroys an object with a virtual table of the sound actions (the source stands for its deleting destructor).
// NAME: Wwise::Action_DeletingDestructor_009a9500

struct Base {
    virtual ~Base();
    static void operator delete(void* p, unsigned int sz);
};

struct Derived : Base {
    unsigned char pad[32];
    Derived();
    virtual ~Derived() {}
};

Derived::Derived() {}
