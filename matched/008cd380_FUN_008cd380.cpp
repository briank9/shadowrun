// FUNCTION: 008cd380
extern int g_0127964c;
extern const float c_f0b038;
void* __cdecl Mem_AllocTagged(unsigned size, int tag);
inline void* operator new(unsigned int, void* p) throw() { return p; }

struct Base {
    virtual void vf00();
    int pad_4[2];
    Base(int x) throw();
};

struct Obj008cd380 : Base {
    float f0c;
    float f10;
    float f14;
    float f18;
    int f1c;
    int f20;
    char pad24[8];
    Obj008cd380(int x) throw() : Base(x) {
        float c = c_f0b038;
        f1c = 0;
        f20 = 0;
        f0c = c;
        f10 = c;
        f14 = c;
        f18 = c;
    }
};

Obj008cd380* __cdecl Obj008cd380_Create(int tag) {
    Obj008cd380* p = (Obj008cd380*)Mem_AllocTagged(0x2c, tag);
    if (p != 0) return new (p) Obj008cd380(g_0127964c);
    return 0;
}
