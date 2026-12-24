// STATUS: MATCH
// DOES: [Files] Saves a curved surface with the limits for its division and the distances for them.
// NAME: Elemental::PatchPrimitive::Save
struct Stream {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6();
    virtual void Write(const void* p, int n);
};
struct SaveInfo { int a, b, c; int version; };

struct BasePrimitive {
    void vf02(Stream* s, SaveInfo* info);
};

namespace Elemental {
struct PatchPrimitive : BasePrimitive {
    char pad_0[0x130];
    int field_130;
    int field_134;
    int field_138;
    int field_13c;
    int field_140;
    char field_144;
    void vf02(Stream* s, SaveInfo* info);
};

// FUNCTION: 00572e00
void PatchPrimitive::vf02(Stream* s, SaveInfo* info)
{
    BasePrimitive::vf02(s, info);
    if (info->version <= 0) {
        s->Write(&field_130, 4);
        s->Write(&field_134, 4);
        s->Write(&field_138, 4);
        s->Write(&field_13c, 4);
        s->Write(&field_144, 1);
        s->Write(&field_140, 4);
    }
}
}
