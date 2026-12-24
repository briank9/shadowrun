// STATUS: MATCH
// DOES: [HUD] Saves the look of the crosshair: colours, line widths, pictures, textures, times for the target label and the two smartlink sounds.
// NAME: sr::HUDReticle::Save
struct Archive {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual void Serialize(void* p, int n);
};
struct SerCtx { char pad[0xc]; int version; };
struct SerObj { void Serialize(Archive* ar, SerCtx* c); };   // 0x46e150
struct WString { wchar_t* p; };
void __cdecl Archive_WriteWString(Archive* s, WString* w);  // 0x4904b0

namespace sr {
struct HUDElement {
    void vf02(Archive* ar, SerCtx* c);                       // 0x79d5c0
};
struct HUDReticle : HUDElement {
    char d[0x228];
    void vf02(Archive* ar, SerCtx* c);
};
}

#define F(o) ((char*)this + (o))
#define O(o) (*(SerObj**)F(o))

// FUNCTION: 0090c690
void sr::HUDReticle::vf02(Archive* ar, SerCtx* c) {
    HUDElement::vf02(ar, c);
    if (c->version <= 0) {
        ar->Serialize(F(0xb0), 0x10);
        ar->Serialize(F(0xc0), 0x10);
        ar->Serialize(F(0xd0), 0x10);
        ar->Serialize(F(0xe0), 4);
        ar->Serialize(F(0xe4), 4);
        ar->Serialize(F(0xe8), 8);
        ar->Serialize(F(0xf0), 4);
        ar->Serialize(F(0xf4), 4);
        ar->Serialize(F(0xf8), 4);
        ar->Serialize(F(0xfc), 4);
        ar->Serialize(F(0x130), 8);
        ar->Serialize(F(0x104), 8);
        O(0x100)->Serialize(ar, c);
        ar->Serialize(F(0x118), 8);
        O(0x10c)->Serialize(ar, c);
        O(0x110)->Serialize(ar, c);
        ar->Serialize(F(0x170), 4);
        ar->Serialize(F(0x174), 4);
        ar->Serialize(F(0x178), 4);
        ar->Serialize(F(0x17c), 4);
        ar->Serialize(F(0x180), 4);
        ar->Serialize(F(0x184), 4);
        ar->Serialize(F(0x190), 0x10);
        ar->Serialize(F(0x1c0), 4);
        ar->Serialize(F(0x1c4), 4);
        ar->Serialize(F(0x1c8), 4);
        ar->Serialize(F(0x1cc), 4);
        ar->Serialize(F(0x1d0), 4);
        ar->Serialize(F(0x1d4), 4);
        ar->Serialize(F(0x1d8), 4);
        ar->Serialize(F(0x1e0), 0x10);
        ar->Serialize(F(0x1f0), 0x10);
        ar->Serialize(F(0x200), 0x10);
        ar->Serialize(F(0x1a0), 4);
        ar->Serialize(F(0x1b0), 0x10);
        ar->Serialize(F(0x160), 0x10);
        Archive_WriteWString(ar, (WString*)F(0x220));
        Archive_WriteWString(ar, (WString*)F(0x224));
        ar->Serialize(F(0x210), 0x10);
        ar->Serialize(F(0x1a4), 4);
    }
}
