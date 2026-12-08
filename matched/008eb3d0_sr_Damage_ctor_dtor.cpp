// STATUS: 74.2% scheduling: 'mov cl,1' should load before the zero byte stores (ours loads it late); xor/vptr order swapped
// sr::Damage::Damage(arg): thiscall ret 4. Base ctor 0x49bb60(arg); two {ptr,count} members at +0x7c/+0x88 zeroed
// by their inline ctors (stored right after the vptr), then the body's field inits.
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
struct V4 { float x,y,z,w; void Set(float a,float b,float c,float d){x=a;y=b;z=c;w=d;} };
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
    void Reset() {
        b40 = false;
        b41 = false;
        b42 = false;
        b43 = false;
        b44 = false;
        b49 = false;
        b4a = false;
        b4b = false;
        b4d = false;
        b4e = false;
        b4f = false;
        b50 = false;
        b52 = false;
        b51 = true;
        b53 = true;
        b4c = true;
    }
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
    fl.Reset();
    i78 = 0;
    i84 = 0;
    v58.Set(1.0f,1.0f,1.0f,1.0f);
    b55 = false;
    i90 = 0;
    b54 = false;
    fl.b45 = false;
    fl.b46 = false;
    fl.b47 = false;
    fl.b48 = false;
    v68.Set(0.0f,0.0f,0.0f,0.0f);
}
