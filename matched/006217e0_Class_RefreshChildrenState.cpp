// STATUS: MATCH
// DOES: [Physics] Sets the collision filters of all bodies of a ragdoll anew.
// NAME: Havok::RagDoll::RefreshFilters
struct MtCheck { void Lock(); void Unlock(); };
struct World { char pad[0x130]; MtCheck mt; };
struct Body;
struct PWorld { void UpdateFilter(Body* b, int mode); };
struct Body { char pad[8]; PWorld* world; char pad2[0x2c - 0xc]; unsigned info; };
struct Cnt { char pad[0x10]; int count; };
struct Group { char pad[8]; void** items; char pad2[0x20 - 0xc]; Cnt* cnt; };
struct Desc { char pad[0x10]; unsigned short id; };

inline void Upd(Body* b) {
    (*(PWorld* volatile*)&b->world)->UpdateFilter(b, 1);
}

struct Class {
    char pad0[0x1c];
    Group* group;          // 0x1c
    char pad1[0x90 - 0x20];
    Body* b0;              // 0x90
    Body* b1;              // 0x94
    char pad2[0xd8 - 0x98];
    Desc* desc;            // 0xd8
    char pad3[0x110 - 0xdc];
    unsigned layer;        // 0x110
    char pad4[0x118 - 0x114];
    int mode;              // 0x118
    void AddChild(void* c);
    void AddChildAt(void* c, int i);
    void RefreshChildrenState(World* w);
};

// FUNCTION: 006217e0
void Class::RefreshChildrenState(World* w) {
    if (!group) return;
    if (w) w->mt.Lock();
    int m = mode;
    if (m == 1) {
        for (int i = 0; i < group->cnt->count; i++)
            AddChild(group->items[i]);
    } else if (m == 4 || m == 3 || m == 2) {
        for (int i = 0; i < group->cnt->count; i++)
            AddChildAt(group->items[i], i);
    }
    unsigned info = ((unsigned)desc->id << 16) | layer;
    if (b0) { b0->info = info; if (b0->world) Upd(b0); }
    if (b1) { b1->info = info; if (b1->world) Upd(b1); }
    if (w) w->mt.Unlock();
}
