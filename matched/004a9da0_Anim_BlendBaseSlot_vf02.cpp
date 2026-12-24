// STATUS: MATCH
// DOES: [Animation] Saves the common part of an entry of an animation blender to a file.
// NAME: Anim::BlendBaseSlot::Save
namespace Anim {
struct Stream {
    virtual void vf00(); virtual void vf01(); virtual void vf02(); virtual void vf03();
    virtual void vf04(); virtual void vf05(); virtual void vf06();
    virtual void Put(const void* data, int size);
    void PutBool(bool value) { Put(&value, 1); }
};
struct Info {
    char pad_0[0xc];
    int version;
};
struct Slot {
    char pad_0[8];
    void vf02(Stream*, Info*);
};
struct BlendData {
    void Serialize(Stream*, Info*);
};
struct BlendBaseSlot : Slot {
    BlendData* data;
    void vf02(Stream*, Info*);
};

// FUNCTION: 004a9da0
void BlendBaseSlot::vf02(Stream* stream, Info* info)
{
    Slot::vf02(stream, info);
    if (info->version <= 0) {
        BlendData* item = data;
        if (item) {
            stream->PutBool(true);
            item->Serialize(stream, info);
        } else {
            stream->PutBool(false);
        }
    }
}
}
