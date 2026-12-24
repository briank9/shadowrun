// STATUS: MATCH
// DOES: [Particles] Creates the light that belongs to a new particle.
// NAME: PixelStorm::LightRenderer::InitParticle
struct Obj {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(int a);
    int f4;
    char pad_8[0x1c8 - 8];
    float f1c8;
    Obj* SetFlagsNotify(unsigned int f);
    void SetMatrix3x4FromArray(int m);
};

struct Factory {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10();
    virtual Obj* Create(int kind);
};
extern Factory* g_factory;

struct Node {
    char pad_0[0xf4];
    int fF4;
};

namespace PixelStorm {
struct HexTubeRenderer {
    char pad_0[0x90];
    bool f90;
    char pad_91[7];
    float f98;
    void vf0F(int p2, Node* p3, int* p4, int p5);
};
struct LightRenderer : HexTubeRenderer {
    void vf0F(int p2, Node* p3, int* p4, int p5);
};
}

// FUNCTION: 006c7bc0
void PixelStorm::LightRenderer::vf0F(int p2, Node* p3, int* p4, int p5)
{
    HexTubeRenderer::vf0F(p2, p3, p4, p5);
    int k = (f90 == 0) * 4 + 2;
    Obj* o = g_factory->Create(k);
    if (o)
        *p4 = o->f4;
    else
        *p4 = 0;
    o->f1c8 = f98;
    o->SetFlagsNotify(0x400);
    o->SetMatrix3x4FromArray(p3->fF4 + 0x90);
    o->v17(-1);
}
