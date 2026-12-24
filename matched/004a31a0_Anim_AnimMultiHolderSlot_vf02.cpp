// STATUS: MATCH
// DOES: [Animation] Saves an entry of a random set of animations to a file.
// NAME: Anim::AnimMultiHolderSlot::Save
struct Stream {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6();
    virtual Stream& Serialize(void* p, int n);
};
struct SerInfo { int a, b, c; int version; };

struct BlendBaseSlot {
    int pad0[3];
    void vf02(Stream* s, SerInfo* info);
};

struct AnimMultiHolderSlot : BlendBaseSlot {
    int f0c; int f10; int f14; int f18; int f1c;
    char f20, f21, f22, f23;
    int f24;
    void vf02(Stream* s, SerInfo* info);
};

// FUNCTION: 004a31a0
void AnimMultiHolderSlot::vf02(Stream* s, SerInfo* info)
{
    BlendBaseSlot::vf02(s, info);
    if (info->version <= 0) {
        s->Serialize(&f0c, 4);
        s->Serialize(&f10, 4).Serialize(&f14, 4);
        s->Serialize(&f18, 4).Serialize(&f1c, 4);
        s->Serialize(&f20, 1).Serialize(&f21, 1).Serialize(&f22, 1);
        s->Serialize(&f23, 1);
        s->Serialize(&f24, 4);
    }
}
