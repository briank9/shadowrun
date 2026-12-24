// STATUS: MATCH
// DOES: [HUD] Saves the look of the hit display: the marker texture, four pictures and their sizes and times.
// NAME: sr::HUDHit::Save
struct Archive {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual void Serialize(void* p, int n);
};
struct SerCtx { char pad[0xc]; int version; };
struct SerObj { void Serialize(Archive* ar, SerCtx* c); };

namespace sr {
struct HUDHitBase {
    void vf02(Archive* ar, SerCtx* c);
};
struct HUDHit : HUDHitBase {
    char pad_0[0xb0];
    char d0b0[8];
    char pad_b8[0x18];
    SerObj* o0d0;
    SerObj* o0d4;
    SerObj* o0d8;
    SerObj* o0dc;
    int f0e0;
    int f0e4;
    int f0e8;
    int f0ec;
    void vf02(Archive* ar, SerCtx* c);
};
}

// FUNCTION: 0090b0c0
void sr::HUDHit::vf02(Archive* ar, SerCtx* c) {
    HUDHitBase::vf02(ar, c);
    if (c->version <= 0) {
        ar->Serialize(d0b0, 8);
        o0d0->Serialize(ar, c);
        o0d4->Serialize(ar, c);
        ar->Serialize(&f0e0, 4);
        ar->Serialize(&f0e4, 4);
        o0d8->Serialize(ar, c);
        o0dc->Serialize(ar, c);
        ar->Serialize(&f0e8, 4);
        ar->Serialize(&f0ec, 4);
    }
}
