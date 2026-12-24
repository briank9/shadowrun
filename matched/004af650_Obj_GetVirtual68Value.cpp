// STATUS: MATCH
// DOES: [Animation] Probably: Returns how strong the facial pose of the present state is.
// NAME: Anim::AnimStateEngine::GetFacialPoseStrength
struct VObj {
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
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual float v68();
};

struct Getter {
    int pad[0x18];       // +0 .. +0x5f
    VObj* a60;           // +0x60
    VObj* a64;           // +0x64
    float GetVirtual68Value();
};

// FUNCTION: 004af650
float Getter::GetVirtual68Value()
{
    Getter* self = this;
    VObj* p = self->a64;
    if (p != 0)
        return p->v68();
    p = self->a60;
    if (p != 0)
        return p->v68();
    return 0.0f;
}
