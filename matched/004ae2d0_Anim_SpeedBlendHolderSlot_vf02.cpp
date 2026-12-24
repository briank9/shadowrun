// STATUS: MATCH
// DOES: [Animation] Saves an entry of a speed blender to a file.
// NAME: Anim::SpeedBlendHolderSlot::Save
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
struct SpeedBlendHolderSlot : Base {
    char pad[0xc];
    int fieldC, field10, field14;
    void vf02(Stream* stream, Info* info);
};

// FUNCTION: 004ae2d0
void SpeedBlendHolderSlot::vf02(Stream* stream, Info* info) {
    Base::vf02(stream, info);
    if (info->version <= 0)
        stream->Serialize(&fieldC, 4).Serialize(&field10, 4).Serialize(&field14, 4);
}
}
