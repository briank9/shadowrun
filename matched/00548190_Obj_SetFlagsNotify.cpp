// STATUS: MATCH
// DOES: [Lights] Sets marks of a light and tells the light manager.
// NAME: Elemental::Light::SetFlags
struct Obj;

struct Notifier {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual Obj* vf10(Obj* self);
};
extern Notifier* g_12799ac;

struct Obj {
    char pad_0[0x84];
    unsigned int m84;
    Obj* Obj_SetFlagsNotify(unsigned int flags);
};

// FUNCTION: 00548190
Obj* Obj::Obj_SetFlagsNotify(unsigned int flags)
{
    m84 = m84 | flags;
    if (flags == 0x2000000) {
        return this;
    }
    return g_12799ac->vf10(this);
}
