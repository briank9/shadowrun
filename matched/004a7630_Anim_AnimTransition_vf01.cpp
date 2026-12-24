// STATUS: MATCH
// FLAGS: /Od /Gy
// DOES: [Animation] Loads a transition between two animation states from a file.
// NAME: Anim::AnimTransition::Load
struct Table;
extern Table* g_transitionTable;
struct Id {
    unsigned v;
    Id(const Id& other, Table* table);                  // 0x48dec0
    unsigned Version() const;                          // 0x46d9d0
};
struct Stream {};
struct Ctx { bool HasErrors(); };                      // 0x46d9e0
Stream* ReadInt(Stream*, int*);                        // 0x46d800
Stream* ReadByte(Stream*, bool*);                      // 0x4a2870
Stream* ReadType(Stream*, int*);                       // 0x4a3880
Stream* ReadMode(Stream*, int*);                       // 0x4a38c0
Stream* ReadValue(Stream*, int*);                      // 0x4a37b0
struct ClassInfo;
extern ClassInfo* g_sourceType;
extern ClassInfo* g_targetType;
void* CreateObject(Stream*, Ctx*, ClassInfo*);         // 0x4a3920
void* CreateInstance(Stream*, Ctx*, ClassInfo*);       // 0x4a17a0

namespace Anim {
struct AnimState {
    char pad0[0x20];
    void vf01(Stream*, const Id&, Ctx*);               // 0x4a6fb0
};
struct AnimTransition : AnimState {
    int pad20[2];
    int from, to;
    int pad30;
    int value;
    void* target;
    void* source;
    int pad40[2];
    int field48, type, field50, field54, field58, field5c, field60, field64;
    char pad68[0x8c - 0x68];
    int mode;
    char pad90[0xa6 - 0x90];
    bool flagA6, flagA7, flagA8, flagA9;
    void vf01(Stream*, const Id&, Ctx*);
};

// FUNCTION: 004a7630
void AnimTransition::vf01(Stream* s, const Id& id, Ctx* c)
{
    AnimState::vf01(s, Id(id, g_transitionTable), c);
    if (c->HasErrors()) return;

    int first, second;
    ReadInt((Stream* const&)ReadInt(s, &first), &second);
    from = first;
    to = second;
    bool hasSource = false;
    ReadByte(s, &hasSource);
    if (hasSource)
        source = CreateObject(s, c, g_sourceType);

    ReadByte(s, &flagA6);
    ReadInt(s, &field48);
    ReadByte(s, &flagA9);
    ReadType(s, &type);
    ReadInt(s, &field50);
    ReadInt(s, &field54);
    ReadInt(s, &field58);
    ReadInt(s, &field5c);
    if (id.Version() < 19)
        field64 = field5c;
    else
        ReadInt(s, &field64);
    ReadInt(s, &field60);
    ReadByte(s, &flagA7);
    if (id.Version() < 20) {
        bool enabled;
        ReadByte(s, &enabled);
        if (!enabled) mode = 0;
    } else {
        ReadMode(s, &mode);
    }
    ReadByte(s, &flagA8);
    ReadValue(s, &value);
    bool hasTarget = true;
    ReadByte(s, &hasTarget);
    if (hasTarget) {
        target = CreateInstance(s, c, g_targetType);
        c->HasErrors();
    }
}
}
