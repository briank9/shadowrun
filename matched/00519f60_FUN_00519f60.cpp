// FUNCTION: 00519f60
// COMPILER: 1400
// FLAGS: /O2 /Gy
// STATUS: MATCH
// DOES: [Rendering] Creates an empty rigid model in the given heap.
// NAME: Adept::Shape::Create
#include <intrin.h>
#pragma intrinsic(_ReadWriteBarrier)

extern void* Alloc(unsigned int size, void* arg);
extern int g_val;

class Base {
public:
    Base(int v);
    virtual void vf0();
    unsigned char pad[0x14c];
};

class Derived : public Base {
public:
    int f150;
    int f154;
    int f158;
    int f15c;
    int f160;
    int f164;
    unsigned short f168;
    unsigned char f16a;
    unsigned char pad2[5];

    void* operator new(unsigned int sz, void* arg) { return Alloc(sz, arg); }
    __forceinline Derived() : Base(g_val) {
        _ReadWriteBarrier();
        f150 = 0; f154 = 0; f158 = 0; f15c = 0; f160 = 0; f164 = 0; f16a = 0;
    }
    virtual void vf0();
};

Derived* CreateDerived(void* arg) {
    return new (arg) Derived();
}
