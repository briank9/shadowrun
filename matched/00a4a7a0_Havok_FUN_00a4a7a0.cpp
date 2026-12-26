// STATUS: MATCH
// DOES: [Core] Writes a fixed text (probably the end of a line) to an output stream and sends everything out.
// NAME: hkOstream_EndLine
// virtual slot 3 is loaded through a cast fn-ptr table from a cached vptr (ebx); the getter call happens in between
extern int g_f1ba24;
int __cdecl Getter_a4e000(void* p);
struct O {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3(void* p, int x);
    virtual void s4();
};
struct Wrap {
    char pad_0[8];
    O* o;
};
typedef void (__thiscall *F3)(void* self, void* p, int x);
// FUNCTION: 00a4a7a0
Wrap* Wrap_F_a4a7a0(Wrap* w) {
    O* o = w->o;
    void** vt = *(void***)o;
    int r = Getter_a4e000(&g_f1ba24);
    F3 f = (F3)vt[3];
    f(o, &g_f1ba24, r);
    w->o->s4();
    return w;
}
