// STATUS: MATCH
// DOES: [HUD] Saves the look of the selection wheel: places, colours, fonts, all picture sets and sound names.
// NAME: sr::HUDBinding::Save
struct Stream {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual void Serialize(void*, int);
};
struct Info { int pad[3], version; };
struct Child { void Serialize(Stream*, Info*); };            // 0x46e150
struct WString { wchar_t* p; };
void Archive_WriteWString(Stream*, WString*);                // 0x4904b0

struct Children {
    int alloc;
    Child **first, **last, **end;
    __forceinline void Write(Stream* s, Info* info) {
        int n = !first ? 0 : last - first;
        s->Serialize(&n, 4);
        for (int i = 0; i < n; ++i)
            first[i]->Serialize(s, info);
    }
};

namespace sr {
struct HUDElement { void vf02(Stream*, Info*); };
struct HUDBinding : HUDElement {
    char pad[0xd8];
    int fD8;
    float fDC[2], fE4[2];
    Children cEC;
    float fFC[2];
    Children c104, c114;
    float f124[2];
    Children c12C;
    float f13C[2];
    Children c144;
    int f154;
    float f158[2], f160[2];
    Children c168;
    float f178[2], f180[2];
    int f188;
    Children c18C, c19C, c1AC, c1BC;
    int f1CC[9];
    float f1F0[2], f1F8[2], f200[2], f208[2];
    int f210, f214;
    Children c218, c228, c238;
    float f248[2];
    Children c250;
    float f260[2];
    int f268, f26C;
    WString text[7];
    int pad28C;
    float f290[2], f298[2], f2A0[4], f2B0[4], f2C0[4];
    void vf02(Stream*, Info*);
};

// FUNCTION: 0090e850
void HUDBinding::vf02(Stream* s, Info* info) {
    HUDElement::vf02(s, info);
    if (info->version > 0) return;
    s->Serialize(&fD8, 4);
    s->Serialize(fDC, 8);
    s->Serialize(fE4, 8);
    cEC.Write(s, info);
    s->Serialize(fFC, 8);
    c104.Write(s, info);
    c114.Write(s, info);
    s->Serialize(f124, 8);
    c12C.Write(s, info);
    s->Serialize(f13C, 8);
    c144.Write(s, info);
    s->Serialize(&f154, 4);
    s->Serialize(f158, 8);
    s->Serialize(f160, 8);
    c168.Write(s, info);
    s->Serialize(f178, 8);
    s->Serialize(f180, 8);
    s->Serialize(&f188, 4);
    c18C.Write(s, info);
    c19C.Write(s, info);
    c1AC.Write(s, info);
    c1BC.Write(s, info);
    s->Serialize(&f1CC[0], 4);
    s->Serialize(&f1CC[1], 4);
    s->Serialize(&f1CC[2], 4);
    s->Serialize(&f1CC[3], 4);
    s->Serialize(&f1CC[4], 4);
    s->Serialize(&f1CC[5], 4);
    s->Serialize(&f1CC[6], 4);
    s->Serialize(&f1CC[7], 4);
    s->Serialize(&f1CC[8], 4);
    s->Serialize(f1F0, 8);
    s->Serialize(f1F8, 8);
    s->Serialize(f200, 8);
    s->Serialize(f208, 8);
    s->Serialize(&f210, 4);
    s->Serialize(&f214, 4);
    c218.Write(s, info);
    c228.Write(s, info);
    c238.Write(s, info);
    s->Serialize(f248, 8);
    c250.Write(s, info);
    s->Serialize(f260, 8);
    s->Serialize(&f268, 4);
    s->Serialize(&f26C, 4);
    Archive_WriteWString(s, &text[0]);
    Archive_WriteWString(s, &text[1]);
    Archive_WriteWString(s, &text[2]);
    Archive_WriteWString(s, &text[3]);
    Archive_WriteWString(s, &text[4]);
    Archive_WriteWString(s, &text[5]);
    Archive_WriteWString(s, &text[6]);
    s->Serialize(f290, 8);
    s->Serialize(f298, 8);
    s->Serialize(f2A0, 16);
    s->Serialize(f2B0, 16);
    s->Serialize(f2C0, 16);
}
}
