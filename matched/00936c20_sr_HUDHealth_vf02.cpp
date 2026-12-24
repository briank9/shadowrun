// STATUS: MATCH
// DOES: [HUD] Saves the look of the health bar: three colours, the two warning limits, places, pictures, and the times, colours and sounds of its flashes.
// NAME: sr::HUDHealth::Save
// FUNCTION: 00936c20
struct Param {
    char pad_0[0xc];
    int field_c;
};
struct Stream {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual void Write(const void* p, int n);
};
struct Elem {
    void Serialize_WriteRange(Stream* s, Param* p);
};
struct WString { wchar_t* s; };
void Archive_WriteWString(Stream* ar, const WString* s);
struct PtrVec {
    int alloc;
    Elem** first;
    Elem** last;
    Elem** end;
    int size() const { return first == 0 ? 0 : last - first; }
};
struct Vec4 { float x, y, z, w; };
struct HUDElement {
    void vf02(Stream* s, Param* p);
};
struct HUDHealth : HUDElement {
    char pad_0[0xb0];
    Vec4 b0, c0, d0;           // 0xb0 0xc0 0xd0
    char pad_e0[0x18];
    float f8[2];               // 0xf8
    float f100[2];             // 0x100
    PtrVec v108;               // 0x108
    PtrVec v118;               // 0x118
    PtrVec v128;               // 0x128
    char pad_138[8];
    Vec4 c140;                 // 0x140
    int a150, a154, a158;
    WString s15c;
    Vec4 c160;                 // 0x160
    int a170, a174, a178;
    WString s17c;
    Vec4 c180;                 // 0x180
    int a190, a194, a198;
    float f19c, f1a0;
    void vf02(Stream* s, Param* p);
};
void HUDHealth::vf02(Stream* s, Param* p) {
    HUDElement::vf02(s, p);
    if (p->field_c <= 0) {
        s->Write(&b0, 0x10);
        s->Write(&c0, 0x10);
        s->Write(&d0, 0x10);
        s->Write(&f19c, 4);
        s->Write(&f1a0, 4);
        s->Write(f8, 8);
        s->Write(f100, 8);
        int n = v108.size();
        s->Write(&n, 4);
        for (int i = 0; i < n; i++)
            v108.first[i]->Serialize_WriteRange(s, p);
        n = v118.size();
        s->Write(&n, 4);
        for (int i = 0; i < n; i++)
            v118.first[i]->Serialize_WriteRange(s, p);
        n = v128.size();
        s->Write(&n, 4);
        for (int i = 0; i < n; i++)
            v128.first[i]->Serialize_WriteRange(s, p);
        s->Write(&a150, 4);
        s->Write(&a154, 4);
        s->Write(&a158, 4);
        s->Write(&c140, 0x10);
        Archive_WriteWString(s, &s15c);
        s->Write(&a170, 4);
        s->Write(&a174, 4);
        s->Write(&a178, 4);
        s->Write(&c160, 0x10);
        Archive_WriteWString(s, &s17c);
        s->Write(&a190, 4);
        s->Write(&a194, 4);
        s->Write(&a198, 4);
        s->Write(&c180, 0x10);
    }
}
