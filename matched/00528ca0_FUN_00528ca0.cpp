// STATUS: MATCH
// NAME: Adept::IKSite::IKSite
// DOES: [Animation] Creates a site for moving a limb to a target (IK).
struct Base {
    virtual void vf0();
    Base(int a);
    char pad_4[0x4c];
};
struct Mid : Base {
    float f_50;
    Mid(int a) : Base(a) { f_50 = 0.0f; }
};
struct Derived : Mid {
    Derived(int a);
    char pad_54[0xc];
    int f_60;
};

// FUNCTION: 00528ca0
Derived::Derived(int a) : Mid(a)
{
    f_60 = 0;
}
