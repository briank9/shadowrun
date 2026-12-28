// STATUS: MATCH
// FUNCTION: 0x009c1880
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Constructor of a sound action that acts on playing sounds: base part, and an empty list of exceptions.
// NAME: Wwise::ActionActive_BaseCtor

struct Base {
    virtual void v0();
    char pad[0x20];
    Base(int a, int b);
};
struct Sub {
    int a, b, c;
    Sub() : a(0), b(0), c(0) {}
};
struct Derived : Base {
    Sub s;
    Derived(int a, int b);
};
Derived::Derived(int a, int b) : Base(a, b) {}
