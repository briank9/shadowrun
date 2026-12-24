// STATUS: MATCH
// DOES: [Animation] Saves an entry of a speed blender with limits to a file.
// NAME: Anim::LimitedSpeedBlendHolderSlot::Save
struct Archive;
struct Context {
    char pad[0xc];
    int version;
};
void WriteCount(Archive* ar, const int& count);

namespace Anim {
struct Entry {
    void WriteSizedBlock(Archive*, Context*);
};
struct SpeedBlendHolderSlot {
    char pad[0x1c];
    void vf02(Archive*, Context*);
};
struct LimitedSpeedBlendHolderSlot : SpeedBlendHolderSlot {
    Entry** entries;
    int count;
    void vf02(Archive*, Context*);
};

// FUNCTION: 004ac710
void LimitedSpeedBlendHolderSlot::vf02(Archive* ar, Context* context)
{
    SpeedBlendHolderSlot::vf02(ar, context);
    if (context->version <= 0) {
        int n = count;
        WriteCount(ar, n);
        for (int i = 0; i < count; ++i)
            entries[i]->WriteSizedBlock(ar, context);
    }
}
}
