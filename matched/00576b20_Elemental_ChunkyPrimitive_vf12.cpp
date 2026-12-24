// STATUS: MATCH
// DOES: [Rendering] Creates the drawing steps for a shape: for its depth, for its shadow and for the picture itself.
// NAME: Elemental::IndexedPrimitive::Draw
struct B;
struct Seg {
    char pad_0[0x28];
    char flag_28;
    bool CheckFlagAndGlobals();            // 0x5763a0
    int ComputeSegmentParam(struct A* a, B* b); // 0x560770
};
struct Curve {
    Seg* RefreshFromSource(struct A* a, B* b);   // 0x55fc70
    bool RegistryForEach(struct A* a, B* b);    // 0x55e760
};
struct A {
    void BuildRecord(B* b, int p1, int p2, int p3, unsigned short w1, unsigned short w2,
                     unsigned short w3, unsigned short w4, unsigned char c);   // 0x55cb30
    void BuildRecord2(B* b, int p1, int p2, int p3, unsigned short w1, unsigned short w2,
                      unsigned short w3, unsigned short w4, unsigned char c);  // 0x55cb90
};
struct B {
    char pad_0[0x20];
    int field_20;
    bool AnyEntryValid(void* p);   // 0x5518f0
};
struct Mesh { int pad_0; int p4; char pad_8[8]; unsigned char b10; };
struct Info { int pad_0; int p4; };

struct HandleEntry { Curve* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Curve* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Curve* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return ((HandleEntry&)e).obj;
  return 0;
}

namespace Elemental {
struct ChunkyPrimitive {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void vf12(A* a, B* b);
    virtual void v13(); virtual void v14(); virtual void Apply(A* a, B* b, Curve* c, int p);
    char pad_4[0x3c];
    int list_40;              // +0x40
    char pad_44[0xd0 - 0x44];
    int field_d0;             // +0xd0
    unsigned hCurve;          // +0xd4
    char pad_d8[0xe0 - 0xd8];
    Info* info_e0;            // +0xe0
    unsigned short w_e4;
    unsigned short w_e6;
    short pad_e8;
    unsigned short w_ea;
    unsigned short w_ec;
    short pad_ee;
    char pad_f0[8];
    Mesh** mesh_f8;           // +0xf8
};

// FUNCTION: 00576b20
void ChunkyPrimitive::vf12(A* a, B* b) {
    Curve* c = Resolve(&g_HandleTable[hCurve & 0xffff], hCurve);
    if (!c) return;
    Seg* s = c->RefreshFromSource(a, b);
    if (!s) return;
    Info* info = info_e0;
    Mesh* m = *mesh_f8;
    if (!m) return;
    if (s->flag_28)
        a->BuildRecord(b, m->p4, info->p4, field_d0, w_ea, w_ec, w_e6, w_e4, m->b10);
    if (b->field_20 && s->CheckFlagAndGlobals() && b->AnyEntryValid(&list_40))
        a->BuildRecord2(b, m->p4, info->p4, field_d0, w_ea, w_ec, w_e6, w_e4, m->b10);
    if (c->RegistryForEach(a, b)) {
        int p = s->ComputeSegmentParam(a, b);
        Apply(a, b, c, p);
    }
}
}
