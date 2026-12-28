// STATUS: MATCH
// FUNCTION: 0x00990310
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Creates an object that refers to a sound object and counts one more reference to it.
// NAME: Wwise::PlayTarget_Construct_00990310

struct Target {
    char pad[0xd4];
    int refCount;
};
struct B0 {
    virtual void f0();
};
struct B1 {
    virtual void f1();
    B1() {}
};
struct Derived : B0, B1 {
    char pad[0x34 - 8];
    Target* target;
    Derived(Target* t);
};
Derived::Derived(Target* t) : target(t) {
    if (t) t->refCount++;
}
