// STATUS: MATCH
struct Base {
    int f4;
    int f8;
    int fc;
    Base() {
        f4 = 0;
        fc = 0;
        f8 = 0;
    }
};

struct Derived : Base {
    virtual void vf();
    Derived();
};

// FUNCTION: 00412aa0
Derived::Derived() {}
