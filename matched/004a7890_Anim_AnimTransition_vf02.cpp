// STATUS: MATCH
// FLAGS: /Od /arch:SSE2
// DOES: [Animation] Saves a transition between two animation states to a file.
// NAME: Anim::AnimTransition::Save
namespace Anim {
struct Container { bool HasEntries(); };
struct Stream { void Write(void* ar, Container* c); };
struct Block { void Write(void* ar, Container* c); };
void WriteBool(void* ar, const bool& value);        // 0x4a2890
void WriteInt(void* ar, const int& value);          // 0x471360
void WriteDword(void* ar, const unsigned& value);   // 0x4a38a0
void WriteMode(void* ar, const int& value);         // 0x4a38e0
void WriteType(void* ar, const int& value);         // 0x4a37d0

struct AnimState {
    char pad_0[0x28];
    unsigned fromId, toId;
    void vf02(void* ar, Container* c);
};
struct AnimTransition : AnimState {
    int field_30, type;
    Block* block;
    Stream* stream;
    void* from;
    void* to;
    int field_48;
    unsigned flags;
    int field_50, field_54, field_58, field_5c, field_60, field_64;
    float pad_68[9];
    int mode;
    char pad_90[0x16];
    bool flag_a6, flag_a7, flag_a8, flag_a9;
    void vf02(void* ar, Container* c);
};

// FUNCTION: 004a7890
void AnimTransition::vf02(void* ar, Container* c) {
    AnimState::vf02(ar, c);
    if (c->HasEntries())
        return;
    WriteInt(ar, int(fromId));
    WriteInt(ar, int(toId));
    Stream* src = stream;
    if (src) {
        WriteBool(ar, true);
        src->Write(ar, c);
    } else {
        WriteBool(ar, false);
    }
    WriteBool(ar, flag_a6);
    WriteInt(ar, field_48);
    WriteBool(ar, flag_a9);
    WriteDword(ar, flags);
    WriteInt(ar, field_50);
    WriteInt(ar, field_54);
    WriteInt(ar, field_58);
    WriteInt(ar, field_5c);
    WriteInt(ar, field_64);
    WriteInt(ar, field_60);
    WriteBool(ar, flag_a7);
    WriteMode(ar, mode);
    WriteBool(ar, flag_a8);
    WriteType(ar, type);
    Block* data = block;
    if (data) {
        WriteBool(ar, true);
        data->Write(ar, c);
        if (c->HasEntries())
            return;
    } else {
        WriteBool(ar, false);
    }
}
}
