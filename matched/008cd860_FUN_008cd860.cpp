// STATUS: 93.2% factory: float constant load is after the vptr store in ours (orig loads it first)
// Factory: Mem_AllocTagged(0x54, tag); ctor from global (Base(int) out of line), vptr, then 12 zeroed floats at +0xc..+0x38.
extern int g_0x1959ea0;                                   // [0x01959ea0]
extern const float g_0xf0b038;                            // [0x00f0b038] (0.0f)
void* __cdecl Mem_AllocTagged(unsigned size, int tag);    // 0x0046dc70
struct Base {
    virtual void vf00();
    int pad_4[2];
    Base(int x) throw();                                  // 0x0046e410
};
struct Rec : Base {
    float f0c, f10, f14, f18, f1c, f20, f24, f28, f2c, f30, f34, f38;
    Rec(int x) throw() : Base(x) {
        float z = g_0xf0b038;
        f0c = z; f10 = z; f14 = z; f18 = z; f1c = z; f20 = z;
        f24 = z; f28 = z; f2c = z; f30 = z; f34 = z; f38 = z;
    }
};
inline void* operator new(unsigned int, void* p) throw() { return p; }

// FUNCTION: 008cd860
Rec* __cdecl Rec_Create(int tag)
{
    Rec* p = (Rec*)Mem_AllocTagged(0x54, tag);
    if (p != 0) return new (p) Rec(g_0x1959ea0);
    return 0;
}
