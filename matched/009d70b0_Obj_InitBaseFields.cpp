// STATUS: MATCH
// FUNCTION: 0x009d70b0 ??0Derived@@QAE@H@Z
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Constructor of a source for ADPCM data; only its vtable differs from the base class.
// NAME: Wwise::SourceADPCM_ctor

struct Base {
    virtual void v00();
    char pad[0x20];
    Base(int a);
};

struct Mid : public Base {
    int f24;
    int f28;
    int f2c;
    int f30;
    int f34;
    int f38;
    unsigned char f3c;
    unsigned char f3d;
    unsigned short pad3e;
    int f40;
    int f44;
    int f48;
    int f4c;
    int f50;

    Mid(int a) : Base(a) {
        f24 = 0;
        f28 = 0;
        f2c = 0;
        f30 = 0;
        f34 = 0;
        f38 = 0;
        f3c = 0;
        f3d = 0;
        f40 = 0;
        f44 = 0;
        f48 = 0;
        f4c = 0;
        f50 = 0;
    }
};

struct Derived : public Mid {
    virtual void v00();
    Derived(int a);
};

Derived::Derived(int a) : Mid(a) {
}
