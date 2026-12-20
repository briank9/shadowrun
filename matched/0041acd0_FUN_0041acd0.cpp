// STATUS: 20.8%
// FUNCTION: 0041acd0
// COMPILER: 1400
// FLAGS: /O2 /Gy

inline void* operator new(unsigned int, void* p) { return p; }

extern void* g_heap;
extern void* __stdcall AllocMem(unsigned int sz, void* heap);

class Base {
public:
    int f4, f8, fc, f10, f14, f18, f1c, f20;
    unsigned char f24, f25, pad26[2];
    int f28, f2c, f30;
    unsigned char f34, pad35[3];
    int f38, f3c, f40, f44, f48, f4c;
    unsigned char f50, pad51[3];

    virtual void vf0();
    __forceinline Base() {
        f4 = 0; f8 = 0; fc = 0; f10 = 0; f14 = 0; f18 = 0; f1c = 0; f20 = 0;
        f2c = 4; f30 = 4; f38 = 0; f34 = 0; f4c = 0; f50 = 0; f24 = 1;
    }
};

class Obj : public Base {
public:
    int f54, f58, f5c, f60, f64, f68, f6c, f70;

    virtual void vf0();
    __forceinline Obj(int arg) : Base() {
        f54 = 0; f58 = 0; f5c = 0; f60 = 0; f25 = 0;
        f4 = arg;
    }
};

int __stdcall CreateObj(int arg, Obj** ppOut) {
    *ppOut = 0;
    Obj* p = (Obj*)AllocMem(0x74, g_heap);
    if (p) {
        new (p) Obj(arg);
        *ppOut = p;
        return 0;
    }
    return (int)0x8007000e;
}
