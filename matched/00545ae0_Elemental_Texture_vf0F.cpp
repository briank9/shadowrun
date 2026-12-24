// STATUS: MATCH
// DOES: [Rendering] Puts the texture into a texture place of the graphics card, in the best version that is loaded.
// NAME: Elemental::BaseTexture::Bind
// FUNCTION: 00545ae0
struct Dev {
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
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual void s31();
    virtual void s32();
    virtual void s33();
    virtual void s34();
    virtual void s35();
    virtual void s36();
    virtual void s37();
    virtual void s38();
    virtual void s39();
    virtual void s40();
    virtual void s41();
    virtual void s42();
    virtual void s43();
    virtual void s44();
    virtual void s45();
    virtual void s46();
    virtual void s47();
    virtual void s48();
    virtual void s49();
    virtual void s50();
    virtual void Use(int a, int b);
};
extern Dev* g_127967c;
struct Sub40 { int pad_0; int f4; };
struct TexBase { char pad_0[0x40]; Sub40* field_40; unsigned field_44; };
extern void* DAT_01279a28[];
struct Texture {
    TexBase base;
    void vf0F(int idx);
};

void Texture::vf0F(int idx)
{
    if ((Texture*)DAT_01279a28[idx] != this) {
        DAT_01279a28[idx] = this;
        unsigned v = base.field_44;
        if (v == 0) {
            v = (unsigned)base.field_40;
        }
        g_127967c->Use(idx, *(int*)(v + 4));
    }
}
