// STATUS: MATCH
// DOES: [Weapons] Creates the mission script action for weapons with its standard values.
// NAME: sr::Action_Weapon::Action_Weapon
// ctor: base ctor, vptr, then field zeros in asm order via ref-form stores; g_1277b08/0c copied last
extern int g_1277b08;
extern int g_1277b0c;
struct Base {
    Base(int a);
    virtual void bf();
};
struct Zs { int v; Zs() : v(0) {} };
struct D : Base {
    char pad_4[0x54];
    int f58;
    int pad_5c;
    int f60;
    int f64;
    D(int a);
    virtual void dv();
};
// FUNCTION: 00831490
D::D(int a) : Base(a) {
    { int& r = f60; r = 0; }
    { int& r = f64; r = 0; }
    f58 = 0;
    f60 = g_1277b08;
    f64 = g_1277b0c;
}
