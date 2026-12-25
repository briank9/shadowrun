// STATUS: MATCH
// NAME: sr::HUDBitmap::HUDBitmap
// DOES: [HUD] Creates an empty picture of the HUD.
struct Base {
    virtual void vf0();
    Base(int a);
    char pad_4[0xc];
};
struct Sub {
    char pad_0[0x38];
    void Init_007892b0();
};
struct Derived : Base {
    Sub sub;
    int f_48;
    Derived(int a);
};

// FUNCTION: 00789520
Derived::Derived(int a) : Base(a)
{
    sub.Init_007892b0();
    f_48 = 0;
}
