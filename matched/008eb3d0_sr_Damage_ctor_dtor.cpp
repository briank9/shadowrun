// STATUS: MATCH
// DOES: [Combat] Creates the settings of a kind of damage with standard values.
// NAME: sr::Damage::Damage
// sr::Damage::Damage(arg): thiscall ret 4. Base ctor 0x49bb60(arg); two {ptr,count} members at +0x7c/+0x88 zeroed
// by their inline ctors (stored right after the vptr), then the body's field inits. The handles at +0x78/+0x84 are
// cleared through a pointer/reference, which makes cl load the constants (xor eax / mov cl,1) early.
struct Base {
    char pad_4[0x3c];
    Base(int a);
    virtual ~Base();
};
struct HArr {
    void* p;
    int n;
    HArr() : p(0), n(0) {}
};
struct V4 { float x,y,z,w; };
struct Flags {
    bool b40;
    bool b41;
    bool b42;
    bool b43;
    bool b44;
    bool b45;
    bool b46;
    bool b47;
    bool b48;
    bool b49;
    bool b4a;
    bool b4b;
    bool b4c;
    bool b4d;
    bool b4e;
    bool b4f;
    bool b50;
    bool b51;
    bool b52;
    bool b53;
};
namespace sr {
struct Damage : Base {
    Flags fl;
    bool b54;
    bool b55;
    bool b56;
    bool b57;
    V4 v58;
    V4 v68;
    int i78;
    HArr h7c;           // +0x7c
    int i84;
    HArr h88;           // +0x88
    int i90;
    Damage(int a);
    virtual ~Damage();
};
}

// FUNCTION: 008eb3d0
sr::Damage::Damage(int a) : Base(a)
{
    fl.b40 = false;
    fl.b41 = false;
    fl.b42 = false;
    fl.b43 = false;
    fl.b44 = false;
    fl.b49 = false;
    fl.b4a = false;
    fl.b4b = false;
    fl.b4d = false;
    fl.b4e = false;
    fl.b4f = false;
    fl.b50 = false;
    fl.b52 = false;
    fl.b51 = true;
    fl.b53 = true;
    fl.b4c = true;
    { int& q = i78; q = 0; }
    { int& q = i84; q = 0; }
    v58.x = 1.0f;
    v58.y = 1.0f;
    v58.z = 1.0f;
    v58.w = 1.0f;
    b55 = false;
    i90 = 0;
    b54 = false;
    fl.b45 = false;
    fl.b46 = false;
    fl.b47 = false;
    fl.b48 = false;
    v68.x = 0.0f;
    v68.y = 0.0f;
    v68.z = 0.0f;
    v68.w = 0.0f;
}
