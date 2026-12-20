// STATUS: MATCH (100.0%, 92/92B)
// FUNCTION: 0x008cd380
extern int g_0127964c;
void* __cdecl Mem_AllocTagged(unsigned size, int tag);
inline void* operator new(unsigned int, void* p) throw() { return p; }
struct Base {
    virtual void vf00();
    int pad_4[2];
    Base(int x) throw();
};
struct Obj008cd380 : Base {
    float f0c, f10, f14, f18;
    int f1c, f20;
    char pad24[8];
    Obj008cd380(int x) throw() : Base(x) {
        f1c = 0;
        f20 = 0;
        f0c = 1.0f;
        f10 = 1.0f;
        f14 = 1.0f;
        f18 = 1.0f;
    }
};
Obj008cd380* __cdecl Obj008cd380_Create(int tag) {
    Obj008cd380* p = (Obj008cd380*)Mem_AllocTagged(0x2c, tag);
    if (p != 0) return new (p) Obj008cd380(g_0127964c);
    return 0;
}
