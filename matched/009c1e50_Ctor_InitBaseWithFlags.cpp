// STATUS: MATCH
// Wwise::Ctor_InitBaseWithFlags
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Creates the common part of the actions that play a sound.
// NAME: Wwise::ActionPlayBase_ctor

struct Base {
    virtual void v0();
    int pad[8];
    Base(int a1, int a2);
};

struct Sub {
    int a, b, c;
    Sub() : a(0), b(0), c(0) {}
};

struct Derived : Base {
    Sub s;
    unsigned int b0 : 1;
    unsigned int b1 : 1;
    unsigned int b2 : 1;
    unsigned int b3 : 1;
    unsigned int b4 : 1;

    Derived(int a1, int a2);
};

// FUNCTION: 009c1e50
Derived::Derived(int a1, int a2) : Base(a1, a2) {
    b0 = 0;
    b1 = 0;
    b2 = 1;
    b3 = 0;
    b4 = 0;
}
