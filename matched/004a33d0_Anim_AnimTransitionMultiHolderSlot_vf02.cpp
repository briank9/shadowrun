// STATUS: MATCH
// DOES: [Animation] Saves an entry of a random set of transitions to a file.
// NAME: Anim::AnimTransitionMultiHolderSlot::Save
struct Stream {
    virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3();
    virtual void f4(); virtual void f5(); virtual void f6();
    virtual Stream& Serialize(void* ptr, int size);
};
struct Info {
    char pad[0xc];
    int version;
};
namespace Anim {
struct Base {
    void vf02(Stream* stream, Info* info);
};
struct AnimTransitionMultiHolderSlot : Base {
    char pad[0x28];
    bool flag;
    int field2c, field30;
    void vf02(Stream* stream, Info* info);
};

// FUNCTION: 004a33d0
void AnimTransitionMultiHolderSlot::vf02(Stream* stream, Info* info) {
    Base::vf02(stream, info);
    if (info->version <= 0) {
        stream->Serialize(&flag, 1);
        stream->Serialize(&field2c, 4).Serialize(&field30, 4);
    }
}
}
