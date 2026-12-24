// STATUS: MATCH
// DOES: [Audio] Saves the rules for one kind of spoken line.
// NAME: sr::DialogueControlEntry::Save
struct Stream {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6();
    virtual void Serialize(void* p, int n);   // 0x1c
};
struct Info { int a, b, c; int version; };

struct EntryBase {
    void vf02(Stream* s, Info* info);          // 0x46df80
};

namespace sr {
struct DialogueControlEntry : EntryBase {
    char pad_0[0xc];
    int i0c, i10, i14, i18, i1c, i20;
    bool b24, b25;
    char pad_26[2];
    int i28, i2c, i30, i34, i38, i3c, i40, i44, i48, i4c;
    void vf02(Stream* s, Info* info);
};

// FUNCTION: 008ad820
void DialogueControlEntry::vf02(Stream* s, Info* info)
{
    EntryBase::vf02(s, info);
    if (info->version <= 0) {
        s->Serialize(&i0c, 4);
        s->Serialize(&i10, 4);
        s->Serialize(&i14, 4);
        s->Serialize(&i18, 4);
        s->Serialize(&i1c, 4);
        s->Serialize(&i20, 4);
        s->Serialize(&i28, 4);
        s->Serialize(&i30, 4);
        s->Serialize(&i34, 4);
        s->Serialize(&i38, 4);
        s->Serialize(&i3c, 4);
        s->Serialize(&i40, 4);
        s->Serialize(&i48, 4);
        s->Serialize(&i44, 4);
        s->Serialize(&i4c, 4);
        s->Serialize(&i2c, 4);
        s->Serialize(&b24, 1);
        s->Serialize(&b25, 1);
    }
}
}
