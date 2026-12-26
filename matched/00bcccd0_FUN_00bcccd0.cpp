// STATUS: MATCH
// DOES: [Rendering] Constructor of an object that holds a block of data of a given size at the device manager; counts blocks and bytes. What the block holds is not known.
// NAME: DeviceBlock_ctorSize
struct Mg8 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5();
    virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17();
    virtual void Reg(int n, void* rec);
};
extern Mg8* g_mgr8;
extern int g_cnt8;
extern int g_sum8;
struct Rec8 { int a; int b; int c; Rec8* Init(int n); };

// FUNCTION: 00bcccd0
Rec8* Rec8::Init(int n)
{
    b = n;
    a = 0;
    c = 1;
    Mg8* m = g_mgr8;
    m->Reg(n, this);
    g_cnt8 = g_cnt8 + 1;
    g_sum8 = g_sum8 + b;
    return this;
}
