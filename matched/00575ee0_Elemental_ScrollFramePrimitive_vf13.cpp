// STATUS: MATCH
// DOES: [Rendering] Draws a flat picture frame when it has any triangles.
// NAME: Elemental::FramePrimitive::DrawStep
// Elemental::ScrollFramePrimitive::vf13
struct Obj;
struct Keys {
    char pad_0[0x44];
    int f44;
};
struct Owner;
struct HandleA { unsigned h; Owner* Get(); };     // 0x510430
struct HandleB { unsigned h; Keys* Get(); };    // 0x5103e0
struct Owner {
    char pad_0[0x40];
    HandleB hb;                                 // +0x40
};
struct Model {
    char pad_0[0x70];
    HandleA ha;                                 // +0x70
};
struct Rec {
    char pad_0[0x3c];
    Model* model;                               // +0x3c
};
struct Inner {
    int f0;
    int f4;
};
struct Device {
    virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03();
    virtual void s04(); virtual void s05(); virtual void s06(); virtual void s07();
    virtual void s08(); virtual void s09(); virtual void s0a(); virtual void s0b();
    virtual void s0c(); virtual void s0d(); virtual void s0e(); virtual void s0f();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
    virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17();
    virtual void s18(); virtual void s19(); virtual void s1a(); virtual void s1b();
    virtual void s1c(); virtual void s1d(); virtual void s1e(); virtual void s1f();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual void SetStream(int a, unsigned short b);   // 0x90
    virtual void s25(); virtual void s26(); virtual void s27();
    virtual void s28(); virtual void s29(); virtual void s2a(); virtual void s2b();
    virtual void s2c(); virtual void s2d(); virtual void s2e(); virtual void s2f();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33();
    virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37();
    virtual void s38(); virtual void s39(); virtual void s3a(); virtual void s3b();
    virtual void s3c(); virtual void s3d(); virtual void s3e(); virtual void s3f();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43();
    virtual void s44(); virtual void s45(); virtual void s46(); virtual void s47();
    virtual void s48(); virtual void s49(); virtual void s4a();
    virtual void SetDecl(int d);                        // 0x12c
};
extern Device* g_device;

int Table_GetIdAndFlag(Rec* r, int b, int* out);
void Wrap_CallWithDefaults(int a, int id, Rec* r, int o, int b, int d0,
                           unsigned short ea, unsigned short ec, unsigned short e6, unsigned short e4);

namespace Elemental {
struct ScrollFramePrimitive {
    virtual void v00();
    char pad_4[0xd0 - 4];
    int fd0;                    // +0xd0
    char pad_d4[0xe0 - 0xd4];
    Inner* fe0;                 // +0xe0
    unsigned short fe4;         // +0xe4
    unsigned short fe6;         // +0xe6
    unsigned short fe8;
    unsigned short fea;         // +0xea
    unsigned short fec;         // +0xec
    bool FindByWordKey(Keys* k);
    void vf13(int a, Rec* r, int b);
};

// FUNCTION: 00575ee0
void ScrollFramePrimitive::vf13(int a, Rec* r, int b)
{
    if (fe4 > 0) {
        int id;
        Owner* m = r->model->ha.Get();
        int o = Table_GetIdAndFlag(r, b, &id);
        Keys* k = m->hb.Get();
        g_device->SetDecl(k->f44);
        FindByWordKey(k);
        g_device->SetStream(fe0->f4, fea);
        Wrap_CallWithDefaults(a, id, r, o, b, fd0, fea, fec, fe6, fe4);
    }
}
}
