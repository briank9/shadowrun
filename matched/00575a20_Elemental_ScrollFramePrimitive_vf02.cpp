// STATUS: MATCH
// DOES: [Files] Saves a picture frame that can be moved or stretched in one direction.
// NAME: Elemental::ScrollFramePrimitive::Save
struct Stream {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6();
    virtual void Write(const void* p, int n);
};
struct SaveInfo { int a, b, c; int version; };

struct IndexedPrimitive {
    void vf02(Stream* s, SaveInfo* info);
};

struct ScrollFramePrimitive : IndexedPrimitive {
    char pad_0[0x150];
    int field_150;
    int field_154;
    int field_158;
    int pad_15c;
    double field_160;
    int field_168;
    void vf02(Stream* s, SaveInfo* info);
};

// FUNCTION: 00575a20
void ScrollFramePrimitive::vf02(Stream* s, SaveInfo* info)
{
    IndexedPrimitive::vf02(s, info);
    if (info->version <= 0) {
        int t = field_150;
        s->Write(&t, 4);
        t = field_154;
        s->Write(&t, 4);
        s->Write(&field_158, 4);
        s->Write(&field_160, 8);
        s->Write(&field_168, 4);
    }
}
