// STATUS: MATCH
// NAME: gaia::State_nullLower::State_nullLower
// DOES: [AI] Creates the empty AI state for the lower half of the body.
struct Base {
    virtual void vf0();
    int pad_4;
    Base(int a);
};
struct Derived : Base {
    virtual void vf0();
    char pad_08[0x1c];
    int f24;
    char pad_28[4];
    float f2c;
    char pad_30[4];
    int f34;
    Derived(int a);
};

// FUNCTION: 00599d50
Derived::Derived(int a) : Base(a)
{
    f24 = 1;
    f34 = 0;
    f2c = 0.0f;
}
