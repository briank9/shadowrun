// STATUS: MATCH
// DOES: [Shared] Sets the vtable of the object, stores the given value at offset 4 of the object and returns the object.
struct S {
    virtual void Vf();
    int v;
    S(int x);
};

// FUNCTION: 008b2dd0
S::S(int x) : v(x) {}
