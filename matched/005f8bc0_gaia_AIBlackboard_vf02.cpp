// STATUS: MATCH
// DOES: [AI] Finds a note in the memory of an AI.
// NAME: gaia::AIBlackboard::Find
struct Vec3 { float x, y, z; };
struct Ent { char pad_0[0x16c]; short id; };
struct Entry {
    char pad_0[0x10];
    Entry* next;      // 0x10
    char pad_14[4];
    short id;         // 0x18
    char pad_1a[2];
    Vec3 pos;         // 0x1c
    int tag;          // 0x28
};
struct Holder {
    void ResizeAndFill(int, int);
};

namespace gaia {
struct AIBlackboard {
    char pad_0[8];
    Holder h;
    char pad_1[3];
    Entry** vec_begin;
    Entry* vf02(int slot, Ent* e, const Vec3* pos, int tag);
};
}

// FUNCTION: 005f8bc0
Entry* gaia::AIBlackboard::vf02(int slot, Ent* e, const Vec3* pos, int tag)
{
    h.ResizeAndFill(slot + 1, 0);
    Entry* p = vec_begin[slot];
    short id = !e ? 0 : e->id;
    for (; p != 0; p = p->next) {
        if (p->id == id && p->pos.x == pos->x && p->pos.y == pos->y && p->pos.z == pos->z && p->tag == tag)
            break;
    }
    return p;
}
