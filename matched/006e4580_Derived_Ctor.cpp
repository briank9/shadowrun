// STATUS: 76.6% zero-register order differs (orig xorps first, constants in xmm1); layout and vptr order match
inline void* operator new(unsigned int, void* p) { return p; }
struct Base {
    virtual void Vf();
    char pad_4[0x3c];
    Base(int a);
};

struct __declspec(novtable) Mid : Base {
    unsigned char b40;
    char pad_41[3];
    float f44, f48, f4c, f50;
    float f54;
    float f58;
    Mid(int a) : Base(a) { f54 = 1.0f; f58 = -1.5f; }
};

struct Derived : Mid {
    float f5c;
    char pad_60[8];
    float f68;
    float f6c;
    float f70; float f74; float f78; float f7c; float f80; float f84;
    __declspec(noinline) Derived(int a) : Mid(a) {
        float c15 = 1.5f;
        float z = 0.0f;
        f50 = z;
        f5c = c15;
        f68 = z;
        f6c = z;
        f44 = z; f48 = z; f4c = z;
        f70 = z; f74 = z; f78 = z; f7c = z; f80 = z; f84 = z;
        b40 = 0;
    }
    virtual void Vf();
};

// FUNCTION: 006e4580 ??0Derived@@QAE@H@Z
Derived* Use(Derived* p, int a) { return new (p) Derived(a); }
